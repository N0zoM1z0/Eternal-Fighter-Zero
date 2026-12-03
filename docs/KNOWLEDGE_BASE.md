# EFZ knowledge base

Only conclusions supported by the locked EFZ input belong here. Compiler and
engine similarities with other games are hypotheses until compared with EFZ.

Use [PROGRESS.md](PROGRESS.md) and the ledgers for current acceptance, and
[RE_HANDOFF.md](RE_HANDOFF.md) for active blockers. Compiler observations below
apply to the pinned VC7.1 RTM 13.10.3077 and canonical EFZ target unless stated
otherwise. Historical comparisons record their original inputs; obtain current
exactness by rebuilding and comparing the selected unit. Disposable generated
files are not required to use these findings. Older sections record historical
intermediate candidate sizes and superseded progress counts; use the generated
progress report, active handoff and selected native receipts for current status.

## Target identity

The supplied RAR has SHA-256
`d6ee77ec446c9a66667c666ad4c8075eb86dc1100c85788de39dbeb33fcc2279`.
Its root `EFZ.exe` and nested `EFZ/EFZ.exe` are identical:
`3a1616d6c76d2eea08a95bb198d853e96cb6b9b3266e277ca1d167426dd66481`,
3,743,744 bytes. This is the canonical reconstruction input.

`EFZ.OLD` has SHA-256
`b2bb32abeb883d6371ff4ee4f7a7fb94a4c60f66f5ee48fb70b976c2513f92fd`
and PE timestamp 2005-10-28 11:45:44 UTC; it is excluded. Bundled netplay
assistants, dxwnd and patch tools are separate artifacts. The archive contains
mixed version descriptions and modifications. The exact upstream release and
whether the main executable carries third-party changes are still unresolved;
do not label it verified unmodified Japanese 4.02.

The canonical PE is i386/PE32, image base `0x400000`, entry `0x778A4A`, linker
7.10 and timestamp 2005-11-25 04:56:47 UTC. CodeView references
`D:\nonotaro\works\EFZ\EFZ.pdb`, GUID
`7327281c-dee2-495c-bb17-c3b43b19b436`, age 1. No original PDB is supplied or
loaded by this workflow. Names in `src/` are provisional reconstruction names.

`scripts/inspect-target.py` exports imports, Rich records and CodeView metadata
using standard-library PE parsing.

## Compiler and analysis observations

The Rich records include build 3077 counts at product IDs `0x60`, `0x0f`,
`0x5f`, `0x62` and `0x5a`, alongside 4035/2067/2179/3052 and unversioned
records. Record these numeric observations rather than claiming that one build
compiled every component. The selected existing VC7.1 RTM tree reports
13.10.3077 / 7.10.3077 and is hash-pinned. The initial codegen profile matches
the two functions below; production TU partitions and global flags remain open.

Local Ghidra 12.1.3 completed default analysis and produced **950 non-external
function candidates**. This count excludes imported external functions and is
not a reviewed authored-code denominator. The original import marked its rows
`unreviewed`; subsequent explicit reviews update the inventory and separate
boundary/origin ledgers. Use generated progress for current candidate counts.

The local attestation verifies the imported executable SHA, x86 Windows
specification, image base, actual entrypoint and the complete initialized
file-backed bytes of `.text`, `.rdata`, `.data` and `.rsrc`. It does not make
automatic decompilation or inferred types authoritative. Some default-analysis
warnings mention `0x03020100`; retain and inspect those for selected owners.

## Configuration file access

| Original extent, exclusive end | Reconstruction | Exact code bytes | Relocations |
| --- | --- | ---: | ---: |
| `0x405A20..0x405AD4` | `ReadConfigByte` | 180 | 8 |
| `0x405AE0..0x405BDE` | `WriteConfigByte` | 254 | 12 |

Both are complete contiguous Ghidra bodies. Full original disassembly confirms
their frame prologues, conditional paths, final byte return and `ret`, followed
by INT3 alignment before the next entry. The two `__cdecl` parameter loads and
caller-cleanup returns agree with the natural source ABI. These are game-authored
file helpers: they reference the specific `key.ini` data and coordinate Win32
file operations rather than implement a generic CRT primitive.

Three distinct initialized original addresses contain `key.ini\0`:
`0x787378` for the reader and `0x787380` / `0x787388` for the writer's open and
recreate paths. The source deliberately declares three external string bindings;
it does not claim a linked reconstructed data owner yet.

The PE KERNEL32 import table independently binds the following IAT fields:

| IAT address | API |
| --- | --- |
| `0x787038` | `CloseHandle` |
| `0x787040` | `WriteFile` |
| `0x787044` | `ReadFile` |
| `0x787048` | `GetFileSize` |
| `0x78704C` | `CreateFileA` |

Complete original call operands bind the allocation wrapper at `0x777D46` and
deallocation thunk at `0x777E20`. The wrapper pushes the requested size and a
constant before calling its allocation implementation; the deallocation entry
jumps to its implementation. The compiled natural `new unsigned char[size]` /
`delete[]` expressions emit `??2@YAPAXI@Z` / `??3@YAXPAX@Z` under this VC7.1
profile. Exact caller bodies are conditional on these explicit bindings; the
callee bodies themselves are not reconstructed/exact claims.

The reader opens with read/write access, requires file size at least 32, reads
the whole buffer, returns the indexed byte and releases it. The writer reads
the buffer, closes the read handle, changes the indexed byte, recreates and
writes the file, releases the buffer and returns a zero byte. The source keeps
the observed invalid-handle close paths and unchecked transfer behavior. It
does not add error handling absent from the original body.

Initial natural source had the correct 180-byte extent and eight relocations
but 14 different stack-displacement bytes. Moving scalar file state to the
outer scope while retaining the allocated buffer in the conditional scope,
with ordinary local names, produced a complete exact body. Source scope/local
names affect this VC7.1 `/Od` allocation. No target bytes, padding, inline
assembly or instruction patching were used. `/GS` and `/Zi` controls were byte
neutral for this mismatch and are parked.

The three `key.ini` arrays are now actual definitions in `src/Config.cpp`.
Their single 24-byte readonly contribution matches `00787378..00787390` in
full. The two complete functions retain all twenty original field bindings;
substituting the identical read path for the original update-write address
fails. The neighboring 268-byte `00405BE0` is independently accepted as
`CharacterStatistics::Write`, not another configuration owner.
Public comparison: [configuration](evidence/config-exact.json).

## Startup and window ownership

The complete startup entry at `0x401000..0x401666` is 1,638 bytes. Its final
instruction is the three-byte `ret 0x10` at `0x401663`; the following INT3 bytes
are outside the owner. The callback at `0x401670..0x401844` is 468 bytes with
another stdcall return. Both boundaries were rechecked against actual decoded
instructions, rather than adopting the candidate size without inspection.

`src/Startup.cpp` represents both complete bodies. The startup registers the
window class, creates the window and timing events/thread, initializes three
device owners, allocates the context and eight scenes in a nine-slot table,
and runs the Windows message/frame loop. Slot four is null. The frame loop
toggles the context field at `0x1368`, passes its signed 16-bit field at `0xF26`
to the audio owner, dispatches virtual slot one, and waits on the frame event.
The provisional class names do not establish the original class identities.
Opaque storage describes observed allocation sizes/field offsets only.

Ghidra removes the unreachable `0x401564..0x401582` scene-zeroing block from
its pseudocode. The original function still owns those bytes. The recovered
constant conditional retains that complete branch; no target bytes or padding
are embedded. A first complete build was compared before acceptance: `/MD`
introduced DLL-import CRT calls, unlike the original direct `srand` and `time`
calls. The startup-specific `/MT` profile fixes those header declarations.
The previous configuration profile is retained and was not globally replaced.

The complete `/MT` startup initially had 33 stack-displacement differences.
Keeping the MSG/WNDCLASS window state in the outer function and the HWND's use
inside its post-registration scope recovers the original natural local layout:
MSG at EBP-0x1C, WNDCLASS at EBP-0x44, HWND at EBP-0x48. No fake parameters,
register controls or extra dummy locals are used. The input configuration
callee receives an unsigned integer; conversion of the byte result accounts
for the original explicit zero-extension before the call.

Window destruction first gates scene message forwarding with the ready flag,
then frees the nonvirtual scene base allocations, deletes the context and
optional secondary owners, shuts down audio/input/video in that order,
terminates the timing thread and closes three handles. Independent PE import
inspection establishes **timeEndPeriod(1), PostQuitMessage(1000)**. Reading the
literal arguments without resolving their IAT destinations would incorrectly
suggest a sleep call. Default messages delegate to DefWindowProcA.

Reviewed bindings include globals at `0x790100..0x790150`, input/audio owners
at `0x7B0968`/`0x7B0B60`, device methods and eight constructor destinations.
Every relocation has an explicit named binding in the manifest. Allocation
sizes are 0x142F0 for the context and 0x44C/0x560/0x438/0x598/0x474/0x760/
0x448/0x758 for scenes. These exact callers remain conditional on the original
callee/data addresses; their implementations and linked initialization are open.

The compiler also reproduces the complete 44-byte scalar-deleting helpers at
`0x4018F0..0x40191C` and `0x401920..0x40194C`. Their destructor destinations are
`0x406260` and `0x40ECB0`, followed by the original conditional deallocation.
These are reviewed **compiler-generated** origins, not authored progress.
Their strict units and comparison reports are retained as auxiliary ABI proof.

The actual narrow GUI startup in pinned `wincrt0.obj` imports
`_WinMain@16`; its complete original-bound comparison targets `00401000`.
`src/Startup.cpp` now defines that real symbol rather than `_GameMain@16`.
All four emitted functions were replayed: 1,638-byte WinMain, 468-byte
WindowProcedure and both 44-byte deleting helpers. All 198 relocations
and all 2,194 bytes retain the original bindings and bytes. This resolves
one symbol at the CRT/application boundary, not the full game link.
Public comparison: `docs/evidence/startup-exact.json`.

The scene array indices are not constructor names. `WinMain` now uses the
actual results `Scene9` definition at `007712F0` for slot 5 (allocation
`0x474`) and staff roll `Scene10` at `007758B0` for slot 7 (`0x448`), instead
of the old undefined `Scene5` and `Scene7` constructor symbols. Both complete
callee bodies were independently compared again; swapping either destination
fails. The four Startup contributions still match all 2,194 bytes and 198
fields. This resolves two real link names without inventing aliases or changing
configuration, storage sizes, scene indices or original target addresses.

`src/StartupWindow.cpp` now owns the original callback and its deleting
helpers, separate from WinMain. All four affected functions remain Exact.
A stub-free host links the complete callback and FrameThread with the real
Context and Secondary lifetime and loader objects, device objects and global
initializers. It verifies 121 distinct complete code contributions (29,938
bytes, 733 fields) and 2,068 bytes of owned initialized input. It also checks
both DirectInput formats and all 12 GUIDs, the linked Secondary base table,
three startup registrations, original BSS offsets through the enumeration
receiver, and the three actual device adapters. Substituting Input shutdown
for Audio shutdown fails. No scene instances are constructed and the host was
not executed; this is not a full application link. Local comparison:
`.analysis/window-lifetime-link`.

`src/StartupGlobals.cpp` now defines twelve shared startup objects and four
separate name arrays. Its complete 80-byte zero-initialized contribution
matches `00790100..00790150`, including the nine scene pointers and the
natural alignment before `ready`. Its complete 80-byte readonly contribution
matches `0078720C..0078725C`. All four strings have identical content,
but the compiler and native WinMain retain four different addresses.

A pinned data-only link confirms all sixteen symbol offsets and actual loader
zero initialization. The complete WinMain, WindowProcedure and FrameThread
comparisons rebind all 91 fields for these definitions; the equal-text name
substitution fails the WinMain comparison. Only the new data and the missing
FrameThread object needed compilation. Private reproducer and results:
`.analysis/startup-link`. This does not establish global placement in the
full program link.

A separate `/NOENTRY` link of the actual FrameThread and StartupGlobals
objects resolves every symbol without stubs, using pinned WinMM/Kernel32.
It reproduces the full 157-byte worker at its linked placement with all 13
fields evaluated, including the three independently named IAT entries. The
actual linked timeout byte and both 80-byte data contributions match their
original initial contents. A swapped event handle fails the comparison.
The PE was not run; this is a closed link subset, not runtime equivalence.

A separate combined console host links the real Video, Input, Audio, frame
worker, and startup storage objects with the pinned CRT and SDK inputs. All
45 emitted game contributions match at their native and linked placements
(12,520 code bytes and 253 fields). The three device import adapters resolve
through the correct named or ordinal slots, including hint 8 for DirectDraw.
Five complete readonly contributions match their native data.

In this link, the actual BSS offsets from `lastTick` through the enumeration
receiver reproduce the native `00790100..007B127C` displacement chain and
all `0x2117C` initial bytes. This includes the actual padding between Input
and Audio. The joystick counter is separately verified as one zero byte, but
its probe placement lacks the 16 intervening native bytes; their ownership
remains open. No absolute address literal in the canonical image names any
byte of the gap; this does not prove that no code addresses it indirectly.
The following four-byte battle keyboard latch at `007B1290` is now defined
in `src/SceneBattleInput.cpp`. All ten absolute occurrences are the reviewed
keyboard operands; both code bodies and the complete four-byte COFF BSS
contribution compare. Local comparison: `.analysis/battle-storage`.
The actual Video/Input/Audio `.CRT$XCU` contributions bind in
that order, reproducing all three original registration fields at `0078F008`.
An exchanged registration order fails. Local comparison: `.analysis/audio-link`.
The console host is not the game entry point and was not executed.

## Context and pattern lifetime

`src/EffectReset.cpp` now owns `ClearEffects`, separate from effect rendering.
All four affected frame/reset bodies still replay Exact. A real console host
links the Context lifetime, pattern loader, state and I/O with the actual
Audio, Input, WordFile, Config and PatternReader objects. At both placements,
71 complete code bodies match (13,222 bytes and 328 fields), along with
1,014 bytes of application readonly data, the original security cookie,
both device import adapters, and both complete DirectInput data formats with
all 12 GUIDs. Exchanging two initialization paths fails. The host does not
execute the loader, instantiate game state, or stand in for EFZ startup.
Local comparison: `.analysis/context-audio-link`.

The original constructor at `0x406070..0x40625D` (493 bytes), destructor at
`0x406260..0x40643D` (477 bytes), and pattern loader at
`0x406E60..0x4070FC` (668 bytes) were reviewed as complete contiguous bodies.
The return instructions and following alignment were checked independently of
Ghidra candidate labels. `src/Context.cpp` provides natural C++ definitions;
`src/Engine.h` now shares the observed layouts with the startup owner.

The context has a nontrivial tail subobject at offset `0x14284`, whose constructor and
destructor bind to `0x405E60` and `0x405F80`. The reconstruction represents it as a member; original inheritance/composition
is not yet established. Natural member lifetime emits those
calls in the correct order. The first three pointers are video/input/audio
owners. The destructor releases 920 COM-style interface pointers at `0x38`
and three additional pointers at `0xE98..0xEA0`, using stdcall virtual slot two.
It releases non-sentinel audio slots (65 entries and the `0xF26` slot), deletes
the pattern array and optional byte buffer, then destroys the tail member.
The interface calling convention is taken from the explicit original pushes
and vtable call, not from inferred decompiler class names.

The constructor initializes sound slots to 150 and preserves the original
configuration-byte/default branches. Bytes `0x21..0x24` and `0x26` drive the
observed fields; numeric/offset field names remain provisional. The full shared
layout preserves the original 0x142F0 allocation size used by startup. Unknown
storage is represented as unknown data, without pretending those fields are
semantically recovered.

The 8-byte pattern element contains an uninitialized count byte, three unknown
bytes and a pointer to 12-byte frames. Its constructor at `0x408310` is 24 bytes
and initializes only that pointer. Its destructor at `0x408270` is 43 bytes;
allocation at `0x4082D0` is 56 bytes and stores the low count byte while using
the signed full integer allocation argument. Reallocating a populated element
is not hardened or silently repaired. The frames contain six 16-bit fields.

This directly contradicts the automatic names suggesting ATL string dispatch
and Concurrency TaskStack at the pattern array cleanup/element destructor.
The 106-byte vector-deleting helper at `0x408200` and 48/35-byte destructor/
constructor iterators at `0x4082A0`/`0x408380` are reproduced by the compiler
from ordinary `new[]`/`delete[]`; those helper bodies are separate generated
origin evidence and are excluded from authored progress.

The loader uses a provisional 12-byte reader view for the pattern-path binding
at `0x787510`, reads the element count, constructs the counted array and fills
frames in the exact original order: offsets 0, 2, 8, 10, 4, 6. It retains the
original unused type read/store, fourteen discarded integer reads and ten
16-byte reads per frame. Reader construction/destruction and integer/raw-read
bindings are `0x408330`, `0x408360`, `0x405700` and `0x405600`. Subsequent original
instruction review establishes that ReadInt reads four raw bytes: the earlier
custom integer-decoder hypothesis was incorrect. The complete file format and
reader class size/alignment remain open; these accepted caller bodies do not
establish complete callee ownership. See the pending reader/audio findings below.

First complete comparisons matched constructor/destructor and the three small
pattern members immediately. The loader initially had 63 stack-offset byte
differences. Natural lifetimes for the scratch buffer, reader/count state and
loop parsing state resolved those differences, without changing instructions,
adding dummy variables or masking fields. Array cookies and generated cleanup
were retained in complete comparison.

`src/Context.cpp` now defines the original `system\effect\effect.pat`
path. Its full 25-byte readonly section matches `00787510`; a four-byte
shift of the loader's operand fails. One selected TU compile reproduces all
nine complete emitted bodies (1,950 bytes and 54 fields), including the
three previously reviewed generated helpers.
Public comparison: `docs/evidence/context-exact.json`.

## Effect activation

`0x406AA0..0x406DA7` is a complete 775-byte activation owner, including the
original integer-constant branch, inactive raw-BMP path and stack-cookie check.
`src/Activation.cpp` preserves both branches. Ghidra pseudocode removes the
entire `0x406C45..0x406D75` raw branch and replaces the cookie call with an
injection; neither is sufficient evidence for reconstructing this owner.

The packed path reads the original effect file and advances past its
`first_byte * 3 + 1` prefix. It decodes all 920 texture slots, advancing only
when the decoder returns a nonzero consumed length; zero reports the decimal
slot index through MessageBoxA. It then loads the object surface and palette.
The retained inactive path formats zero-padded three-digit bitmap paths,
loads each texture and the object bitmap, and uses the bitmap palette entry.
The final surface-property byte is stored at context offset `0xF34`; palette
storage is passed at `0xF35`. No extra file/error handling was invented.

The nine distinct original filename/prefix bindings occupy
`0x787460..0x7874FC`; duplicate object filenames retain distinct addresses.
Decoder, raw surface loader, packed/raw palette loaders and final property
bindings are `0x409470`, `0x408D00`, `0x40B760`/`0x40B640` and `0x40BCC0`.
The raw surface loader writes four 32-bit return values through a hidden
result pointer and returns that pointer. A normal 16-byte `SurfaceRect`
return reproduces both ignored return temporaries in activation; the semantic
field names and complete Video implementation remain provisional.

The new `/GS` profile binds the cookie at `0x78F050` and compiler-injected
fastcall check at `0x7781DC`. Both relocation fields are included in strict
comparison. The first source was 820 bytes; correcting buffer/state lifetimes
and using a 100-byte source error buffer reproduces the original 775-byte
body and EBP-0xE4 frame. That source array capacity is not claimed as a uniquely
recovered original declaration. Ordinary nested scopes retain the original
handle, decode cursor, allocation and formatting-buffer lifetimes; there are
no dummy locals, assembly wrappers or byte padding.

`Context::LoadObjectFile` at `0x406DB0..0x406E5D` is a complete 173-byte helper.
It opens/reads the file, skips the same prefix, calls the decoder with its
original byte arguments, closes the handle and deletes the buffer. An early
size-only check was insufficient: full relocation replay exposed eight stack
bytes that still differed. Scalar/buffer scoping resolved them, and only the
complete final zero-difference result is accepted.

Public comparison: `docs/evidence/activation-exact.json`.

A stub-free console link combines Activation, Surface, Palette and the real
SurfaceMessages object with the pinned CRT. All ten complete code bodies
match at their native and linked placements (4,483 bytes, 64 fields);
the nine activation paths, four CP932 diagnostics, named Win32 imports and
initial security-cookie value also match. The host in `.analysis/scene-results-link`
was not executed and does not initialize DirectDraw or load actual assets.

## Surface transfer

`src/Surface.cpp` recovers the complete 905-byte raw bitmap loader at
`0x408D00..0x409089`, 711-byte packed decoder at `0x409470..0x409737`, and
69-byte rectangle factory at `0x40C590..0x40C5D5`. Return instructions and
following alignment were reviewed. The factory is an ordinary cdecl function
returning four integers by value, not a thiscall rectangle constructor.
It sets left/top to x/y and right/bottom to x+width/y+height. This recovers
the otherwise externally bound rectangle-return behavior in the surface path.

The minimum Video view now includes the DirectDraw pointer at `0x20808`;
its complete object extent and initialization remain open. The pinned historical
SDK reproduces standard IDirectDraw::CreateSurface (slot 6) and surface Lock /
Unlock (slots 25 / 32), with stdcall COM arguments. Descriptors have dwSize
108, flags 7, caps 0x840, and lock flag 1. Only the original assigned fields
are initialized; the source does not zero descriptor storage absent from the
original code. Full native comparison covers the fixed slot offsets too.

The bitmap path reconstructs dimensions from independent byte pairs at 18/19
and 22/23. Width uses signed remainder in
`width += (4 - width % 4) * (width % 4 > 0)`, including both negative-remainder
correction branches that Ghidra removes as unreachable. The rounded width is
used for allocation, row transfer and the returned rectangle. Pixel offset is
only the low byte pair at 10/11, not a silently corrected 32-bit BMP field.
Rows are copied bottom-up, adding the byte palette offset before truncation.
The original unchecked read/lock behavior and create-failure path (which
returns a zero rectangle without closing/freeing the file allocation) remain.

The packed path reads little-endian width/height byte pairs and starts its
consumed-byte counter at four. Marker zero selects bottom-up uncompressed
transfer. Nonzero marker selects forward-row RLE: literals at or below the
marker replace the palette-biased current pixel; larger bytes set the repeat
count to encoded-marker-1. Each branch advances the input counter separately.
Repeat count and current pixel persist across row boundaries. Palette sums
truncate on byte storage. Creation failure reports the original error binding
and returns zero; success returns the consumed byte count. Unlock's original
unused HRESULT assignment is preserved.

First complete source comparisons were obtained early: bitmap 902 versus 905
bytes, packed 708 versus 711, rectangle factory already exact. SDK interface
slots and substantive decode expressions agreed; exact original branch order,
duplicated cursor increments, stored HRESULT, and ordinary descriptor/state
lifetimes resolved remaining differences. A two-field Dimensions aggregate
recovers the bitmap width/height slots without dummy locals. Source scopes and
names are reconstruction choices, not uniquely recovered original declarations.
No target bytes, inert padding or forced-register ABI declarations were used.

Public comparison: `docs/evidence/surface-exact.json`. The rectangle factory
has no relocations; raw/packed bodies have ten/two. Error data bindings are
`0x7877D4` and `0x787824`.

`src/SurfaceMessages.cpp` defines all four original CP932 surface-creation
errors in their interleaved native order, including the character-specific
copies at `007877FC` and `0078784C`. The one 159-byte readonly section at
`007877D4` matches both character and ordinary decoder contributions, with
three genuine alignment bytes. The four actual consuming functions remain
fully Exact (3,438 bytes and 24 fields); substituting another string's
address fails each caller comparison, despite identical text.

## Palette and blend tables

The reviewed original bodies below are represented in `src/Palette.cpp`.
Ends exclude the following alignment bytes. All five complete bodies pass
strict comparison in `docs/evidence/palette-exact.json`.

| Provisional owner | Complete range | Bytes |
| --- | --- | ---: |
| Video constructor | `0x401950..0x4019AF` | 95 |
| Bitmap palette loader | `0x40B640..0x40B75C` | 284 |
| Packed palette loader | `0x40B760..0x40B89C` | 316 |
| Blend table builder | `0x40B8A0..0x40BCBE` | 1,054 |
| Surface property reader | `0x40BCC0..0x40BD25` | 101 |

The constructor clears byte `0x4` and fills 512 unsigned-short entries at
`0x20406` with `(i - 256) * (i - 256) / 4`. The table builder uses its midpoint
at `0x20606` for signed channel differences. This evidence extends the minimum
Video layout while preserving the DirectDraw pointer at `0x20808`; it does
not close the object's full extent or all initialization.

Both palette loaders return an integer and take three full-width integer
source/destination/count arguments. Earlier void-return/byte-argument declarations
were hypotheses contradicted by the complete callees. Corrected COFF symbols
are recorded in the activation recipe; activation still compares exactly.
The bitmap loader begins at fixed offset 54 and reads BGRx entries with stride
four. The packed loader begins at one and reads BGR triples with stride three.
Both write red/green/blue/zero into four-byte destination entries. Neither
validates the read length. The packed invalid-handle path closes that invalid
handle and returns zero; the bitmap path has no such check. Success returns
one. These behaviors are retained rather than replaced with a general parser.

The actual ignored archive resources provide an independent format check:

| Resource | Bytes | First byte | SHA-256 |
| --- | ---: | ---: | --- |
| `SYSTEM/object.dat` | 154,628 | 254 | `9fb3e71425963fea2d0b6cb5f525ef4bbd87a6477679b5c06ada4f6abd5ce27c` |
| `SYSTEM/EFFECT/effect.dat` | 5,202,559 | 80 | `434b6d73d185e3f6fcf1b11747288975bb3344525ad495cbdd1518160a47cda7` |

The palette loader ignores that first byte and uses its supplied count.
Activation requests source zero, destination 175 and count 80. In contrast,
the packed texture callers skip `first_byte * 3 + 1` bytes before decoding.
The archive contains no object bitmap for the inactive raw path. These file
observations do not resolve upstream release/modification provenance.

The substantial table builder searches nearest colors for both channel means
and channel sums clamped to **254**, using the constructor's quantized squared
distance. Mean/sum output matrices start at Video offsets `0x405`/`0x10405`.
For outer entries 0..255 it visits paired entries below `min(i + 1, 255)`;
each candidate search visits entries **1..254**. Best distances start at 40,000,
updates require strict improvement, and equal-distance ties keep the first
winner. The original repeated distance expressions remain repeated. Finally
it mirrors the triangle only for entries 0..254. Column 255 retains its prior
contents. A destination also remains untouched if no candidate improves the
initial distance. The source does not silently fill these retained entries.

The surface property reader locks a 108-byte historical SDK descriptor, reads
one full 32-bit word, masks to the low byte, unlocks, and returns that byte.
Its unused offset-54 assignment and stored Lock HRESULT are original code,
not invented state. The COM slots and all instructions compare exactly.

Initial complete table source was close in size but had different stack
allocation. Once expression grouping, embedded cursor increments and pointer
formation agreed, diagnostic instruction alignment isolated scope/name layout.
Separate normal counter scopes recover the 0x78-byte frame. Numeric locals,
semantic comments and a stable declaration order recover VC7.1 `/Od` slot
ordering. They are reconstruction choices, not original variable identities.
A controlled name permutation also required preserving name declaration order;
permuting names alone left 59 differing bytes. The final unmodified compiler
output passes all 1,054 bytes, including frame, slots and branches. No normalized
or masked comparison is used for acceptance, and no padding, extra locals,
assembly or target-byte arrays are present.

## Display device lifetime

Direct original call-operand review corrects an earlier handoff hypothesis:
`0x4019B0` is a 614-byte file transformation utility, not device initialization.
It reads `system0\\object.bmp`, XORs bytes after its ten-byte prefix with 100,
and writes `system\\object.dat`; its analyzed caller set is empty. This does
not prove it is unreachable through every possible indirect path. Startup
actually calls **`0x4083B0`**, whose complete code returns an integer, so the
previous void-return declaration was also corrected. Startup still compares
exactly under the corrected COFF symbol.

`src/Device.cpp` recovers the following complete authored bodies. The original
return instructions and following alignment were reviewed independently of
Ghidra's candidate names and calling-convention guesses.

| Provisional owner | Address | Bytes |
| --- | --- | ---: |
| Initialize | `0x4083B0` | 654 |
| Recreate8Bit | `0x408640` | 519 |
| Recreate16Bit | `0x408850` | 519 |
| Shutdown | `0x408A60` | 231 |
| Destructor | `0x408B50` | 231 |
| ReleaseSurface | `0x408C40` | 46 |
| RequestClose | `0x408C70` | 34 |
| RestorePrimarySurface | `0x408CA0` | 48 |
| RestoreSurface | `0x408CD0` | 42 |

Initialization stores the raw mode byte at offset four and HWND at zero,
creates DirectDraw through its original import thunk at `0x776A62`, and sets
cooperative flags `0x13`. Mode equal to one selects 640x480; other values
select 320x240. Initial depth is eight. The primary descriptor has size 108,
flags `0x21`, caps `0xA18` and one back buffer. Its width/height use the raw
byte in `mode * 320 + 320` / `mode * 240 + 240`; they do not normalize it to
a boolean. Back-buffer caps are four. Initialization creates a palette from
256 PALETTEENTRY values at offset five and attaches it to the primary surface.
The two final palette calls retain their original unchecked results.

Every checked failure displays its distinct original message/title binding and
calls RequestClose. That helper posts WM_CLOSE to the stored window and returns
**one**, as do successful initialization and recreation. The code does not
invent zero failure returns or add cleanup before posting. Both recreation
functions release back and primary surfaces first, retain the palette interface,
and rebuild at their selected depth without creating or reattaching a palette.
The exact descriptor assignments and original error branches are preserved.

Shutdown and destruction independently release palette, back surface and primary
surface, zeroing each nonnull pointer. They then restore the display mode,
release DirectDraw and zero its pointer. The surface helper releases and zeros
its caller's pointer. Restore helpers call the historical surface Restore slot
27 and return zero for any nonzero HRESULT, one for zero. RequestClose uses the
independently verified USER32 PostMessageA IAT entry `0x787180`.

The shared Video view now represents HWND, the palette at `0x5`, both previously
recovered blend matrices at `0x405`/`0x10405`, the distance table at `0x20406`,
and DirectDraw/primary/back/palette interfaces at
`0x20808`/`0x2080C`/`0x20810`/`0x20814`. The native model occupies `0x20818`
bytes, the interval from original Video global `0x790150` to the neighboring
Input global `0x7B0968`. This is compatible with the observed allocation and
consumers; it does not uniquely recover original declarations or TU grouping.

Global lifetime establishes why `0x408B50` is destruction rather than a second
arbitrarily named shutdown. Original initializer `0x786420` constructs Video
at `0x790150` and registers wrapper `0x786480` through the CRT exit routine at
`0x777F05`. That wrapper calls `0x408B50` on the same object. A natural
`Video video;` definition in `src/VideoGlobal.cpp` reproduces the complete
28-byte initializer and 15-byte exit wrapper. These two compiler-generated
helpers are auxiliary evidence, excluded from authored exact totals. Their
public proof is `docs/evidence/video-global-exact.json`. Linked CRT table
placement, all other globals and complete product startup remain open.

The first complete Device.cpp comparison already had the original lengths.
Only 21/17/17 stack-displacement bytes differed in initialization/recreation;
the five initially included smaller bodies were already exact. Keeping scalar
HRESULT/caps outside the normal descriptor scope recovers the original frame
and slots, without dummy locals or byte padding. All nine final bodies are
complete strict exact in `docs/evidence/device-exact.json`. Revalidation used
seven cold source/profile artifacts for 34 new/shared-header-dependent bodies;
configuration recipes were untouched.

`src/DeviceMessages.cpp` now defines the 28 original diagnostics in a single
507-byte CP932/ASCII carrier at `007875D8`. All nine `Device.cpp` methods also
link without stubs or a CRT into a `/NOENTRY` probe (2,324 code bytes and 58
fields). The linked bytes compare at their actual placements, and the same
complete contributions match the canonical target. The DirectDraw adapter
uses the independently verified hint-8 archive; both PE IATs bind the real
DirectDrawCreate name. Equal-text title substitution fails. The local
proof is `.analysis/device-link`; the probe was not run and does not include
the renderer or original full-product placement.

The global definition exposed a COFF-reader defect: VC7.1 advertises the `.bss`
allocation size (133,144 bytes) with raw pointer zero, while the previous reader
required that allocation to fit inside the object file. The reader now accepts
this unbacked, uninitialized-data shape without synthesizing file bytes. It
still rejects missing raw code/data, mixed BSS/code or initialized flags, raw
BSS storage and BSS relocations. Two new target-free tests cover a real-shaped
large BSS neighbor and malformed variants. Microsoft's
[section table and data specification](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format#section-table-section-headers)
describes the uninitialized-data flag and zero raw pointer; the retained
nonzero allocation size here is directly observed VC7.1 object evidence.
This adds no linked-data acceptance lane or relaxation to function comparison.

<a id="character-surface-rendering-kernels"></a>

The 865-byte target at `0x40A440` is now boundary-reviewed as
`Video::DrawCharacterTint`. Its `ret 0x30` is at `0x40A79E`, so the body ends at
`0x40A7A1`; the next Video method starts at `0x40A7B0` after 15 INT3 alignment
bytes. A natural C++ owner is present in `src/VideoCharacterDraw.cpp` under the
focused `video-draw-character-tint` unit. It reconstructs the four-sided clip,
the source-right-relative mirror transform, source/destination DirectDraw lock
flags (`0x11` and `1`), the special `DDERR_SURFACELOST` return, color-key
handling, `sumBlend[pixel][tint]` lookup and destination-then-source unlock
order. It also preserves the original early return on a failed destination lock
without unlocking the already-locked source surface.

This is a semantic source candidate, not an exact reconstruction. The pinned
VC7.1 `/Od` object is 1,202 bytes versus the target's 865 bytes, with no
relocations; strict comparison rejects the differing complete extents. A
register-oriented pointer-loop control is 1,237 bytes. The target's inner loops
explicitly manipulate AH/AL and push/pop ESI/EDI within branch bodies, while
ordinary C++ emits stack-based loop state. No exactness credit is assigned.
The 14,114-byte `0x401C20` state dispatcher was subsequently accepted as
described below; that acceptance is independent of this rendering owner.

Shared row work and an explicit `sumBlend` row pointer reduced the Tint
candidate from 1,129 to 1,027 bytes and raw union differences from 1,048 to
956. Applying the fixed-column lookup from Shadow gives 1,020 bytes and 955
differences. All three paths still read the column selected by the unsigned
low tint byte. The complete comparison retains four native COM slots and
RET 0x30; the 0x10C frame is still four bytes larger than original. All four
sibling bodies were checked against their complete baselines and unchanged.
Local comparison: `.analysis/tint-flat-index`.

The adjacent 799-byte `0x409A90` target is now boundary-reviewed as
`Video::DrawSurface`. Its `ret 0x2c` is at `0x409DAC`, ending at `0x409DAF`;
the next Video method starts at `0x409DB0` after one INT3 byte. The natural C++
owner is in the same `src/VideoCharacterDraw.cpp` file under unit
`video-draw-surface`. It preserves the same clipping and original-right-relative
mirror transform, source/destination DirectDraw lock flags, lost-surface return,
transparent-key branches, and destination-then-source unlock order. The pinned
VC7.1 `/Od` object is 1,098 bytes; a pointer-row/register-hint probe is 1,079
bytes. Both remain larger than the 799-byte target and strict comparison
rejects the complete extents. These are semantic C++ candidates, not exact
owners; the target's body-local ESI/EDI saves and AH/AL loops remain unrecovered.

A fresh selected replay of the current source produced 1,027 bytes, rather
than the historical 1,098-byte candidate. A branch-order/pitch-displacement
control kept the native keyed-mirrored, keyed-straight, opaque ordering and
both Unlock status stores, but grew the body to 1,041 bytes. Full raw union
comparison went from 936 to 975 differences; neither body restored the
original 0x104 frame (both 0x128). All three complete extents retain the
four Lock/Unlock vtable sites, the RET 0x2C and zero relocations. The control
was reverted and the selected unit rebuilt; the four other emitted owners
from `VideoCharacterDraw.cpp` were fully compared without separate builds
and their bytes/relocations did not change. No source or Exact row changed.

The later shared row-work build applies the successful CopySurface640
layout to this smaller back-buffer destination, preserving the distinct
320×240 clip, original keyed-first branch order and destination-first
unlock. It restores the 0x104 native frame. The selected `video-draw-surface`
replay compares 906 candidate bytes to 799 original; raw union differences
fall from 936 to 838. All actual branch bounds, four COM slots, RET 0x2C
and lack of relocations were checked. The other four complete bodies
emitted by the same TU are byte-identical to their pre-edit builds and
retain their prior native comparison results. No Exact credit is added.

Giving the source descriptor, destination descriptor, and row record
successively nested scopes restores the native stack homes for both locks
(EBP-0x70 and -0xE0), the HRESULT, and the mirror scratch values. The 115
instructions from the receiver spill through the Lock checks align with
identical operand forms apart from local branch addresses. This is an
instruction diagnostic only: there are still missing saves, different live
loop allocation, and 1,036 complete candidate bytes with 978 raw differences.
The scoped form was reverted; the selected 906-byte baseline and all four
unchanged siblings were verified again. Private evidence is in
`.analysis/video-draw-surface/descriptor-scope-*`.

The 897-byte target at `0x40A0B0` is boundary-reviewed as
`Video::DrawBlendedSurface`. Its `ret 0x30` is at `0x40A42E`, ending at
`0x40A431`; the next method begins at `0x40A440` after 15 INT3 bytes. The
natural C++ owner is in `src/VideoCharacterDraw.cpp` under unit
`video-draw-blended-surface`. It reproduces the low-signed-byte mode check
(only 0/1 accepted), selects the adjacent `meanBlend`/`sumBlend` 64 KiB table,
indexes it with source pixel in the high byte and destination pixel in the low
byte, and preserves the key/flip, clipping, Lock and Unlock paths. The pinned
VC7.1 `/Od` object is 1,362 bytes versus the 897-byte target, with no
relocations; strict comparison rejects the complete extents. All five pixel
kernels now have independent reviewed boundaries, focused units and natural
C++ semantic owners, but none has exactness credit.

The shared-row `DrawBlendedSurface` build now reads the signed low mode
byte directly and forms the table address through the complete Video
object. It uses the actual `meanBlend` field offset and 64 KiB mode stride,
rather than stepping outside the mean table as a subobject. Each source
index selects a 256-byte table row and the old destination byte selects
its entry. All three copy paths and native COM call order are retained.
The selected `video-draw-blended-surface` object improves from 1,233 to
1,101 bytes against 897 original, and 1,146 to 1,036 raw union differences.
The 0x10C frame is still four bytes larger than original. All four other
functions from the same TU retained their complete pre-edit bytes and
relocation inventories. No Exact row changed.

Unlike Tint and Shadow, Blended has no constant color column to hoist.
Flattening its two live palette bytes into one index gives 1,107 bytes and
1,041 raw union differences. Using a local destination-byte reference to
share the read/write address gives 1,128 bytes and 1,063 differences. Both
controls were reverted. The selected replay restores 1,101 bytes and 1,036
differences; all four sibling bodies, branch bounds, COM slots and return ABI
were rechecked. Local controls: `.analysis/blended-flat-index`.

The 808-byte target at `0x40AAE0` is now boundary-reviewed as
`Video::DrawCharacterSpecial`. Its `ret 0x2c` is at `0x40AE05`, ending at
`0x40AE08`; the next Video method starts at `0x40AE10` after eight INT3 bytes.
The natural C++ owner is in `src/VideoCharacterDraw.cpp` under unit
`video-draw-character-special`. It preserves the unusual three-pixel minimum
left edge, source-rectangle clipping/mirror transform, DirectDraw lock/error
flow and destination-then-source unlock order. With a nonzero color key, the
source surface is a mask: non-key mask pixels copy the destination pixel at
`x-3` into `x`; mirror reverses the mask read, not the destination shift. With
key zero, every destination pixel is shifted from `x-3` and the mask is not
read (the source surface is still locked). The left-edge clamp protects those
three-byte look-behind reads. The pinned `/Od` candidate is 1,167 bytes; a
pointer-row/do-while control is 1,066 bytes, while the `/O2` pointer-row control
is 601 bytes. All are larger or smaller than the 808-byte target and strict
comparison rejects the complete extents. No exactness credit is assigned.

The target's 3-pixel source of the destination copy is not a palette blend or
an offset in the source mask: it is a rightward in-place shift of the back
surface, gated by the mask only when the color key is nonzero. The descending
column loop is important because each pixel reads three bytes to its left;
processing right-to-left preserves the unmodified input pixels.

The shared-row Special candidate restores the 0x104 frame and source lock
home at EBP-0x70. Against 808 original bytes, it improves from 1,045 bytes
and 974 raw union differences to 895 bytes and 837 differences. The
three-pixel look-behind, keyed mask order, lock errors and destination unlock
before source unlock are preserved. The unkeyed path need not update its
unused source pointer. The complete disassembly and four other emitted
bodies were checked; those bodies are unchanged.

Testing the source mask byte directly eliminates the extra spill in both
keyed loops, reducing the full candidate from 895/837 to 871 bytes and 802
raw differences. The 0x104 frame, leftward three-byte tap, four COM slots,
internal branch bounds and RET 0x2C were rechecked; all four sibling bodies
are byte-identical. The destination lock home and branch-local register loops
remain different. Local comparison: `.analysis/special-key-direct`.

Holding a destination pixel pointer for both the leftward tap and the store
was tested separately. Its spills increase the full candidate to 907 bytes
and 844 differences. The indexed form was restored: 871 bytes, 802
differences, the native frame, and four unchanged sibling bodies. Local
control: `.analysis/special-tap`.

A separate control used the native height-minus-one countdown and stepped
both pitches at the bottom of every row, including the unmasked path.
This did not recover the register loops: the complete result grew to 901
bytes and 840 differences. The ordinary candidate was restored and all
five complete bodies compared again. Local control:
`.analysis/special-counted-rows`.

The ordinary, blended, tint, shadow and special rendering kernels now all have
natural C++ semantic owners in `src/VideoCharacterDraw.cpp` and focused build
units. None has passed complete strict code comparison. The target bodies use
hand-shaped register loops and local ESI/EDI saves that remain open research;
these semantic implementations are not byte-exact claims.

A focused tracking audit also exposed a pre-existing certificate problem.
`17edf49` changed `SecondaryPose::field000c` in `src/Engine.h` from `short`
to `unsigned short` after the prior exact certificates were generated. The
current header hash is `6a561f04...`, while the public certificates still bind
`33ba6c7d...`. Of 328 exact-ledger entries, 296 have stale dependency hashes.
This is not caused by the new tint unit, which is not in the exact ledger. No
full cold replay or blind receipt rewrite was run; the affected exact units need
selective rebuild/revalidation before the public tracking validator can pass.

## Effect state dispatch

`src/EffectUpdate.cpp` recovers the complete large owner at `0x401C20`.
Its **14,114 instruction bytes** end at `0x405342`, immediately followed by
136 bytes of switch destinations and 55 bytes of compressed case indices.
The complete 14,305-byte contribution ends at `0x405401`; the following
alignment before `0x405410` is excluded. Both original tables were independently
reviewed: 33 explicit cases within state values 0..54, one default destination,
34 destination pointers and 55 index bytes. Ghidra's 14,114-byte body inventory
remains unchanged; the reviewed contribution boundary also includes its tables.

This owner handles a 640-slot effect queue. Initial character-state naming was
a hypothesis, replaced after reviewing the actual spawn/delete consumers and
slot-array extent. No original class or member identifiers are claimed.
The corresponding reviewed authored helpers in `src/EffectPool.cpp` are:

| Owner | Address | Bytes |
| --- | --- | ---: |
| EffectSpawn constructor | `0x405490` | 30 |
| EmitEffect | `0x407100` | 406 |
| RemoveEffect | `0x4072A0` | 193 |
| AdvanceEffectWrite | `0x407370` | 327 |

The 72-byte spawn record is naturally initialized with memset. EmitEffect
copies only the observed fields, initializes frame/tick to zero, records active
and owner values and advances the write cursor. It does not clear the remaining
slot storage. Active/owner arrays start at `0x1384`/`0x1D84`, byte flags at
`0x2784`, and 640 112-byte slots at `0x2A08`, ending exactly at the existing
pattern pointer `0x14208`. Fields include unsigned-short type/frame/tick,
double position/velocity, facing, group, layer, payload and palette. Unknown
regions remain data. Signed-short queue cursors retain their original wrap at
640 and original handling of owned versus inactive entries. Deletion clears
active/owner and skips inactive entries at the read cursor. Advancement always
moves at least once, adjusts a colliding read cursor, and stops after finding
an owner-zero slot or trying 640 entries.

The dispatcher preserves all child-effect parameters that Ghidra's pseudocode
omits, including integer-truncated positions, facing, group/layer, selector-
derived type and palette values, and the order of removal and subsequent
emission. Special frame events at 10/15/26, conditional emission flag `0x1366`,
shared angular phase/limits, drag, gravity and bounce branches remain intact.
The first pattern-frame word is a duration, as demonstrated by tick comparisons;
the earlier provisional `x` field was renamed accordingly. The loader's native
bytes remain exact. Selector `0x134D` and emission flag `0x1366` use signed-char
loads, which corrected the shared provisional declarations.

Floating-point details are part of the recovered behavior. State 10 uses an
integer `rand() / 2000` speed before double conversion. Other states retain
double division, signed integer angular division, float sin/sqrt overloads,
short truncation, original approximate constants, expression grouping and
x87 spill/evaluation order. No replacement random source, trigonometric
simplification, saturation or extra failure handling was introduced.

The first complete contribution was 14,172 bytes against 14,305. Full original
review corrected completion-only emissions, palette/group values, short prefix
increments and float conversion order. Writing the facing factor before the
trigonometric subexpression reproduces its original temporary spills. Ordinary
case scopes retain all local lifetimes; renaming the shared horizontal scalar
recovers root-slot ordering without extra locals. The final frame is the original
0x2DC bytes. Source names/scopes are reconstruction choices. A private normalized
instruction diagnostic helped locate differences, but acceptance compares every
unmodified COFF byte, including all 191 local-table bytes and all 301 explicitly
bound relocation fields. There is no prefix credit or masked-address mode.

Public proof is `docs/evidence/effect-exact.json`, covering the owner and all
four helpers. Four float-overload/sinf/sqrtf bodies at `0x405410`, `0x405430`,
`0x405450`, `0x405470` also reproduce exactly (90 bytes total) from the pinned
VC7.1 math.h implementation. They are classified standard-library, excluded
from authored totals, and recorded in `docs/evidence/effect-math-exact.json`.
The seven earlier compiler-generated helpers remain separately excluded.

The oracle still compares the entire positive COFF contribution. Optional
`code_size` and reviewed contiguous `local_data` segments attribute instruction
and local-table bytes; they never shorten that comparison. Tracking validates
the certificate's attribution, reports code and associated data separately,
and rejects incomplete/gapped/overlapping/unreviewed splits. The focused test
also changes a table byte under a matching code prefix and requires mismatch.
All 36 internally defined dispatcher symbols must retain their actual COFF
relative offsets under relocation; a second focused test rejects rebinding them
to invented destinations. The existing 43 compiled artifacts still pass this
stronger gate, without any additional cold build.
This supports compiler-generated tables inside a single reviewed contribution;
general cross-contribution linked data and whole-product linking remain open.

## Effect frame and word files

`src/EffectFrame.cpp`, `ContextState.cpp`, `PaletteFade.cpp`, `WordFile.cpp`
and `AudioVolume.cpp` recover 19 complete authored functions / 4,537 instruction
bytes. Public proof is `docs/evidence/frame-exact.json`.

| Owner | Address | Bytes |
| --- | --- | ---: |
| RemoveEffectsOfType | `0x4074C0` | 150 |
| ClearEffects | `0x407560` | 76 |
| UpdateEffects | `0x4075B0` | 97 |
| RenderEffects | `0x407620` | 919 |
| ResetState | `0x406440` | 322 |
| ProbeCharacterData | `0x408100` | 246 |
| UpdateFrameControls | `0x4079C0` | 369 |
| UpdateCameraShake | `0x407B40` | 415 |
| UpdatePaletteFade | `0x407D10` | 811 |
| DarkenPalette | `0x40BE20` | 249 |
| LightenPalette | `0x40BF20` | 336 |
| WordFile constructor | `0x405E60` | 33 |
| WordFile destructor | `0x405F80` | 33 |
| OpenRead | `0x405E90` | 106 |
| OpenWrite | `0x405F00` | 67 |
| Close | `0x405F50` | 43 |
| ReadWord | `0x405FB0` | 112 |
| WriteWord | `0x406020` | 72 |
| Audio SetSoundVolume | `0x40E5D0` | 81 |

Several earlier names/layout hypotheses required correction. `0x408100` probes
six character data paths, rather than performing generic state initialization.
The first group is misuzu/minagi/kano, the second exnanase/ikumi/kaori. Mode byte
`0x1341` starts at one; any failed first-group open sets zero, and any failed
second-group open sets -1, overriding the first group's result. Both groups
attempt every path and close even INVALID_HANDLE_VALUE. Original distinct string
bindings occupy `0x78752C..0x78758C`. The constructor's method name and relocation
were corrected, with complete native revalidation.

The former 0x6C-byte ContextTail view conflated a file-state prefix with later
Context effect counters. The observed four-word file state is now represented
by WordFile at Context `0x14284`: exhausted flag, HANDLE, remaining bytes and
transferred bytes. Effect phase/angle/frame fields start separately at `0x14294`.
The model still occupies original Context allocation size `0x142F0`, independently
visible in startup's allocation operand. Names and this source partition are
reconstruction choices, not uniquely recovered original declarations. Moving
the effect fields out of the former tail type preserves every byte of the large
dispatcher; changed compiler-local symbol identities were refreshed without
changing their reviewed original destinations or local-offset checks.

Rendering proves the pattern frame's second word is an unsigned texture index,
not the former provisional y coordinate. Following u/v/width/height words are
signed shorts. The slot layer is an unsigned byte, while group remains signed.
The loader/producer code and all dependent functions still compare exactly.
RenderEffects follows the live read/write ring, filters active entries by layer,
constructs the source rectangle through the ordinary hidden structure return,
and retains both copies generated by VC7.1 assignment. Mirrored positioning,
integer-truncated positions, payload-dependent camera offsets, baseline 210,
color key and group-dependent normal/blended draw calls are preserved. Draw
callees at 0x409A90 /0x40A0B0 now have natural C++ semantic owners in
src/VideoCharacterDraw.cpp; strict exact codegen and the complete rendering
runtime remain open.

UpdateEffects also uses the live write cursor while UpdateEffect may emit new
entries. It does not snapshot the queue boundary. RemoveEffectsOfType executes
its do/while body even for an initially empty ring and scans through the write
slot, stopping at `write + 1 - 640 * (write == 639)`. ClearEffects clears only
active/owner arrays; ResetState separately resets cursors and the observed
camera, fade, counter, selector and timing fields. No additional clearing or
input validation was added.

Frame controls retain signed-short countdowns and volume interpolation toward
the target, with original comparison operand order. Camera shake uses amplitude
threshold one, separate cosine/sine phases, increments 83/107, single 360-degree
subtractions, hold time and decay 0.95. Ghidra's pseudocode omitted multiplication
by amplitude before integer conversion; original x87 instructions recover it.
The signed fade-direction owner retains attack/hold/release branches, integer
percentage truncation and the original x87 comparisons at 0/100/-100.

Palette helpers use natural 256-entry PALETTEENTRY buffers. GetEntries/SetEntries
both cover 255 entries, the supplied begin/end range is end-exclusive, flags
remain from GetEntries, and entry 255 is not changed. Darkening computes
`channel * amount / 100`; lightening computes
`(255 - channel) * (100 - amount) / 100 + channel`. Signed integer division and
byte truncation remain intact. HRESULTs are unchecked as in the original.
Audio's minimum view exposes the buffer array at `0x4C0`; SetSoundVolume skips
sentinel 150, checks the selected pointer, and forwards through DirectSound
buffer SetVolume slot 15. Complete Audio layout/lifetime is still open.

WordFile read-open uses GENERIC_READ with **OPEN_ALWAYS**, records GetFileSize,
and resets transfer/exhaustion state. Write-open uses CREATE_ALWAYS. Close clears
the handle; destruction closes a nonzero handle without clearing it. ReadWord
checks only the unsigned remaining-byte count, reads two bytes, subtracts two
on success and returns the word. It does not validate actual transfer length;
write uses its own local word copy/count and reports failure with the original
message bindings. These original edge behaviors are retained. The unused initial
remaining/transfer members are not invented constructor initializations.
`src/WordFile.cpp` now owns the four original CP932/ASCII replay diagnostics.
Their complete 115-byte readonly contribution matches at `007873B8`. All
seven code bodies and thirteen fields compare after one selected compilation.

The 919-byte renderer and most smaller bodies matched on their first complete
build. ProbeCharacterData initially had fifteen stack differences; ordinary
file/table scopes resolved them. WriteWord required recovering its real local
copy/count and failure branch. The 369-byte control owner initially had nine
operand-order differences, corrected by restoring the original comparisons.
The 811-byte fade owner, 415-byte shake owner and both palette helpers matched
on their first complete builds. No padding, dummy locals or forced ABI wrappers
were used.

`src/ContextState.cpp` now defines all six character-availability paths.
Their complete 112-byte readonly section matches `0078752C..0078759C` with
original inter-string alignment. The same object reproduces its eight
complete floating COMDATs at their named original destinations. All four
emitted bodies still match (1,352 bytes, 34 fields); substituting the next
character's path in the second availability group fails. This proves the
paths and operands, not the contents or presence of external character data.

## Settings, replay browser and staff-roll resources

Four selected objects reproduce 50 distinct readonly strings (685 bytes):
settings paths and roster names at `007892E0`, the number-backdrop strings
at `00789580`, replay-browser paths at `007896C4`, and staff-roll paths at
`00789880`. Each equal-text wrong-address control fails. The complete
12-byte vtables at `007895A8`, `007897DC` and `007898C0` also match, with
all nine fields bound to independently verified virtual methods. The three
constructors reference the same independently checked eight-byte floating
zero. Four code bodies (4,885 bytes, 147 fields) pass selected replays.

A selected replay of the Scene8 and Scene10 virtual methods refreshed stale
receipts. The Scene8 step object renumbered six switch-local labels; each
field offset, table or code destination and complete byte extent is unchanged.
The canonical recipe now names the actual emitted labels. Local complete data
comparisons: `.analysis/resource-link` (the four selected unit names).

Title, results and activation now define another 30 original paths in four
complete carriers (469 bytes): `007898E0`, `007897E8`, `00789838` and
`00787460`. Title and results each also reproduce a complete 12-byte vtable
(`00789980` and `00789874`) with all six virtual destinations independently
matched. The results preparation object owns three floating COMDATs, all
checked. All nine code bodies in the changed translation units remain Exact
(7,074 bytes, 167 fields). Equal-text path substitution fails in the title,
results preparation and activation comparisons. The original external asset
contents and final layout are not supplied by these pathname comparisons.

`src/SceneSelectPaths.cpp` restores the single 462-byte carrier at `007890F0`.
Its 32 definitions keep the six character-factory paths between the two
stage-selection groups. All six consuming functions pass strict native
comparison (13,631 bytes, 286 fields), and equal-text address substitution
fails in each. Six renumbered Scene1 Step labels bind their original offsets
and destinations; this was checked against the full 6,928-byte extent, then
replayed with the corrected recipe. The path carrier does not establish the
original source partition. Local comparison: `.analysis/scene-results-link`.

The replay browser's real list loader, file primitives, palette and fade
helpers now link without stubs in a separate console host. With `Present`
in the palette object, pinned LINK rejected the unresolved `ConvertBackBuffer`
reference even under `/OPT:REF`. `src/VideoPresent.cpp` now owns the same
94-byte presentation wrapper; the wrapper and three palette functions all
replay Exact. No renderer candidate is linked in the new probe.

All 23 complete code contributions compare at both placements (5,600 bytes,
96 fields), along with the named Win32/WinMM imports and initial cookie. The
seven definitions in `src/Scene8ReplayPaths.cpp` reproduce 102 bytes at
`00789774`; the linked WordFile diagnostics contribute another 115 verified
bytes. Binding the initial DAT path to its equal-text restored path fails.
Local comparison: `.analysis/replay-browser-link`. The host was not run and
is not evidence of replay playback or the final image layout.

The two standalone Scene6 settings/preview path objects reproduce 229 and
25 readonly bytes at `0078947C` and `00789564`. All 14 definitions bind
through the complete Step and ReloadSelectedPreview comparisons; substituting
the equal-text restore path for the initial menu path fails. The accepted
`src/SceneLoading.cpp` object now also defines the five loading-screen paths
(37 bytes at `007895F4`) and verifies its full 12-byte vtable and all five
code bodies (845 bytes, 30 fields). The separately built PrepareBattle
workbench TU still owns its diagnostic copy of these strings; it is not an
additional production object. Local comparison: `.analysis/scene-path-replay`
and `.analysis/resource-link`.

## Raw file reader and audio loading

Reader and Audio integration is complete; accepted code lives in `src/`.

PatternReader::ReadInt at `0x405700` reads four raw bytes through `0x405600`;
ReadShort/ReadFloat read two/four. There is no custom integer decoder here.
Read returns the transfer count. Context now shares the corrected declaration
and matching relocation symbol; its complete translation unit was replayed.
`0x405970` resets two fields and returns 1,
not a demonstrated base-class constructor. Only the reader's handle/buffer at
0/4 are identified; its provisional 12-byte caller view does not prove a third
field or complete original size/alignment.

Audio `0x40E4D0` maintains looping: it checks a selected buffer/sample and loop
end, queries playback position, then stops/repositions/restarts after the end.
The earlier SetMode(short) name was a provisional mislabel. The accepted source
now uses MaintainLoop(unsigned short), with the complete caller replayed. Reviewed
accesses expose loopStart/loopEnd at 0/4, window/DirectSound at 8/0xC, samples
at 0x10, sample sizes at 0x268 and buffers at 0x4C0 (150 entries, minimum view
0x718). This expands the earlier buffer-only view without establishing full
original typing or linked global placement.

The WAV owner at `0x40DFB0` uses MMIO, reads an 18-byte WAVEFORMATEX and requires
PCM before allocation and DirectSound buffer creation/fill. Its complete codegen
is now accepted; whole-product resource closure remains open. Preserve missing checks and
cleanup behavior rather than hardening them during exact reconstruction.
Original FillBuffer calls at `0x40DBBC`/`0x40DBE1` target `0x778600`; a scratch
memcpy binding to `0x778410` was incorrect. The source corrections are described below.

## Pattern reader exact

On 2026-11-06, twenty complete PatternReader members were accepted from ordinary
C++: 1,370 instruction bytes, with no local tables. The target bodies and all
41 relocation operands were reviewed separately from their cold native
comparison. The provisional names identify an application file-ownership API;
they do not recover original symbols. Constructor/destructor bodies explicitly
invoke Reset/Open and Close; they are authored members, not generated iterators.

| Member | Entry | Complete bytes |
| --- | --- | ---: |
| Open | 0x4054B0 | 235 |
| Close | 0x4055A0 | 95 |
| Read | 0x405600 | 60 |
| ReadLine | 0x405640 | 182 |
| ReadInt | 0x405700 | 30 |
| ReadShort | 0x405720 | 31 |
| ReadFloat | 0x405740 | 30 |
| Write | 0x405760 | 60 |
| WriteInt | 0x4057A0 | 27 |
| WriteFloat | 0x4057C0 | 27 |
| Printf | 0x4057E0 | 110 |
| Seek | 0x405850 | 105 |
| SeekStart | 0x4058C0 | 45 |
| SeekEnd | 0x4058F0 | 45 |
| Size | 0x405920 | 41 |
| IsOpen | 0x405950 | 28 |
| Reset | 0x405970 | 35 |
| LoadBuffer | 0x4059A0 | 125 |
| Constructor | 0x408330 | 40 |
| Destructor | 0x408360 | 19 |

Each body ends at its complete RET instruction; following alignment bytes are
excluded. Conditional branches stay within their reviewed body. No target data
or EH contribution is hidden in these extents. ReadLine and Printf use the
original cookie at 0x78F050 and check at 0x7781DC. Original CRT destinations are
strcpy 0x778080, strlen 0x7784E0, vsprintf 0x77856B, allocation 0x777D46 and
deallocation 0x777E20. The corresponding CRT bodies, original call operands and
PE IAT names support explicit bindings; no relocation fields are masked.

Open closes prior state, derives access/creation flags in their original order,
uses share flags 3 and inheritable SECURITY_ATTRIBUTES, and normalizes an
INVALID_HANDLE_VALUE result to zero. Close frees the optional buffer and resets
the handle/buffer pair. Read/Write preserve unchecked API-result handling and
return the transferred count. ReadLine retains the 1,000-byte local, unchecked
capacity, newline handling and i - 1 return. Printf retains its 256-byte local
and vsprintf. Seek preserves the repeated origin-zero tests and unspecified
method for unsupported origins. LoadBuffer retains repeated Size calls,
size-plus-one allocation and the trailing zero. No original edge behavior was
hardened. Open and ReadLine block scopes preserve observed /Od local allocation.

The actual PatternReader, WordFile, Config and CharacterStatistics objects link
without stubs in a separate console host with the pinned CRT. All 31 code
contributions compare at their linked and native addresses (2,895 bytes,
101 fields), with named PE imports and the original security-cookie value.
The real config, statistics and replay diagnostics also reproduce 179
contiguous readonly bytes at `00787378` with 13 named definitions. Local
comparison: `.analysis/file-link`. This host was not run and is not EFZ startup.

The complete original class size/alignment remains unresolved: only offsets
0/4 are identified. The provisional 12-byte view preserves the accepted loader
stack layout; the last four bytes remain explicitly unknown. The Read return
type correction changes the Context relocation symbol, not its destination
0x405600. All nine Context.cpp recipes now depend on PatternReader.h.

Reader uses `/Od /G6 /MT /Gy /GS /W3`; Context uses `/Od /G6 /MT /Gy /W3`.
Public comparisons are `docs/evidence/reader-exact.json` and `context-exact.json`.

## Audio resource and loop owner

On 2026-11-06, twelve complete Audio members were accepted: 3,159 instruction
bytes from normal C++, plus two generated global-lifetime wrappers totaling
43 auxiliary bytes. All 85 authored-body and six wrapper relocations have
explicit reviewed symbols and destinations; complete native comparison includes
every operand. These results do not establish a runnable audio subsystem or
linked global/data closure.

| Member | Entry | Complete bytes |
| --- | --- | ---: |
| Constructor | 0x40D810 | 95 |
| Destructor | 0x40D870 | 190 |
| Shutdown | 0x40D930 | 190 |
| Initialize | 0x40D9F0 | 188 |
| FillBuffer | 0x40DAB0 | 403 |
| ReleaseBuffer | 0x40DC50 | 118 |
| CreateBuffer | 0x40DCD0 | 245 |
| FindFreeSlot | 0x40DDD0 | 107 |
| ReleaseSound | 0x40DF50 | 83 |
| LoadWave | 0x40DFB0 | 755 |
| ReadLoopMarkers | 0x40E2B0 | 530 |
| MaintainLoop | 0x40E4D0 | 255 |
| Generated global initializer | 0x786460 | 28 |
| Generated global destructor | 0x7864A0 | 15 |

All extents include the complete final RET; following alignment bytes are
excluded. Reviewed direct branches remain within each body. No local table or
EH contribution is omitted. The constructor initializes loopEnd/loopStart and
the two pointer arrays; it leaves window, DirectSound and size fields untouched.
Destructor/Shutdown release samples only inside the buffer-present branch,
then release DirectSound. ReleaseBuffer treats a nonzero COM reference count
as an error and clears the slot. FillBuffer retries Lock after buffer loss,
reports errors and still follows the original copy/unlock path. Both memcpy
calls bind to 0x778600. None of these failure behaviors was hardened.

CreateBuffer builds a 16-byte PCMWAVEFORMAT inside a 36-byte DSBUFFERDESC scope,
uses flags 0x80 and computes sample width through the original signed division.
Its cookie is at EBP-4, description at -0x28, PCM at -0x38 and result at -0x3C.
FillBuffer retains first/second pointers at EBP-4/-0x10, lengths at -0xC/-8 and
result at -0x14. Natural block scopes, rather than padding or new ABI types,
reproduce these allocations. A standard DirectSound local-name trial changed
offsets without fixing the complete function and was not retained.

LoadWave explicitly zeros the five RIFF fields, then copies the descriptor.
Aggregate initialization with {0} generated a different instruction sequence.
Format/chunk/RIFF/file/slot use EBP-0x14/-0x28/-0x3C/-0x40/-0x44. Nested format,
chunk, file and sample-allocation lifetimes resolved the earlier stack mismatch.
The owner opens MMIO with 0x10000, locates WAVE, descends fmt with flags zero,
reads exactly 18 format bytes, requires PCM, ascends, then locates data with
0x10. It does not add a guard after the 150-slot sentinel, and retains the
original allocation/read error cleanup and leaks.

ReadLoopMarkers allocates 320 bytes, queries file size before checking the
handle, reads the last 320 bytes and scans cue/adtl without new bounds checks.
Two/three repeated shifts by eight reproduce the original byte assembly;
single shifts by 16/24 shortened the body by eighteen bytes. The original early
return for missing cue/annotation accounts for the remaining two bytes. Its
file/cue/size/transferred/annotation/data locals use EBP-4/-8/-0xC/-0x10/-0x14/
-0x18. Only the successful marker path deletes the allocation. It sets loopEnd
to (cue + annotation) * 4 and loopStart to annotation * 4. Marker meanings and
the fixed four-byte conversion remain provisional, rather than a general RIFF
parser specification.

MaintainLoop tests loopEnd, the 150 sentinel, buffer and sample through four
separate early returns. Combining them into one conjunction shortened the body
by four bytes. After GetCurrentPosition, position > loopEnd causes Stop,
SetCurrentPosition(position - loopStart), then Play(0, 0, 1). Startup now uses
the unsigned-short MaintainLoop symbol at the original destination 0x40E4D0.
SetMode(short) is retired from the accepted declaration and relocation recipe.

The reconstructed Audio view has loop fields at 0/4, window at 8, DirectSound
at 0xC and 150-entry sample/size/buffer arrays at 0x10/0x268/0x4C0 (minimum
0x718 bytes). Generated normal C++ global initialization binds audio at
0x7B0B60, constructor 0x40D810, destructor 0x40D870, exit wrapper 0x7864A0 and
atexit 0x777F05. It does not prove the complete original BSS allocation graph.

The original DirectSoundCreate thunk at 0x777D40 jumps through IAT 0x787010
(DSOUND ordinal 1). The compiler's import-library symbol and locked SDK header
identify the API; ordinal metadata alone does not identify every original type.
MMIO imports are mmioOpenA 0x7871C4, mmioDescend 0x7871C8, mmioClose 0x7871CC,
mmioRead 0x7871D0 and mmioAscend 0x7871D4. Other bindings use reviewed existing
Win32/CRT destinations, including memset 0x777DC0 and the CreateBuffer cookie/
check at 0x78F050/0x7781DC. `src/AudioMessages.cpp` now defines all 32 original
CP932/ASCII messages and titles in the complete 591-byte carrier at `007878C4`.
The full-slot title at `0078798C` retains its text after DS, and repeated DS
titles retain distinct addresses. All seven actual callers match in full
(2,020 code bytes, 74 fields), including their exact address operands for every
message. Exchanging two equal titles fails the Initialize comparison.

AudioResources uses `/Od /G6 /MT /Gy /GS /W3`; AudioGlobal uses the profile
without `/GS`. Public comparisons: `audio-exact.json` and `audio-global-exact.json`.

A separate console host links the real Audio resources, playback, volume,
global and message objects without replacement symbols. Its own `main` calls
Audio::Shutdown; the host is not an EFZ entry point and was not executed.
All 17 complete Audio functions, including the two global lifetime wrappers,
match at both native and probe placements (3,551 code bytes, 94 fields).
The link binds the actual DSOUND ordinal-1 thunk, named MMIO/Win32 imports,
and pinned CRT definitions. The 591-byte message carrier, full `0x718`-byte
initial Audio storage, security cookie and actual four-byte `.CRT$XCU`
registration all match their original contributions. The registration points
to the initializer, not the exit wrapper. Local reproducer and comparison:
`.analysis/audio-link`. Native full-image placement and runtime remain open.

## DirectInput owner

On 2026-11-06, nine complete Input functions were accepted for 4,552 authored
instruction bytes. Two normal compiler-generated global-lifetime wrappers add
43 auxiliary bytes. All 63 member/callback and six wrapper relocations were
independently checked against complete original operands, mapped GUID/format/
global data, PE imports and the CRT exit registration destination. Every direct
branch stays inside its complete reviewed body, which ends at the final RET;
following alignment bytes are excluded. There are no hidden tables or EH extents.

| Member | Entry | Complete bytes |
| --- | --- | ---: |
| Constructor | 0x40C5E0 | 258 |
| Initialize | 0x40C6F0 | 389 |
| Shutdown | 0x40C880 | 262 |
| Destructor | 0x40C990 | 262 |
| ReportFailure | 0x40CAA0 | 53 |
| EnumerateInputDevice callback | 0x40CAE0 | 531 |
| ReadState | 0x40CD00 | 1,079 |
| Defaults | 0x40D140 | 786 |
| Configure | 0x40D460 | 932 |
| Generated global initializer | 0x786440 | 28 |
| Generated global destructor | 0x786490 | 15 |

Names and recovered field types remain provisional. The callback's two-argument
stdcall ABI follows the
EnumDevices call, SDK callback type and complete RET 8; Ghidra's one-argument
prototype was insufficient. Initialize returns int, replacing the earlier void
caller declaration and relocation symbol. Its original destination is unchanged;
the complete startup contribution was recompiled and strictly compared.

The minimum Input view is 0x1F4 bytes: signed keyboard bytes at 0, 32 unknown
bytes at 0x100, two 80-byte DIJOYSTATE records at 0x120/0x170, two sets of eight
signed-short bindings at 0x1C0/0x1D0, HWND at 0x1E0 and DirectInput/keyboard/two
joystick interfaces at 0x1E4/0x1E8/0x1EC/0x1F0. The four-byte gap before the
neighboring Audio global does not establish a larger class or another field.
Constructor sets the sixteen default key words and four interface pointers;
keyboard/joystick state and window are not initialized by that member. The
normal global definition does not prove linked BSS or original TU partitioning.

The locked SDK's DirectInput 7 declarations and original GUID bytes identify
IID_IDirectInput7A at 0x78AD6C, IID_IDirectInputDevice7A at 0x78ACEC and
GUID_SysKeyboard at 0x78ABDC. Source explicitly sets DIRECTINPUT_VERSION 0x0700.
The DirectInputCreateEx import thunk is 0x777A70. Original data-format headers
at 0x78998C/0x7899A4 are both 24 bytes, with state sizes 256/80 and object
counts 256/44. Their complete pinned SDK definitions now match as described in
[DirectInput formats](#sdk-complete-directinput-data-formats). They remain
explicit external destinations in both function recipes.

Initialize obtains the instance with GetWindowLongA(window, -6), creates
DirectInput 7, creates the keyboard, sets its format/cooperative flags 0x15 and
acquires it. It deliberately does not assign the keyboard CreateDeviceEx return
value: the following comparison uses the prior DirectInputCreateEx HRESULT.
Preserve this observed stale-result bug. After keyboard acquisition it records
this at global 0x7B1278 and enumerates type 4 devices with flags 1, passing the
DirectInput pointer as callback context. ReportFailure shows the original message
with null owner and posts WM_CLOSE to the stored window; it does not add cleanup.

The callback uses global Input/count at 0x7B1278/0x7B128C, ignoring its context
argument. It creates a joystick, sets its format and cooperative flags 0x16,
then sets DIPROP_RANGE on offsets 0 and 4 to [-1000, 1000] using a 24-byte
DIPROPRANGE with 16-byte header. Acquire succeeds before the byte counter is
incremented. It stops enumeration at two successful devices; every earlier
failure returns continue without releasing the partial device or advancing the
counter. No reset or new slot guard was added. Shutdown and destructor each
unacquire/release keyboard and joysticks only under the outer DirectInput-present
condition, then release DirectInput; they retain the original pointer clearing.

`src/InputResources.cpp` now defines the enumeration receiver and both
error strings. Its full 34-byte CP932/ASCII carrier at `00787890` matches.
`src/InputEnumerate.cpp` owns the one-byte counter at `007B128C`; both it and
the four-byte receiver at `007B1278` match their original loader-zero extent.
The native intervening range is not assigned to either object. An adjacent
counter binding fails, and the original TU order is not assumed.

The two file-backed binding readers and their distinct `key.ini` arrays
are now in `src/InputBindings.cpp`; their full 16-byte readonly contribution
at `007878B4` matches. This split removes their allocator dependencies from
the device object without changing either reader. All eight affected
functions replay Exact from two cold compilations; the unchanged enumeration
object is checked without rebuilding.

A real pinned SDK `/NOENTRY` link closes the seven device functions
(2,834 bytes and 47 fields) without CRT or stubs. The actual IAT names,
DirectInput import adapter, complete keyboard and joystick formats, and
all twelve required GUIDs were checked at their linked destinations.
The probe has extra library data and does not reproduce full native section
order. The two file readers remain separate; the probe was not run.
Local verification: `.analysis/input-link`.

ReadState accepts player 0/1 and returns a packed eight-bit state. It reads
keyboard state and polls both joysticks, attempting reacquisition only for
DIERR_INPUTLOST. Mapping high bits select keyboard/first/second joystick;
low byte selects a key/button or direction code. Axis tests are strict <-500
or >500, and joystick button data is read before the key < 16 check. The source
retains this order and does not generalize the checked format. Each successful
joystick condition breaks directly from the switch; an else-if chain generated
a shorter complete function. Its exact frame keeps index/binding/key/device/
HRESULT/result byte at EBP-4/-8/-9/-0x10/-0x14/-0x15. Ordinary nested scopes
reproduce these slots without padding, assembly or dummy fields.

Defaults and Configure both read binary key.ini through distinct original path
operands 0x7878B4/0x7878BC. They request read/write access, require at least
32 bytes, allocate/read the full reported size and store eight words for each
player in binding order 3,2,1,0,4,5,6,7. Each word is
low + (high << 8) - (high > 0), preserving unsigned byte promotion. Configure
adds profile * 39 to each file offset without a new extent check. Reversing the
source index terms changed register allocation; profile * 39 + player * 16
matches the complete original expression order. Allocation/read lifetime scopes
keep file/size/transferred/data/index at EBP-4/-8/-0xC/-0x10/-0x14. Both functions
retain unchecked transfer handling and CloseHandle even on an invalid handle.
The provisional Defaults name identifies the first record reader, not a generic
reset-to-constructor-defaults operation.

Normal Input input; reproduces the 28-byte initializer/15-byte exit wrapper at
0x786440/0x786490, bound to Input 0x7B0968, ctor/dtor 0x40C5E0/0x40C990 and
atexit 0x777F05. These helpers are compiler-generated and excluded from authored
progress. Complete member proofs are docs/evidence/input-exact.json; auxiliary
proofs are input-global-exact.json.

Input.h is shared through Engine.h and is an explicit transitive recipe
dependency. InputResources/InputGlobal depend directly on Input.h. The original
Input constructor is at `0x40C5E0`, established from global initialization;
`0x40C610` is an interior address. Input uses `/Od /G6 /MT /Gy /W3`.

## Audio playback controls

StopSound at 0x40DE40 (64 bytes) and StartSound at 0x40DE80 (204 bytes) complete
the remaining two members in the contiguous Audio code region. Both are normal
C++, compiled and compared as complete functions. StopSound conditionally calls
the existing buffer's Stop method. StartSound checks buffers[id] before testing
the 150 sentinel, then calls Stop, SetCurrentPosition(0) and Play(0, 0, loop == 1).
It preserves the original order, potential sentinel access and boolean loop flag;
no extra guards or cleanup were added. Only a nonzero Play result displays the
original window-owned error message.

All three playback relocations are reviewed: MessageBoxA IAT 0x787184 and original
title/message pointers 0x7879D4/0x7879E8. The title includes text following DS and
was not replaced with another title. Complete boundaries end at 0x40DE80/0x40DF4C;
following alignment is excluded. Public proof is audio-playback-exact.json.
The accepted Audio region now contains fifteen authored members (resource/loop,
volume and playback) totaling 3,508 bytes. This does not establish runtime device
behavior or whole-game audio closure. Playback declarations were incorporated
before the shared-header replay above, avoiding a second dependency cohort.

## Rendering and timer follow-up evidence

The five Video pixel kernels at 0x409A90, 0x40A0B0, 0x40A440,
0x40A7B0 and 0x40AAE0 have complete reviewed target boundaries and natural C++
semantic owners in src/VideoCharacterDraw.cpp, each with a focused match unit.
Their complete target extents are 799, 897, 865, 806 and 808 bytes respectively.
Strict complete comparisons reject every current candidate; none is byte-exact.
The target loops contain body-local ESI/EDI saves and direct AH/AL operations
that remain the main code-generation problem. Keep exploring natural C++ rather
than accepting clipping/COM prefixes or introducing assembly wrappers. The
blended body's last argument is loaded as a signed byte before accepting modes
0/1. Detailed clipping, mask, palette and shift behavior is recorded in the
character-rendering findings below.

Timer thread 0x401850 is reconstructed as a complete 157-byte natural C++
function in src/FrameThread.cpp. It initializes the three target locals, stores
timeGetTime() in lastTick at 0x790100, waits on tickEvent at 0x79013C using the
byte at 0x78F040 as the timeout, then signals frameEvent at 0x790140. Each
elapsed second it increments that timeout byte only when the signed loop count
exceeds 64, resets the count and samples time again. The byte at 0x78F040 is
initialized to 10 in the original .data section; it is not `active`. The active
WPARAM global is separately bound at 0x790134 by WindowProcedure. Two of the
three initialized stack locals have no later reads in this body; their source
names are unknown and the exact source uses nested scope to reproduce the
observed -4/-8/-C stack layout without padding. All 157 bytes and 13 relocation
operands compare exactly. Public comparison: `docs/evidence/frame-thread-exact.json`.

## Context input and audio transitions

On 2026-11-06, six complete Context members were accepted for 1,232 authored
instruction bytes. They connect the previously accepted Input and Audio owners
to startup and scenes. All 31 relocation operands were independently checked
against original call/data operands; complete branches stay inside their body
and the final RET is included. No padding, table, EH or prefix-only comparison
is involved. Public proof is docs/evidence/context-io-exact.json.

| Member | Entry | Complete bytes |
| --- | --- | ---: |
| PollInput | 0x406590 | 490 |
| Initialize | 0x406780 | 213 |
| PlayEffectSound | 0x406860 | 65 |
| LoadMusic | 0x4068B0 | 340 |
| ReleaseMusic | 0x406A10 | 85 |
| FadeMusic | 0x406A70 | 39 |

The sound and music path arrays are now defined in `src/ContextIO.cpp`.
Their complete 49-byte readonly contribution matches at `0078742C`, including
inter-string alignment and all six distinct owned symbols. The two `.wav`
arrays have equal content but their addresses cannot be exchanged. Selected
replays retain all six complete function bodies and their 31 bindings.

The former unknown Context interval 0xC..0x37 is now represented by two signed
horizontal and two vertical direction bytes at 0xC/0xE, four two-byte button
pulse arrays at 0x10/0x12/0x14/0x16, and four two-int held-state arrays at
0x18/0x20/0x28/0x30. Names/types remain provisional views of observed accesses;
they preserve the original complete Context layout and add no storage.
PollInput reads each player's eight-bit Input state into a two-byte local.
It clears direction/pulse bytes, gives up priority over down and left priority
over right, and emits one pulse for each newly pressed high-nibble button.
Held flags are set while pressed and cleared on release. The complete 490-byte
body has no cookie with this two-byte local under the explicit /GS profile.
Seven direct scene callers are recorded in callers-00406590.txt.

Initialize is the sound-effect loader: it constructs wave\\se\\00.wav through
wave\\se\\64.wav in a 32-byte path plus eight-byte decimal scratch, stores each
LoadWave result at soundSlots (0xEA4) and calls SetSoundVolume(result, -500).
It does not add a failure/sentinel check before setting volume. Path prefix,
zero and extension are distinct original data bindings at 0x78742C/0x787438/
0x78743C. _itoa at 0x777F55, strcpy at 0x778080 and strcat at 0x778090 were
reviewed separately from target function boundaries. Array sizes, cookie and
loop retain the complete original stack layout. PlayEffectSound checks the
stored slot against 150, then starts it without looping; its effect index has
no new bounds check.

LoadMusic builds wave\\bgm\\bgmNN.wav using original data bindings 0x787444,
0x787454 and 0x787458. It stops/releases a previous non-sentinel slot and stores
150 before loading the replacement. ReadLoopMarkers is called even if LoadWave
fails. A successful new slot starts with loop argument zero for IDs 2,3,4,9 and
one otherwise; the original integer ternary and subtraction are preserved.
The field still named audioMode at 0xF26 holds this buffer slot, not a general
mode enum. Six direct music-loading callers are recorded in callers-004068b0.txt.
ReleaseMusic performs the same stop/release/sentinel sequence without loading.
FadeMusic simply stores the int target and short step at 0xF28/0xF30; the
previously accepted UpdateFrameControls performs the actual volume ramp.
Neither method invents validation or changes original failure handling.

## Title scene and shared scene base

On 2026-11-06, twelve complete functions recovered the title/menu Scene0 owner,
shared scene construction and palette transitions, and four Video palette/frame
wrappers. They add 3,769 authored instruction bytes and 28 associated local
switch-table bytes. Full target boundaries were reviewed independently of
compiler output, through each final RET; all 79 relocation operands were decoded
from the canonical target and checked against their named destinations. Public
proofs are scene-base-exact.json, scene-title-exact.json and video-frame-exact.json
under docs/evidence/.

| Member | Entry | Complete contribution bytes |
| --- | --- | ---: |
| Scene constructor | 0x759C10 | 124 |
| Scene::FadeOut | 0x759C90 | 390 |
| Scene::FadeIn | 0x759E20 | 272 |
| Scene0 constructor | 0x775D60 | 460 |
| Scene0 destructor | 0x775F30 | 118 |
| Scene0::Step | 0x775FB0 | 1,267 (1,239 code + 28 table) |
| Scene0::Slot0 (render) | 0x7764B0 | 688 |
| Scene0::PollKeyboard | 0x776760 | 183 |
| Video::ApplyPalette | 0x40BD30 | 55 |
| Video::ApplyPaletteRange | 0x40BD70 | 65 |
| Video::ClearPaletteRGB | 0x40BDC0 | 81 |
| Video::Present | 0x40B5E0 | 94 |

The base vtable at 0x7892CC contains three purecall destinations (0x77893D),
not the previous two-slot opaque view. Scene0's table at 0x789980 contains render,
Step and PollKeyboard in that order. Natural abstract-base/derived declarations
emit the constructor/destructor vptr writes. These reviewed address bindings
accept function code only: linked vtable/data placement remains unaccepted.
The observed base view has message at 4, HWND at 8, Secondary pointers at C/10,
pointer slots at 14/18, Context/Video/Input/Audio at 1C/20/24/28, phase/flag at
2C/2D, palette at 2E and color key at 42E. Its rounded minimum view is 0x430;
this does not establish a unique original class size or type grouping. Scene0
has surfaces at 434/438, selection at 43C, a short at 43E, held-direction bytes
at 440/441, a flag at 442, inactivity count at 444 and int at 448. Startup's
0x44C allocation and all other scene allocation sizes remain exact.

Base construction retains pointer-copy order, phase -1 and flag zero. FadeOut
runs 20 down through zero and FadeIn zero through 20, calling virtual render
before each palette operation. Mode 0 darkens; mode 1 lightens; other modes do
neither. The amount is index * 5 over palette entries 0..255. FadeOut also sets
the current music slot's volume to volume - (20-index)*step/2. Both alternate
16/15 millisecond timeGetTime busy waits, with the original byte conversion,
without adding Sleep, message pumping or new error handling.

The two additional title-scene palette transitions at `0x776820` and
`0x7768D0` are now exact authored `Scene0::FadeTitlePaletteOut/In`
(**173/173 bytes each**, four independent PE relocations per function).
Both keep field448 as the live fade flag and redraw all 21 frames while applying
`frame * 3 + 40` to palette entries 1..0xC1. The busy wait alternates 16/15 ms.
The affected title `Step` unit has eight compiler-local COFF label renames
from the new member declarations; every renamed label's compiled local target
offset was individually checked against the original PE and the entire
1,267-byte function remained strict Exact. The five existing title owners
were selectively rebuilt, without a whole-project replay.

The title constructor retains both original DAT and BMP resource paths under
the original constant condition. Eight distinct string addresses at 0x7898E0,
0x7898F4, 0x789908, 0x78991C, 0x789930, 0x789944, 0x789958 and 0x78996C bind the
title/title_ob files and palette paths, including duplicated DAT strings at
different destinations. The destructor releases and clears two surfaces.
Step handles the three palette-entry phases, input pulses, seven menu choices,
scene transitions and WM_CLOSE. The inactivity threshold is greater than 1800;
the counter increments per quiet player, twice in a fully quiet frame. Do not
infer a 30-second interval. The original enabled guard remains an ordinary
constant condition in source. Context's selectedPlayer at 1342, CPU flags at
1343/1344, selection at 134E and mode at 1364 expose previously unknown storage.
They are provisional names/types, with no layout growth. Byte CPU flags and signed buttonA retain target operations; the later character
selection owner establishes unsigned CPU-flag reads. Bool CPU flags introduced six extra
zeroing instructions before SETE in a rejected complete-source trial.

Step's final RET is at 0x776486. Its complete seven-entry address table occupies
0x776487..0x7764A3 (exclusive end), targeting 0x7761E9, 0x776268, 0x7762E3,
0x776352, 0x7763D1, 0x776432 and 0x77645F. The table-pointer relocation and all
seven entries retain explicit original destinations and checked function-relative
offsets. No prefix, masked address or code-only acceptance is used. The following
alignment bytes are outside the contribution; render begins at 0x7764B0.

Rendering draws the full 320x240 background, a 120x98 menu at (195,130), and a
120x14 selection row, then presents. PollKeyboard owns a 256-byte local and an
inner HRESULT scope matching the /GS stack. It only reacquires DIERR_INPUTLOST;
the Escape test still reads the buffer after failures, as in the target. The
initial same-scope local trial was nine bytes short and was not accepted.
ApplyPalette passes count 255, not 256; its range variant uses colors+first*4.
ClearPaletteRGB clears only RGB in 256 entries, preserving each fourth byte.
Present conditionally calls the external converter at 0x40B440 then Flip(0,1),
returning zero only for DDERR_SURFACELOST and one for success or other errors.
No surface restoration or converter implementation is inferred. DrawSurface
now has a natural C++ semantic owner in src/VideoCharacterDraw.cpp, but strict
exact codegen and the software conversion kernel remain open despite their
exact callers.

## Character selection scene

On 2026-11-06, seven complete Scene1 functions were accepted for 10,780 authored
instruction bytes plus 20 associated local-table bytes. The character-selection
update body is the substantial owner in this checkpoint. Its constructor,
destructor, stage loading, player palette loading, keyboard handling and entry
transition are also exact. At that checkpoint render and character-object
construction remained open; the subsequent rendering section records its
acceptance. The later creation-dispatch section records its acceptance. External
character constructors and non-exact pixel-kernel codegen still prevent
callee/product closure. Public proof is
[scene-select-exact.json](evidence/scene-select-exact.json).

| Member | Entry | Complete contribution bytes |
| --- | --- | ---: |
| Scene1 constructor | 0x753260 | 1,609 |
| Scene1 destructor | 0x7538B0 | 314 |
| Scene1::Step | 0x7539F0 | 6,928 (6,908 code + 20 table) |
| Scene1::LoadStage | 0x759460 | 354 |
| Scene1::LoadPlayerPalette | 0x7595D0 | 415 |
| Scene1::PollKeyboard | 0x759770 | 350 |
| Scene1::Enter | 0x7598D0 | 830 |

Every complete boundary was independently reviewed through its final RET, with
original direct branches checked inside the instruction extent. All 199 new
relocation operands were decoded from the canonical original and checked against
explicit named destinations, including paths, ten floating constants, CRT calls,
accepted owner calls and the reviewed Scene1 vtable at 0x7892C0. That table points
to render 0x755500, Step 0x7539F0 and keyboard 0x759770. Natural C++ inheritance
emits its vptr writes; no vtable/data placement is accepted. Step's final RET is
0x7554EB; the five-case table occupies 0x7554EC..0x755500 (exclusive end). Entries
are 0x753D0C, 0x7543E8, 0x7544D2, 0x75455F and 0x754802. The table pointer plus all
five entries retain explicit original destinations and checked local offsets.
The 6,908-byte Ghidra body alone was not used as the acceptance extent.

The provisional Scene1 view preserves startup's 0x560 allocation. It has six
surface pointers at 434/438/43C/440/444/448; two later color keys at 44E/44F;
five doubles at 450..470; an entry counter at 478, two player deltas at 47C/480,
and remaining counters through 490; short pairs at 494/498; unsigned held bytes
at 49C and signed per-player state bytes at 49E; 25 character-order bytes at 4A0,
a 24-byte 3-column grid at 4B9 and 24 portrait offsets at 4D4; grid X/Y, character
and palette byte pairs at 538/53A/53C/53E; random-selection timers at 540; and
23 unavailable-stage flags at 544. These names/types are provisional observed
views, not proof of original member grouping or a unique source class design.

Constructor paths bind separate chr_sel_bg, chr_sel_ob and stage/all DAT/BMP
strings at 0x7890F0..0x789198. It preserves the constant resource branch and
individual initialization of grid order, portrait offsets and character order.
Initial display values are 0, 50, 50, 0 and -240, not arbitrary decompiler names.
Enter resets the animation and timers, uses -480 for the stage entrance, clears
Context's player flags and alternate-style ints, builds stage exclusions for
character-data modes 0/-1, selects music 0/1, renders and fades in. Mode 0/2 marks
one CPU selection as stage-ready; it retains the original asymmetric CPU test.
The destructor releases six surfaces in the original non-address order.

Step preserves CPU-input suppression and redirection, random character/stage
selection, restricted character and stage sets, palette collision avoidance,
confirmation/cancellation states, cosine transitions and scene return values.
It returns 8/0 after cancellation according to mode, 2 when entering combat,
and 1 while character selection continues. The original constant-enabled stage
randomization guard remains in source. Signed comparisons against 6/13/16/18/22/
23 retain the actual source operation shapes rather than equivalent rewritten
thresholds. Animation uses ordinary cos and integer conversions, with the
original 180/3.141592 degree divisor, (cos+1)*300 portrait motion and stage
expression ((cos-0.5)*2-1)*240. No fast math or custom conversion wrapper is used.

Context's B/C/D pulse bytes, stage byte at F32, menu mode at 1364 and Scene flag
at 2D now have signed char views from explicit MOVSX evidence; CPU flags at
1343/1344 have unsigned char views from MOVZX, without changing the already
exact title stores. Context exposes two int alternate-style fields at 1338,
flag 1358, ints 135C/1360, two player flags at 1378 and flag 14283 inside existing
unknown storage. The shared Scene pointer pair at C/10 is represented as an
array for the target's player indexing, with identical constructor stores.
Secondary exposes palette index 8E and a one-byte view of the NUL-terminated
resource-name start at 94. A reviewed character constructor (0x48A720) copies a
string to that address after calling base construction at 0x40EAE0. This minimum
view establishes neither the full resource-name capacity nor Secondary's size,
vtable or character inheritance. No new allocation uses that minimum size.

LoadStage retains its own duplicate prefix/extension bindings at 0x789238..
0x789260 and both compiled DAT/BMP paths. LoadPlayerPalette builds system plus
the character name twice, directory separator and extension, then loads/submits
40 entries beginning at AF+player*40 using palette*40 as source offset. Keyboard
retains the original 256-byte buffer, HRESULT inner scope, input-lost reacquire
and failure-buffer access. Escape sets the cancellation flag, F1 restores
bindings, and F2/F3/F4 select profiles 1/2/3 only when ReadConfigByte(0x98) > 0.
No bounds, cleanup or failure behavior was silently improved.

The first complete constructor/destructor source matched immediately. Step's
first 6,928-byte contribution had 338 byte differences; recovered byte types,
branch forms and integer bounds reduced those to eleven path-buffer offsets.
A naturally nested digits scope under the path buffer recovered the original
stack order and made the full function exact. Merely reversing declarations or
renaming the same-scope buffers did not fix it. The
four adjacent functions' first complete source was exact except for three
keyboard branches: explicit > 0 recovered the original signed TEST/JLE shape
following unsigned byte promotion. No byte wrappers, padding or partial claims
were used. Every involved unit was compared after the final source/header edits.

The subsequent render review at 0x755500 covers its complete 12,720-byte
contiguous contribution independently. The provisional Ghidra body lists only
12,231 addresses: omitted intervals 0x757946..0x75794F and 0x75795F..0x757B3F
contain normal loop instructions in the target, not accepted gaps or table
padding. Do not copy that incomplete body extent into a comparison recipe.
The character-loading owner at `0x7586B0` dispatches 24 allocation paths to 23 constructor destinations; arbitrary opaque constructor/size guesses are not
accepted. DrawSurface now has a natural C++ semantic owner in
src/VideoCharacterDraw.cpp, but its strict codegen and the software conversion
callee remain open.

## Character selection rendering

On 2026-11-06, Scene1::Slot0 at 0x755500 was accepted as a complete 12,720-byte
authored rendering-composition function, ending with RET at 0x7586AF. Public
proof is [scene-select-render-exact.json](evidence/scene-select-render-exact.json).
It follows the seven previously accepted selection functions and is the second
largest accepted authored instruction body after Context::UpdateEffect. It does
not implement the still-external pixel rendering/conversion kernels or the
character-object constructor dispatcher.

Independent original review covers all 3,294 instructions without gaps, tables
or trailing alignment. All 63 direct branches land on instruction starts within
the complete extent. The old Ghidra body omitted nine bytes at 0x757946..0x75794F
and 480 bytes at 0x75795F..0x757B3F (exclusive ends). These are ordinary reachable
loop instructions, including its counter update, stage exclusion search, rectangle
construction and draw call. The source retains that entire random-stage-list
loop. A size derived only from the 12,231-address inventory would have been
incomplete; the separate reviewed boundary is 0x755500..0x7586B0. The candidate
inventory remains unchanged and is not the boundary authority.

The complete original body has 61 MakeSurfaceRect calls, 35 DrawSurface calls
and one Present call. It composes the scrolling selection background, left/right
player strips and portraits, character names, alternate-style badges, character
grid, restricted-character overlays, combined/separate player cursors, stage
cards, stage preview and random-stage panel. It preserves source-rectangle reuse
across multiple destinations instead of rebuilding the same source for each draw.
CPU/mode visibility tests, portrait mirroring, palette keys, all dimensions and
coordinates remain as compiled in the target. Existing Engine.h/Input.h layouts
were sufficient and were not changed.

Stage-list branches preserve four independent skipped-stage/counter pairs. The
normal list starts at row 1 and runs through 7; random selection and both slide
lists run rows 0..8. Unavailable stages are skipped with the original unbounded
while loops and signed modulo 23. The reverse slide also draws row -1 and uses
its original backward exclusion search. There are no new bounds guards, clamps,
extra frame operations or abstracted loop helpers. Background/portrait offsets,
zero-based coordinate subtraction and per-expression integer conversions retain
the original order.

All 175 relocation operands were independently decoded from canonical target
bytes before acceptance. Named destinations are MakeSurfaceRect 0x40C590,
DrawSurface 0x409A90, Present 0x40B5E0, cos 0x7782B4, sin 0x778204 and ftol2
0x7783B8, plus six reviewed double constants: zero at 0x7872F8, the degree divisor
180/3.141592 at 0x787FF8, 190 at 0x788450, 230 at 0x7884B0, 11 at 0x788750 and
33 at 0x7892D8. The source uses ordinary C++ casts and CRT math calls. No local
relocation, table, EH/LTCG exception or address mask is present.

The first complete source was 12,648 bytes, 72 short. Reversing the cosine
multiplication operands recovered five ordinary pre-call double spills and the
original 0x820 frame; separate rectangle declarations alone did not recover the
reused source/destination local positions. Keeping the source rectangle in an
outer scope and the destination in the inner composition scope restored those
positions naturally. Explicit zero-minus coordinate expressions recovered the
original XOR/SUB operations in place of NEG; after the last two portrait-offset
subtractions, the complete 12,720 bytes were zero difference. Every trial retained
a full comparison and all original loop bodies. No inert locals, padding, byte
wrappers, assembly or partial acceptance were used.

The subsequent LoadCharacter review at 0x7586B0 covers its original 3,399-byte
instruction body and complete 96-byte table. Twenty-four allocation paths use
23 distinct constructor destinations; see the creation-dispatch and external
constructor reviews below.
Character inheritance and full Secondary layout are still provisional. Linked
vtables/resources and whole-game/runtime closure remain separate work.

## Character creation dispatch

On 2026-11-06, Scene1::LoadCharacter at 0x7586B0 was accepted for 3,399 authored
instruction bytes and all 96 local switch-table bytes. Its full contribution is
3,495 bytes through 0x759457, with RET 0xC at 0x7593F4 and the 24-entry table
starting at 0x7593F7. Independent original review covers all 927 instructions,
74 internal direct branches and 97 original relocation operands. The table
pointer and all 24 entries have explicit original destinations and checked
function-relative offsets. Public proof is
[Complete creation and constructor proof](evidence/character-factory-constructor-bindings-exact.json). The first
complete natural C++ source was already strict exact, including the complete
table; there was no prefix, masked relocation or byte-size override.

This completes the nine reconstructed Scene1 function contributions: 26,899
instruction bytes plus 116 local-table bytes across selection lifecycle, update,
rendering, palette/stage resources and creation dispatch. It does not complete
the called character constructors, linked data or rendering kernels, and is
not a runnable-scene/game closure claim.

The dispatcher switches on the signed selected-character byte, creates the
chosen object with six original arguments (opponent pointer slot, Context,
Video, Input, Audio and signed player byte), writes its character ID, stores
the player's pointer and widens the unsigned CPU flag into an int. Twenty-four
case bodies use 23 concrete constructor destinations: IDs 10 and 22 both call
0x461090 with the same 0x3460 allocation. They remain separate cases/new
expressions in source, retaining the original individual compiler temporaries.
No default case or null/failure guard was added: the original post-switch
object dereferences occur after allocation failure or an out-of-range ID too.

Both compiled resource alternatives remain. The DAT path constructs
system plus the character resource name twice, separator and .dat, loads the
player portrait at palette base AF+player*40, loads 40 palette entries from
palette*40 and submits the full original palette wrapper. The BMP alternative
uses LoadSurface/LoadBitmapPalette with the same observed ranges. Six separate
string bindings at 0x789210/218/21C and 0x789224/22C/230 preserve original
addresses, including duplicated prefix/separator contents. Final SurfaceProperty
sets the selected player's color key. No cleanup, extra validation or error
behavior was inserted.

Secondary's minimum data view now exposes character ID at 8D, palette index at
8E, resource-name storage covering 94..A4 and the int CPU flag at A4. All 23
reviewed constructors copy 3..8 character ASCII resource names to offset 94;
this view does not prove a unique original array capacity or complete Secondary
size/alignment/virtual shape. Scene1's color keys at 44C/44D are a natural array
for player indexing; renderer reads use indices 0/1 and remain fully exact.

CharacterViews.h records only allocation-bounded partial object views and
external constructor declarations. Their extents are the original immediate
new sizes, and their zero-offset base relationship follows the reviewed common
base calls from all 23 complete constructor bodies. Unknown arrays represent
original object data, not added code padding. No new virtual signature, vptr
write, thunk, constructor implementation or linked vtable is invented. Each
new expression uses the ordinary pinned compiler allocation/constructor ABI.
The matching dispatcher accepts these calls, not the external function bodies.

## Character constructor allocation review

The following external constructors were independently reviewed across their
complete original boundaries, with every direct branch landing inside the
body, final RET 0x18 included, a common base-constructor call to 0x40EAE0 in the
first 64 bytes, and a byte player argument at the sixth original stack slot.
Each dispatcher table entry was separately decoded and checked against its
allocation immediate and constructor call. This establishes 23 reviewed
boundary/origin rows. Current source and Exact status are recorded in the ledgers. Selection IDs
are distinct from provisional class suffixes: ID2 is `Character04` (Mai),
and ID4 is `Character02` (Akane). Caller symbols must agree with the separately
reconstructed constructor definitions. Resource identifiers below are original asset
strings, not claims about original C++ class names. Character00..Character23
remain provisional names, with no separate Character22 declaration because that
case reuses Character10.

| Selection ID | Resource | Allocation | Constructor | Reviewed code bytes |
| --- | --- | ---: | --- | ---: |
| 0 | nanase | 0x3470 | 0x0048A720 | 642 |
| 1 | ayu | 0x3450 | 0x006E8130 | 436 |
| 2 | mai | 0x3458 | 0x006163B0 | 442 |
| 3 | makoto | 0x3450 | 0x005F6D90 | 393 |
| 4 | akane | 0x3450 | 0x007039D0 | 413 |
| 5 | mayu | 0x3448 | 0x005DDDF0 | 410 |
| 6 | nagamori | 0x34B0 | 0x004ADD90 | 517 |
| 7 | misaki | 0x3448 | 0x00567900 | 390 |
| 8 | shiori | 0x3458 | 0x00422D70 | 462 |
| 9 | sayuri | 0x3458 | 0x004463E0 | 419 |
| 10 | nayuki | 0x3460 | 0x00461090 | 455 |
| 11 | mio | 0x3458 | 0x00588310 | 407 |
| 12 | EXnanase | 0x3468 | 0x006CFBB0 | 452 |
| 13 | kaori | 0x3450 | 0x00638D90 | 383 |
| 14 | ikumi | 0x3478 | 0x006A59C0 | 647 |
| 15 | mishio | 0x3478 | 0x00546480 | 513 |
| 16 | akiko | 0x3468 | 0x007219A0 | 511 |
| 17 | nayukiB | 0x3458 | 0x0073E790 | 472 |
| 18 | mizukaB | 0x3460 | 0x004D2850 | 396 |
| 19 | kanna | 0x3458 | 0x00675C80 | 403 |
| 20 | kano | 0x3478 | 0x00653A20 | 523 |
| 21 | minagi | 0x3458 | 0x005A9FA0 | 469 |
| 22 | nayuki | 0x3460 | 0x00461090 | 455 |
| 23 | misuzu | 0x3488 | 0x00519E00 | 615 |

### Character00 Nanase constructor and alternate pattern-bank switch: two complete exact functions (2026-11-16)

The selection-ID 0 Nanase constructor at `0x0048A720` is now natural C++ in
`src/Character00Constructor.cpp`, matching **642/642 original bytes** with
zero differences and all **11 original-bound relocations**. It forwards the
six original base-constructor arguments, installs the `0x00788334` vtable and
`nanase` resource string, then allocates two genuine 505-element arrays with
ordinary `new PatternSequence[0x1F9]` and `new SecondarySequence[0x1F9]`.
The compiler-generated array cookies, two original element constructors and
two vector-constructor-iterator calls are all retained and bound to the
original addresses. The constructor also initializes the three original
child state words at `0x3138..0x3148`, three mode words at `0x344C..0x3454`,
five collision X/Y pairs, command count 5 and the observed command bytes,
then clears three 64-int arrays at `0x314C`, `0x324C` and `0x334C`.

The constructor calls a second complete authored function at `0x0048E140`,
represented by the private `Character00Layout::SetAlternateMode` method in
the same source. Its **257/257 bytes** match with no relocations. Mode 1
switches the active pattern pointer, all 64 effect-slot pattern pointers
(stride `0x98`) and active sequence pointer to the base bank when the flag is
zero. Mode 0 performs the corresponding alternate-bank switch only when the
flag is one. The constructor's initial `SetAlternateMode(0)` call is retained
even though its just-initialized zero flag makes that call a no-op. The helper's
complete native extent is `[0x0048E140,0x0048E241)`; its return and all internal
branches were reviewed. This is ordinary C++ and compiler-generated `new[]`
codegen, not assembly or padding.

Selected strict receipts: `docs/evidence/character-00-constructor-exact.json`
and `docs/evidence/character-00-mode-switch-exact.json`. Only these two units
were built and replayed; no all-unit cold replay.

### Character01 constructor (selection ID1 / `ayu`): complete exact native code generation (2026-11-16)

The reviewed selection-ID 1 constructor at `0x006E8130` is the provisional
`Character01::Character01` owner (vtable `0x00788E4C`, resource string `ayu`).
Its natural implementation is `src/Character01Constructor.cpp`. The selected
VC7.1 `/Od /G6 /MT /Gy /W3` unit matches **436/436 native bytes**, with zero
differences and four original-bound relocations: `Secondary` base construction
at `0x0040EAE0`, the Character01 vtable at `0x00788E4C`, the NUL-terminated
`ayu` string at `0x00788E48`, and CRT `strcpy` at `0x00778080`.

The constructor sets `surfaceCount=0x2CA`, initializes six child integers and
five collision X/Y pairs, writes command count 4 and the observed command bytes
at indices 0 and 2–6 (leaving index 1 untouched), and clears three 64-int arrays
at offsets `0x3150`, `0x3250` and `0x3350`. Its private local field view preserves
the allocation-bounded `0x3450` object extent without changing shared headers.
Proof: `docs/evidence/character-01-constructor-exact.json`. Only this one TU was
built and compared; no full cold replay.

### Character00 / Nanase constructor natural-C++ experiment (2026-11-16)

The former constructor experiment is superseded by the complete accepted
642-byte owner in src/Character00Constructor.cpp and its canonical match recipe.
The old 684-byte candidate and provisional SetMode implementation were removed.
Use the preceding complete constructor/alternate-bank findings, rather than
that experiment's former mismatch measurements.

### Character02 constructor (selection ID4 / `akane`): complete exact native code generation (2026-11-16)

The reviewed selection-ID 4 constructor at `0x007039D0` is the provisional
`Character02::Character02` owner (vtable `0x00788EB0`, resource string `akane`).
Its natural implementation is `src/Character02Constructor.cpp`. The selected
VC7.1 `/Od /G6 /MT /Gy /W3` unit matches **413/413 native bytes**, with zero
differences and four original-bound relocations: `Secondary` base construction
at `0x0040EAE0`, the Character02 vtable at `0x00788EB0`, the NUL-terminated
`akane` string at `0x00788EA8`, and CRT `strcpy` at `0x00778080`.

The constructor sets `surfaceCount=0x26B`, initializes the five collision X/Y
pairs, clears five child integers, installs command count 4 and bytes
`[2,0x0B,1,0x12,4]`, and clears three 64-int arrays at offsets `0x314C`,
`0x324C` and `0x334C`. Its private field view accounts for the allocation-bounded
`0x3450` object extent. Current constructor and actual creation-consumer proof:
`docs/evidence/character-factory-constructor-bindings-exact.json`.

### Character04 constructor (selection ID2 / `mai`): complete exact native code generation (2026-11-16)

The reviewed selection-ID 2 constructor at `0x006163B0` is the provisional
`Character04::Character04` owner (vtable `0x00788B7C`, resource string `mai`).
Its natural implementation is `src/Character04Constructor.cpp`. The selected
VC7.1 `/Od /G6 /MT /Gy /W3` unit matches **442/442 native bytes**, with zero
differences and four original-bound relocations: `Secondary` base construction
at `0x0040EAE0`, the Character04 vtable at `0x00788B7C`, the NUL-terminated
`mai` string at `0x00788B78`, and CRT `strcpy` at `0x00778080`.

The constructor sets `surfaceCount=0x3A0`, initializes the five collision X/Y
pairs, clears the eight child integers, installs command count 3 with command
bytes `[0,1,9,2]`, and clears the three 64-int arrays at offsets `0x3158`,
`0x3258` and `0x3358`. The constructor's child-field access view remains private to its source file.
Current constructor and actual creation-consumer proof:
`docs/evidence/character-factory-constructor-bindings-exact.json`. The shared
class now also retains its independently observed 0x3458 allocation extent.

### Kaori constructor: complete exact native code generation (2026-11-09)

The selection-ID 13 constructor `Character13::Character13` at `0x00638D90`
now has a complete natural C++ implementation in
`src/Character13Frame.cpp`. Its selected VC7.1 `character-13-constructor`
comparison matches **383/383 bytes** with zero differences and all four
reviewed relocations: Secondary construction at `0x0040EAE0`, the
13-slot child vtable at `0x00788BF8`, the original `kaori` string at
`0x00788BF0`, and CRT `strcpy` at `0x00778080`. The code initializes
surfaceCount=430, five child state integers, five pairs of collision
parameters, two command slots and three 64-int scratch arrays. The
class view retains the original total size `0x3450` with four unknown
trailing bytes. None of the unknown fields were fabricated as initialized.

Two direct construction consumers, `Scene1::LoadCharacter` at `0x007586B0`
and `Scene2::LoadCharacter` at `0x0076DA20`, were rebuilt and compared
individually against their complete **3,495-byte/97-relocation** and
**2,651-byte/76-relocation** target contributions, including their
96- and 100-byte switch tables. Both are still Exact with zero
differences. The new Character13 view shifted compiler-local switch-label
numbers by seven; the 25 and 26 changed symbols were rebound only after
checking identical relocation offsets, internal target destinations and
complete target bytes. The new public receipts are
`docs/evidence/kaori-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`. Existing historical
certificates were left unchanged; unrelated `CharacterViews.h` users still
have earlier stale dependency metadata and were not cold-replayed.

### Kaori Character13 lifecycle and virtual delegates

The original `Character13` Kaori vtable at `0x00788BF8` and canonical
complete function boundaries identify **seven additional authored Exact
owners** with ordinary C++ in `src/Character13Lifecycle.cpp`. Pinned
VC7.1 `/Od /G6 /MT /Gy /W3` selected strict comparisons reproduced
**509/509 original machine-code bytes**, five independently bound
nonlocal call relocations, and **zero byte differences**:

| Kaori owner | Target | Exact bytes |
| --- | --- | ---: |
| InitializeState | `0x00638F10` | 283 |
| ResetPose | `0x00639030` | 58 |
| RemoveLocalEffect | `0x00639070` | 80 |
| Slot03 | `0x006390C0` | 19 |
| Slot01 | `0x0063B610` | 11 |
| Slot08 | `0x0063B620` | 11 |
| EmitLocalEffect | `0x0063B630` | 47 |

Original initializer zeroes five character integers, writes all ten
collision offset shorts, clears each of three 64-int arrays, and invokes
`Secondary::InitializeState` (`0x0040EDF0`). The reset clears just
three child integers before `Secondary::ResetPose` (`0x0040F110`).
Effect removal clears three arrays indexed by signed `short` before
`Secondary::RemoveLocalEffect` (`0x00412E60`); emission calls its
virtual removal on `effectWrite`, then the base emitter (`0x00412B10`).
Slot03 delegates to `UpdateLocomotionState` (`0x0040E740`); Slot01 and
Slot08 are authentic empty member overrides with 11 bytes each.

All seven original vtable entries, complete function extents, nonlocal
call operands and return instructions were reviewed before registering
Exact. Source uses the accepted Character13 class layout without
changing any shared header or accepted other owners. The public strict
selected receipts are `docs/evidence/character-13-lifecycle-exact.json`.
These seven codegen results do not demonstrate full game linkage,
runtime or portability.

### MizukaB constructor: complete exact native code generation (2026-11-09)

The reviewed selection-ID 18 constructor `Character18::Character18` at
`0x004D2850` now has authored natural source in `src/Character18Frame.cpp`.
The selected `character-18-constructor` unit rebuilt under VC7.1
`/Od /G6 /MT /Gy /W3` and matched **396/396 original bytes** with zero
code differences and all **four** checked relocations: Secondary base
constructor `0x40EAE0`, child vtable `0x7884F0`, `mizukaB` resource
literal `0x7884E8`, and CRT `strcpy` `0x778080`. Source initializes
surfaceCount=851, four child state integers, two collision coordinate
pairs, six trailing state integers, four command IDs, and three sets
of 64 scratch slots. The class remains exactly the observed 0x3460
allocation size, without speculative writes to unknown fields.

Both original direct construction consumers were selectively rebuilt:
`Scene1::LoadCharacter` at `0x007586B0` still matches its complete
3,495-byte function plus switch table with **97/97** bound relocations,
and `Scene2::LoadCharacter` at `0x0076DA20` still matches its 2,651
bytes with **76/76** relocations. The modified class view shifts
compiler-local switch labels by +11; the 25 and 26 changed labels
were mapped by unchanged relocation offsets and original target
jump destinations before independently comparing *all* caller bytes.
Proof: `docs/evidence/mizukab-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`.
Unrelated `CharacterViews.h` dependents still have historical proof
freshness issues, not re-certified by this targeted check.

### MizukaB Character18 lifecycle and Slot08: seven exact native functions

Original `Character18` vtable at `0x007884F0` identifies seven newly
recovered complete ordinary C++ owners in `src/Character18Lifecycle.cpp`.
The selected strict original-bound VC7.1 `/Od /G6 /MT /Gy /W3` replay
reproduces **670/670 canonical code bytes**, **eight independently
bound COFF relocations**, and **zero differences**, including all
three IEEE-754 literal operands in the nontrivial Slot08.

| MizukaB owner | Original address | Exact bytes |
| --- | --- | ---: |
| InitializeState | `0x004D29E0` | 276 |
| ResetPose | `0x004D2B00` | 58 |
| RemoveLocalEffect | `0x004D2B40` | 80 |
| Slot03 | `0x004D2B90` | 19 |
| Slot01 | `0x004D59D0` | 11 |
| Slot08 | `0x004D59E0` | 179 |
| EmitLocalEffect | `0x004D5AA0` | 47 |

InitializeState writes four character integers, two collision offset
pairs and six trailing state fields, clears three 64-int arrays, then
calls `Secondary::InitializeState` at `0x40EDF0`. ResetPose clears
three child integers before calling base `ResetPose` at `0x40F110`.
RemoveLocalEffect clears the signed-short index in all three child
arrays before base `RemoveLocalEffect` at `0x412E60`. Slot03 delegates
to `Secondary::UpdateLocomotionState` (`0x40E740`), Slot01 is genuinely
empty, and EmitLocalEffect calls virtual RemoveLocalEffect on
`effectWrite` before the base emitter at `0x412B10`.

Slot08 is a **real 179-byte state/resource timer**, not an empty leaf.
When `field3458 > 0`, it increments `field345c`; on a positive count
it subtracts 1.0 from `field0118` and resets `field345c`.
It then clears `field3458` when `field0118 <= 0.0`, or a two-test
state condition `field0008 < 49 && field0008 < 150`, or
`positionY == 0.0`. Preserving one shared assignment, rather than
three separate C++ assignments, exactly recovered the original 179
code bytes and its x87 compare/branch structure. The three original
literal bindings are `1.0` at `0x7875C0` and `0.0` twice at
`0x7872F8`. All original owner addresses were independently read
from vtable entries before Exact registration.

Proof: `docs/evidence/character-18-lifecycle-exact.json`. Selected
complete-function Exact still does not assert whole-game linkage or
runtime equivalence; no unrelated sources or shared headers changed.


### Kanna Character19 lifecycle: six complete Exact native functions

Original `Character19` vtable at `0x00788CE0` identifies six new
complete natural C++ functions in `src/Character19Lifecycle.cpp`.
Pinned VC7.1 `/Od /G6 /MT /Gy /W3` strict selected replay matched
**490/490 native code bytes**, **four independently bound original
call relocations**, and **zero differences**:

| Owner | Native address | Exact bytes |
| --- | --- | ---: |
| InitializeState | `0x00675E20` | 283 |
| ResetPose | `0x00675F40` | 58 |
| RemoveLocalEffect | `0x00675F80` | 80 |
| Slot01 | `0x00677E10` | 11 |
| Slot08 | `0x00677E20` | 11 |
| EmitLocalEffect | `0x00677E30` | 47 |

InitializeState resets five character fields (including field3148=60),
sets all ten collision-offset shorts, zeroes each of three 64-int
arrays and calls reviewed `Secondary::InitializeState` at `0x40EDF0`.
ResetPose clears three child integers then calls `0x40F110`.
RemoveLocalEffect zeros the signed-short index in three child arrays
and invokes base `0x412E60`. Slot01/Slot08 are authentically empty;
EmitLocalEffect calls virtual RemoveLocalEffect on `effectWrite` then
base EmitLocalEffect at `0x412B10`. Full original owner boundaries,
original vtable addresses and four call operands were checked before
registering these as Exact. Proof:
`docs/evidence/character-19-lifecycle-exact.json`. No shared header
or other accepted source was altered. Full game linkage, runtime and
portability remain open.

### Kanna locomotion is the actual Slot03 definition

The complete 52-byte Character19 vtable at `00788CE0` binds all thirteen
fields. At `00788CEC` (slot +0x0C) the original points to the 1,000-byte
locomotion body at `00675FD0`. The former nonvirtual definition reproduced
that code but left `Character19::Slot03` undefined in the emitted table.
`src/Character19Locomotion.cpp` now defines the virtual member itself. Its
selected exact replay matches the whole body and all nine fields without
an alias, wrapper, ABI change or shared-header edit. The old extra declaration
is unused; no caller or relocation recipe uses its symbol.

An isolated grouped compile verifies the complete vtable from the real COFF
contribution, including the inherited `Secondary::LoadResources` field and
Slot06's independently reviewed entry. All twelve accepted class functions
replay byte-for-byte in that object. Slot06 still has 40 differences; neither
the table proof nor the grouped compile asserts a finished translation-unit
partition or linked product. The fresh selected proof is
`docs/evidence/character-19-locomotion-exact.json`; grouped control and data
proof are under `.analysis/kanna-join/`.

### Kanna constructor: complete exact native code generation (2026-11-09)

The authored selection-ID 19 constructor `Character19::Character19` at
`0x00675C80` is now natural C++ in `src/Character19Frame.cpp`, accepted
via `character-19-constructor`: **403/403 original code bytes**, zero
mismatches, **four reviewed relocations**. Original ELF/PE evidence was
independently confirmed using the canonical EFZ.exe: Secondary base
constructor at `0x40EAE0`, child vptr at `0x788CE0` (13 slots), exact
`kanna` NUL literal at `0x788CD8`, and CRT `strcpy` at `0x778080`.
The class view retains the reviewed **0x3458** allocation and makes
five child state integers (last = 60), five pairs of collision
coordinates, four command IDs and three 64-int scratch arrays visible.
Eight bytes at +0x314C and four trailing bytes at +0x3454 remain
unknown and uninitialized rather than being invented.

The only two original constructor callers were rebuilt with the new
class view. The 3,495-byte `Scene1::LoadCharacter` and 2,651-byte
`Scene2::LoadCharacter` remain **fully Exact** (97/97 and 76/76
relocations) including complete switch-table ownership. Compiler-local
label numbers shifted by **+8** for 25/26 operands; symbols were
rebound simultaneously by their *unchanged offsets and original target
destinations*, avoiding text-substitution cascades, then all bytes
were strictly compared. New public proofs:
`docs/evidence/kanna-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`.
The unrelated historical stale-header certificates were not
silently refreshed, and no full cold replay was run.

### NayukiB Character17 Slot01: 1,080-byte two-layer gauge render Exact

Canonical NayukiB `Character17` original vtable slot1 at
`0x00788FBC` selects the complete native `Character17::Slot01`
`[0x00741680,0x00741AB8)`, **1,080 code bytes**. The authored
natural C++ `src/Character17Render.cpp` reproduces its two real
sprite-gauge draws, gated by field314c>0. The base gauge uses
pattern43 frame0 at full width; its overlay uses pattern44 frame0
with width `field3150 * frame.width / 3000` and clips both source
and destination rectangles. The original player0 destination is
X=49-frame.u, Y=31-frame.v; alternate player orientation uses
X=271+frame.u-width, including the clipped width for the overlay.

Pinned VC7.1 `/Od /G6 /MT /Gy /W3` selected strict replay confirms
**1,080/1,080 original machine-code bytes, eight independently
native-bound COFF REL32 calls, and zero differences**. The six
original MakeSurfaceRect calls resolve to 0x0040C590 and both
Video::DrawSurface calls to 0x00409A90. Original owner boundaries,
vtable selection and native call targets were independently checked
before registration.

The correct natural-C++ multiplication order **`field3150 *
frame.width`** matters for exact VC7.1 codegen: swapping the operands
produced a 1,068-byte function with different register transfers,
despite the same arithmetic result. The accepted source restores
original registers and the complete 1,080-byte owner without ASM
or byte wrappers. Certificate:
`docs/evidence/character-17-slot01-exact.json`.
Exact native codegen alone does not establish whole-game linkage
or runtime behavior of the rendering callee.

### NayukiB Character17 lifecycle and special timer: six complete Exact owners

Canonical `Character17` vtable `0x00788FB8` identifies six original
full native owners, now authored in `src/Character17Lifecycle.cpp`.
The pinned VC7.1 `/Od /G6 /MT /Gy /W3` **selected-only strict native
replay proves 767/767 original bytes, five bound original calls and
zero differences**, including the full nontrivial timer Slot08:

| NayukiB method | Native address | Exact bytes |
| --- | --- | ---: |
| InitializeState | `0x0073E970` | 322 |
| ResetPose | `0x0073EAC0` | 58 |
| RemoveLocalEffect | `0x0073EB00` | 80 |
| Slot03 | `0x0073EB50` | 19 |
| Slot08 | `0x00741AC0` | 241 |
| EmitLocalEffect | `0x00741BC0` | 47 |

InitializeState zeros eight character-specific ints, sets five
native X/Y collision pairs, clears three 64-int effect arrays, then
calls reviewed `Secondary::InitializeState` at `0x40EDF0`.
ResetPose zeros three child ints and delegates to `0x40F110`;
RemoveLocalEffect zeroes all three indexed arrays and calls base
`0x412E60`. Slot03 calls `Secondary::UpdateLocomotionState` at
`0x40E740`; EmitLocalEffect first invokes virtual removal for
`effectWrite` then base `0x412B10`.

**Slot08 is a complete 241-byte resource/timer handler, not an empty
leaf**. It clears `field3150` and `field314c` when its countdown is
nonpositive, either fighter is no longer alive, or the animation
is within state IDs 50–149. If the countdown remains positive, it
adds `field3154` to `field3148`, wraps values above359 by subtracting
360, and decreases `field3150` by2 before clearing both state fields
on expiry. The **50–149 branch is original and deliberately opposite
to an initially plausible outside-range hypothesis**; two branch
displacements differ until fixed. No relocations exist in Slot08.

Evidence: `docs/evidence/character-17-lifecycle-exact.json`.
All six original vtable pointers and complete function extents are
independently checked; this is original-bound codegen Exact, not
whole-game linkage/runtime equivalence.

### NayukiB constructor: complete exact code generation (2026-11-09)

`Character17::Character17` at `0x0073E790` is now a natural C++ source
owner (`src/Character17Frame.cpp`) matching **472/472 bytes** with
**4/4 reviewed original relocations** under VC7.1. The four bindings
are the reviewed Secondary base constructor at `0x40EAE0`, the
13-slot child vtable at `0x788FB8`, original `nayukiB` NUL literal
at `0x788FB0`, and CRT `strcpy` at `0x778080`. The 0x3458 view
contains eight explicit initial state integers and three 64-int
scratch arrays. The remaining child defaults are five pairs of
collision coordinates, seven command bytes, and surfaceCount=641.
The original command byte sequence belongs to **commands[0..6]**;
initially assigning some of them at [10..13] produced seven literal
code-byte differences despite the correct overall function length.
Correcting their offsets produced an exact complete comparison.

Both actual constructor consumers were selectively rebuilt and still
exact: `scene-create-character` has **3495/3495** bytes with **97**
relocations and `scene-loading-character` has **2651/2651** with
**76** relocations, including owned local tables. Compiler-local
label numbers shifted +9; all 25/26 changed symbols were rebound
simultaneously at the same relocation positions to the exact original
jump destinations before complete byte checks. Canonical evidence:
`docs/evidence/nayukib-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`. These focused
checks neither refresh unrelated stale certificates nor imply full
linked/runtime equivalence; no full cold replay was run.

### Kano Slot06 partial original-bound state reconstruction

Original Kano `Character20::Slot06` vtable `0x00788C90` selects
`[0x006429C0,0x006536B5)` (**68,853 native code bytes**) plus
137 four-byte switch entries and 316 selector bytes (136 live,
180 default). Natural source `workbench/kano-state/Character20State.cpp`
now matches `[0x006429C0,0x0064C750)` = **40,336 original bytes /
11,096 x86 instructions**, selected SHA-256
`c919786c0a1cb38c73818936db0dd297c6f02574021224c7a636f59ad7b31f75`.
Default plus **102 reviewed native live cases** through249.

Pinned VC7.1 `/Od /G6 /MT /Gy /W3` selected checker validates all
**11,096 original instruction offsets/widths/forms**, **1,032
internal / 136 outbound native branch targets**, **906 original-
bound COFF call/float refs** and two switch table operands. The
candidate stack0x148 differs from full canonical0x4A4 but uses the
same six-byte instruction width. Selected prefix ONLY, NOT Exact.

State249 (822 bytes) now implements Kano's actual complex aerial
throw: early screen offset/shake, opponent facing inversion,
frame2/3/4 positional tracking and action state changes, frame5
`ApplyDamage(1200,500.0)` and opponent X/Y knockback (-1.0,-2.3),
strict landing >0 and frame12 gravity0.035. The original animations
and relative/float/direct call operands are native-reviewed.
**Next state250 begins at `0x0064C750`**. Remaining 34 original
case bodies, full stack/switch tables/shared return open.
No cold full replay or credit for neutral probe markers.

#### Kano state254 independent structural island (unaccepted)

State254 native `[0x0064CB5F,0x0064CEA2)` comprises **835 original
bytes / 223 instruction boundaries**. New natural C++ in the Kano
workbench reconstructs the full charged dual-effect, resource-cancel,
frame16 launcher and effect owner/position arithmetic. Scoped script
`check_case254_shape.py` original-binds **20 internal branches, 3
shared-return branches and 10 native COFF operands**, and verifies
all 223 instruction shapes after abstracting EAX/EDX/ECX register
selection. The original concrete register bytes do **not** match and
case250 still blocks the strict continuous prefix. Thus case254 is
**NOT full or partial Exact acceptance** and changes neither formal
function ledger nor original-bound continuous prefix of 40,336 bytes.

#### Kano cases255–256: native-bound but unaccepted special tiers

The original states255/256 each span 858 bytes and 228 x86
instructions. The natural workbench C++ now implements original
charge10000 thresholds with 5000/2500 residues, native effect types
0x1BC/0x1BD, exactly paired effects0x196/0x197, and 20/50 meter
cost. A strict-scope register-abstracted checker
`workbench/kano-state/check_case255_256_shape.py` independently verifies
**1,716 original bytes / 456 matching x86 instruction positions,
40 internal jumps, 6 original return jumps and 20 original-bound
COFF call/float operands**. These are **independent structural
islands only**, NOT Exact; the continuous selected strict checkpoint
remains before original state250 at `0x0064C750` (40,336 bytes).

#### Kano state257 independent 899-byte structural island

Kano case257 original `[0x0064D556,0x0064D8D9)` is reconstructed in
natural C++ and checked by
`workbench/kano-state/check_case257_shape.py`. **241 native instruction
positions/widths/register-abstracted forms**, **22 exact local
branches**, **3 canonical returns**, and **10 original-bound
COFF/IEEE-754 operands** match. Frame17 launches native effect0x191
at X+facing*38/Y−45, frame19 rewinds three poses once, with distinct
field316c counter and effect owner semantics. This is **NOT Exact**:
concrete register allocation remains open after case250, and the
strict original prefix stays 40,336 bytes. No formal ledger credit.

#### Kano state257: 899-byte charged finisher structural island

Native case257 `[0x0064D556,0x0064D8D9)` has **899 original code
bytes / 241 x86 instructions**. Authored natural C++ includes the
charge/command-cancel sequence, dual `0x196`/`0x197` effects, frame17
`0x191` launch with facing-dependent X/Y, and frame19 conditional
three-frame rewind. `check_case257_shape.py` verifies all 241 original
register-abstracted instruction forms/widths/offsets, **22 internal
and 3 native shared-return branches**, and **10 original-bound
call/IEEE-754 operands**. The concrete register assignment still
differs; this is **NOT Exact**, and does not extend the independently
strict native prefix past 40,336 bytes (state250 remains open).

#### Kano state258 original-bound triple-impact structural island

New native source case258 covers **1,254 original bytes / 330
instruction locations** of the 68,853-byte Kano boss. The triple
0x191 impact effects, frame17 tier, 0x196/0x197 paired startup,
charge/cancel gates and up-to-two frame19 rewinds are implemented in
real C++. The independent `check_case258_shape.py` audits **23
internal + 3 shared-return native jumps, 14 native-bound COFF/float
operands**, the 330 native opcode forms/widths/positions and pinned
canonical SHA. Concrete VC7.1 register allocation differs after
state250; thus **NOT Exact** and it does not expand the independently
accepted 40,336-byte continuous prefix or full Exact ledger.

#### Kano state259: native five-impact structural island

The natural C++ for state259 covers the full **1,586 original bytes /
414 x86 instruction positions** of `[0x0064DDBF,0x0064E3F1)`.
Its real charge10000 and residue2500, three-tier field3138 paths,
five effect0x191 emissions at distinct Y offsets, meter-10 per hit
and three-round frame19 rewind were directly reconstructed.
`check_case259_shape.py` original-binds 414 register-abstracted
instruction shapes/widths/offsets, **24 internal + 3 shared-return
branches**, and **18 call/IEEE-754 operands**. These are structural
island comparisons only, **NOT whole Exact**; the strict original
Kano prefix remains 40,336 bytes pending case250 closure.

#### Kano case259 original-bound 1,586-byte island (NOT Exact)

The charged special case259 `[0x0064DDBF,0x0064E3F1)` is authored
in full as natural C++ in the Kano state workbench. Independently
original-bound diagnostic `check_case259_shape.py` verifies the
**414 original instruction positions/widths/register-abstracted
forms**, **24 original in-state jump destinations**, **3 original
shared-return targets**, and **18 original COFF call/IEEE-754 operands**.
Its three stages issue five original `0x191` effects at Y−45,
Y−20/−70 and Y+5/−95, all with X+facing*38, native owner/layer,
charge residue2500, meter−10, and frame19 looping until field3138=3.
Correct assignment order was necessary to match compiler instruction
structure. This is **not native byte Exact**, because state250's
concrete register mismatch is still open. The strict selected
original prefix remains 40,336 bytes, unchanged; no formal
acceptance/ledger credit for this case.

#### Kano case260 independent original-bound island (NOT Exact)

The original 821-byte state260 `[0x0064E3F1,0x0064E726)` is
now authored as real natural C++ in the Kano Slot06 workbench.
Its `check_case260_shape.py` confirms **all 220 original x86
instruction positions/widths/register-abstracted forms**, **20
internal branch destinations**, **3 shared-return paths**, **9
independent original COFF call/IEEE-754 operands** including
500.0 and -80.0 double constants. The frame12 effect0x1B8
at raw positionX/Y=-80.0 and native sound/counter writes were
carefully reconstructed; ordering of original frame7 reset,
frame3 paired effects and `effect.owner`/facing mattered. **Not
native Exact** until state250's concrete-register phase is solved;
strict contiguous original-bound prefix remains 40,336 bytes.

### Kano Character20 Slot08: 765-byte native Exact meter/effect controller

The canonical Kano `Character20` vtable slot8 at **`0x00788C98`**
points to the original 765-byte `Character20::Slot08`
`[0x00657B70,0x00657E6D)`. Natural C++ in `src/Character20Slot08.cpp`
compiled with pinned VC7.1 `/Od /G6 /MT /Gy /W3` has passed strict
selected-only native replay: **765/765 code bytes, 16 independently
original-bound COFF call/IEEE-754 operands, zero differences**.

The function constructs a genuine EffectSpawn and resets its defaults,
counts time when the opponent is not in hitstun and Kano's state
is below300, and uses **two separate meter-dependent thresholds**
computed with original x87 `double(meter)*0.001` and 0.5 factor.
The second additionally applies when state3 is active. A crucial
original branch requires **`velocityX == 0.0`** rather than `!=0.0`
when accumulating the next 630-tick counter; reversing this single
condition changes the x87 `jpe`/`jpo` parity and was the final byte
difference in the selected comparison. On expiration it adds 300
meter and emits effect0x19B at positionY-50 with original owner flags.

A separate periodic effect sequence decrements field3160 and
conditionally emits native effect0x1C3 using the original
`RandomRange(0,240)` integer, facing-independent field3164-based
`*192.0` adjustment, fixed Y=-480 and 180-frame reset. A **single
combined natural C++ arithmetic expression** must hold the X
accumulator across the random and float-conversion calls. This
produces the exact original `push esi` prologue and saves the native
stack layout; splitting into three statements changes compiler
allocation even though the arithmetic appears equivalent.

Original native DIR32 literals are individually resolved to
IEEE-754 values **0.001, 0.5, 0.0, 50.0, 192.0, -480.0**; original
REL32 helpers include EffectSpawn ctor at0x405490, original
ResetLocalEffectSpawn at0x413090, `RandomRange` at0x4108A0 and
`__ftol2` at0x7783B8. Exact native vtable selection, original
complete owner extent and all 16 relocations were reviewed before
registration. Proof: `docs/evidence/character-20-slot08-exact.json`.
This is complete codegen Exact for one owner, not whole-game runtime
or linkage equivalence.

#### Kano states261/262 original-bound paired launcher islands

Native cases261/262 each comprise **844 original code bytes / 225
instruction locations**. Their fully authored natural C++ includes
original distinct full-charge residue5000/2500, frame12 effects
0x1B9/0x1BA, and native 20/50 meter cost, while preserving separate
sound and effect-counter write ordering. Original-bound audit
`workbench/kano-state/check_case261_262_shape.py` verifies **450
instruction positions/register-abstracted forms, 40 internal and
6 shared-return native jumps, and 18 original COFF call/float
operands**. This is a native structural island, **NOT full Exact**;
the real stack and original case250 compiler phase remain open.

#### Kano states263/264 native structural islands

Authored C++ now includes the native **809/812-byte cases263/264**
with distinct frame12 0x199 launcher X offsets ±110/160 (facing),
Y=−40, charge+300 frames3–5, frame6 reset, and original animation
rewind. Dedicated `check_case263_264_shape.py` original-binds **434
original instruction offsets/forms/widths**, **38 internal plus 4
canonical shared-return branches**, and **16 original COFF call/float
operands**, using both canonical SHA-256 extents. The register-
abstracted shape matches, but concrete-register bytes are not Exact;
the strict prefix still ends before case250 (40,336 bytes).

#### Kano states265–267: triple-effect attack islands

Three original native Kano cases have fully authored natural C++:
265 (492 bytes), 266 (498), 267 (498), each 132 original x86
instructions. They emit three layer1/group2 effect0x1A2 images at
frame3 with distinct original facing-scaled X ranges and Y offsets
-480, -520, -530; native completion returns to state0 with exact
pose/face call ordering. `check_case265_267_shape.py` independently
pins three original SHA-256 subranges and matches **396 native
instruction offsets/forms/widths**, **18 local + 3 shared-return
branches**, and **24 original-bound COFF REL32 calls**. This is a
structural island only, NOT full Exact, due pending native concrete
register closure after case250; 40,336 strict Boss prefix unchanged.

#### Kano states268–269: original airborne recovery islands

Both native 447-byte case bodies (268 and269, 123 x86 instructions
each) are natural C++ with original entry velocityX/Y×0.5,
gravity0.01, meter+45, effect0x197 at frame2, frame7 three-tier
loop, and gravity0.035/state9 exit. The original-bound checker
`check_case268_269_shape.py` pins both original SHA-256 hashes,
**246 instruction offsets/widths and register-abstracted forms**,
**16 internal and 4 shared-return branches** and **12 native COFF
call/float references**. Structural island only, **NOT Exact**;
strict contiguous Boss prefix remains 40,336 bytes.

#### Kano state270 resource-backed four-pulse airborne structural island

Original `[0x0064FD61,0x00650140)` is **991 code bytes / 265 x86
instructions**. New C++ restores native resource spending by
field0120, context effect0x21, frame2/field313c-triggered four
local0x197 effects, velocity/landing gravity updates and frame7
repetition. Original-bound checker `check_case270_shape.py` confirms
265 native instruction offsets/widths/register-abstracted forms,
**14 original internal and 2 shared-return branches**, **17 independently
native-bound COFF call/IEEE-754 operands**, and the canonical
SHA-256. This is **NOT full Exact** due to the unresolved case250
concrete-register phase; 40,336-byte strict contiguous prefix is
unchanged.

#### Kano state270 original-bound airborne multiwave island

The source-authored Kano state270 spans original
`[0x0064FD61,0x00650140)`, **991 native bytes / 265 x86 instruction
positions**. Its original first-frame half-speed, resource cost,
stage effect0x21 and four follow-on effect0x197 bursts at staged
field313c intervals are implemented in real C++. The independent
`workbench/kano-state/check_case270_shape.py` validates **265
original register-abstracted instruction forms, 14 internal and 2
shared-return branches, 17 original-bound COFF call/float operands**
and the pinned native SHA. This is a structural island, **NOT full
Exact**; the strict Kano code prefix remains 40,336 bytes pending
case250 compiler-register closure.

#### Kano case300: super-sequence structural native island

State300 original `[0x00650140,0x006505D0)` is **1,168 machine-code
bytes / 305 original x86 instructions**. The authored natural C++
restores hitstop, resource spend1000, stage impact/tint, a frame3
paired local effect, charge10000 fast-forward and multi-path frame16
impact with frame18 rewinds. The selected
`workbench/kano-state/check_case300_shape.py` binds all **305 original
instruction offsets/widths/forms**, **27 internal + 2 shared-return
jumps** and **13 original COFF call/IEEE-754 operands**. Concrete
register allocation still differs in the original state250 phase,
so this is native-bound structural evidence, **NOT full Exact**;
strict continuous Kano prefix remains **40,336 bytes**.

#### Kano state300 native-bound super startup island

New natural C++ reconstructs the full **1,168 original code bytes /
305 x86 instruction positions** of Kano state300 at
`[0x00650140,0x006505D0)`. It includes authentic frame13 freeze,
1,000-meter cost, SetTint and effect0x44, frame3 paired local effects,
frame16 0x1C7 and tiered animation rewinds. Scoped
`check_case300_shape.py` pins all **305 instruction widths/offsets
and register-abstracted forms**, **27 original internal plus 2
shared-return branches**, **13 true COFF call/IEEE-754 operands** and
canonical SHA. This is a separate original-bound **structural island,
NOT complete Exact** while the strict Boss prefix remains 40,336 bytes.

#### Kano state301 original-bound second-tier super island

Natural Kano `Slot06` C++ now includes state301 original
`[0x006505D0,0x00650992)` = **962 code bytes / 254 x86 instruction
positions**, with distinct 2,000-meter freeze/tint sequence,
context0x45/palette5, frame15 0x1A3 local pulse and six-round
frame19 repetition. Native checker `check_case301_shape.py`
independently validates the pinned SHA, **254 native instruction
widths/offsets/register-abstracted forms**, **20 internal and 2
shared-return jumps**, and **13 native COFF call/float references**.
This is a structural island, **NOT complete original-owner Exact**;
the strict selected contiguous Boss prefix remains 40,336 bytes.

#### Kano state302: shaken super native structural island

Case302 `[0x00650992,0x00650D10)` is **894 bytes / 235 original
x86 instructions** of natural C++ including unconditional
`SetHorizontalShake(50,3)`, meter−3000 at frame10, stage0x46
palette0x40, frame13 effect0x1C1 and original `field0030=1`
effect payload. `check_case302_shape.py` verifies **235 original
instruction widths/forms/positions**, **18 native internal and 2
shared-return jumps**, and **13 original-bound REL32 operands**.
This is a register-abstracted structural island, **NOT full Exact**;
state250 still blocks the strict 40,336-byte continuous prefix.

#### Kano state303 884-byte super-launch structural island

The natural C++ state303 reproduces **884 original code bytes /
233 native instruction boundaries** at `[0x00650D10,0x00651084)`.
It implements native frame13 freeze/tint/spend1000 plus frame14
0x19C local launcher and charges/rewinds. Scoped
`check_case303_shape.py` confirms native SHA, **233 x86 register-
abstracted opcode forms/widths/offsets**, **18 internal and 2 shared-
return original branches**, and **13 direct-call COFF operands**.
This remains a structural island; concrete-register parity and
whole Boss Exact are still open at state250.

#### Kano state304 1,199-byte original-bound four-wave super island

New natural C++ state304 `[0x00651084,0x00651533)` rebuilds the
original **1,199-byte / 316-instruction** super with frame9 freeze,
2,000-meter cost, frame13 four local effect launches and
SetVerticalShake(4,0). Focused `check_case304_shape.py` original-
binds **316 register-abstracted native x86 instruction positions/
widths/forms**, **18 internal and 2 shared-return branches**,
**20 COFF call/float references** and canonical native SHA.
It remains an independent structural island, NOT whole-function
Exact while state250 has unresolved concrete VC7.1 registers.

#### Kano state305: 1,109-byte original-bound timed-aura super island

Authored natural C++ reconstructs Kano state305 native
`[0x00651533,0x00651988)` with **1,109 bytes / 292 x86 instruction
positions**. It restores 3,000-meter freeze/tint/context effect,
frame13 0x1C2 aura launch with 600-tick field3160 timer,
`Context::SetSceneTimer(15)` and two independent frame12/17 loop
bounds. Scoped `check_case305_shape.py` original-binds **292 x86
widths/offsets/register-abstracted forms**, **23 internal + 2
shared-return branches**, **14 COFF call/float operands** and
canonical native SHA. This is structural evidence, **NOT complete
Exact** while case250 concrete registers remain unclosed.

#### Kano case305: original-bound 1,109-byte timed super

Natural Kano C++ now includes original state305
`[0x00651533,0x00651988)` (1,109 code bytes / 292 x86
instructions). It has the original 3,000 meter expenditure,
frame13 local0x1C2 aura, repeated frame12/17 states and
`SetSceneTimer(15)` during later frames. Scoped
`check_case305_shape.py` verifies 292 original register-abstracted
instruction positions/widths/forms, **23 internal and 2 shared-return
branches**, **14 independently bound call/float operands**, original
SHA. As with other case250-gapped states this is structural source
evidence, **NOT full Exact**; strict prefix remains 40,336 bytes.

#### Kano cases306/307 timed super follow-up structural islands

Two real C++ cases `[0x00651988,0x00651CC5)` and
`[0x00651CC5,0x00652002)` restore **1,658 original native bytes /
416 x86 instructions** with original frame2 120-hitstun impact,
charge+200 and timed aura loops. State306 uses meter−1000/0x19E,
3 aura launches and invulnerability15; state307 uses
meter−2000/0x19F, 4 launches and invulnerability45. Independent
`check_case306_307_shape.py` freezes native SHA-256 boundaries,
all 416 register-abstracted instruction forms/widths/offsets,
38 internal and 2 return branches and 18 original COFF call refs.
These are structural islands, **NOT accepted full Exact**; the strict
original-bound Kano prefix remains 40,336 bytes before state250.

#### Kano state308/309 original-bound super islands

Source-authored Kano states308/309 cover **863+894=1,757
native bytes / 454 real x86 instructions**, respectively a
scene-timed meter−3000 0x1A0 aura and a stage9 meter−2000
frame12 0x1AE strike. The dedicated
`workbench/kano-state/check_case308_309_shape.py` validates original
SHA-256, all 454 original instruction widths/offsets and register-
abstracted opcode forms, **38 internal and 3 canonical shared-return
branches**, and **23 independently bound original REL32 calls**.
State312 is currently an authored draft but awaits original-sized
return jump closure; it is not counted in this proof. These are
structural islands only; **NOT full-owner Exact**. The strict Kano
prefix remains 40,336 bytes pending original case250.

#### Kano Slot06 complete 136-case structural reconstruction (NOT Exact)

Natural `workbench/kano-state/Character20State.cpp` now implements
**every one of 136 native live case IDs**. The pinned native VC7.1
compile reserves the original **0x4A4** frame and produces **68,853
code bytes + 548 native pointer-table bytes + 316 selector bytes**.
The independent original-bound `check_full_shape.py` verifies **all
18,634 native x86 instruction offsets/widths/abstracted forms, 1,810
relative branch targets, 1,271 original direct-call/float COFF
operands and 139 local switch/dispatch relocations**. Every table
pointer resolves to the original selector target, and all **316
selector bytes** match original exactly.

**No full Exact claim:** **125 non-relocation code bytes** remain
concretely different within **123 x86 instructions** of native
cases250 (17), 251 (79), 254 (27). The strict original-bound
continuous prefix remains **40,336 bytes**; the rest is full-source
structural matching only, not accepted complete reconstruction.
The compiler-register expression ordering and a future full strict
replay remain open. No all-unit cold replay or fake probe markers.

### Kano Character20 Slot01: 1,643-byte original Exact three-layer gauge renderer

The original Kano `Character20` vtable slot1 at `0x00788C7C`
identifies the **complete 1,643-byte** original render function
`[0x00657500,0x00657B6B)`. Authored natural C++ in
`src/Character20Render.cpp` reconstructs **three independent
graphical layers**: a full-charge pattern42 when field3150 is10000;
an intermediate full-size pattern43 for0<field3150<10000;
and pattern44 clipped to `field3150 * frame.width / 10000` for
the same intermediate range. Every layer selects original player0
or player1 source/destination rectangle geometry with 49/271
alignment and renders the correct indexed `surfaces[frame.texture]`
with the native colorKey. The `field3150*frame.width` multiplication
order is required for original VC7.1 register allocation and idiv.

Pinned VC7.1 `/Od /G6 /MT /Gy /W3` original-bound **one-unit strict
replay proves 1,643/1,643 original code bytes, 12 exact native
COFF REL32 call destinations and zero differences**. Nine independent
`MakeSurfaceRect` sites original-bind to `0x0040C590`, and three
`Video::DrawSurface` sites to `0x00409A90`. The real original
vtable, whole native extent and every native call operand were
checked prior to Exact registration. Proof:
`docs/evidence/character-20-slot01-exact.json`.
The underlying Video callee is not separately accepted; a complete
Exact render **caller** does not establish whole Windows runtime
linkage or actual graphics output parity.

### Shiori Character08 Slot08: 11-byte original Exact virtual passive hook

Original Shiori vtable at 0x00787DF8, slot8 at 0x00787E18,
selects a complete **11-byte** `Character08::Slot08` owner
`[0x004261B0,0x004261BB)`. Authored natural C++ in
`src/Character08Slot08.cpp` deliberately implements the actual
empty hook. The selected original-bound VC7.1 `/Od /G6 /MT /Gy /W3`
strict replay proves **11/11 identical code bytes, zero relocations
and zero differences**, with native function boundaries and vtable
independently confirmed. Evidence:
`docs/evidence/character-08-slot08-exact.json`. It is a small
complete Exact leaf, independent of the ongoing much larger
Character04 and Kano state-Boss reconstruction.

### Character04 Slot02: 4,404-byte original Exact prioritized command parser

Original vtable slot2 `0x00788B84` selects complete native
`Character04::Slot02` `[0x0061A860,0x0061B994)` of **4,404 code
bytes**. Real authored natural C++ in `src/Character04Commands.cpp`
scans **14 separate prioritized input patterns** across the
180-slot circular input history, converts facing-dependent
low-nibble directions and high-nibble button bits into native
recognized-command values, and preserves the original early
returns and priority ordering. This is a complete, nontrivial
command parser, not a simple forwarding stub.

Pinned original VC7.1 `/Od /G6 /MT /Gy /W3` **strict selected-only
original-bound replay gives 4,404/4,404 native bytes, 1,268 native
x86 instructions, zero COFF relocation sites and zero differences**.
Original code SHA-256:
`28150b6b0903b873fc94413a0cdb1e01bc03cae48d13c89636860bb50916037d`.
The exact source differs materially from the related Makoto command
parser: native Character04 does not run Makoto's 0x78 opening command,
replaces Makoto's special 0x60 window with a real three-stage
recognition pattern, and omits two non-native start-of-pattern
meter and character-state gates. All 14 loop bounds, stores,
priority exits and register-specific instructions are fully
matched. Original vtable and complete owner boundary were reviewed
independently. Certificate:
`docs/evidence/character-04-slot02-exact.json`.
Exact command decoding does not itself establish all gameplay
runtime or external Windows linkage equivalence.

### Character04 Slot06: original-bound 59,143-byte state boss workbench

The complete native contribution at 00607930 ends at 006163A8: 59,143 code
bytes, 556 address-table bytes and 325 selector bytes (60,024 complete bytes).
Origin and boundaries are reviewed separately from source acceptance.

The superseded draft used assembly and a split stack allocation; its verifier
patched the prologue and literal operands in a generated final image. That
byte equality was not unmodified native C++ codegen and supplies no whole-owner
Exact proof. The obsolete draft, validators and image reports were removed
after the complete natural candidate became available. Accepted small helper
owners remain independently ledgered; they do not establish this state owner.

The fresh complete natural replacement is now in `workbench/mai-state`.
Its serial pinned VC7.1 build restores the native 60,024-byte extent and 0x2E8
frame, all 16,130 instructions, all concrete branch destinations and all 1,345
original-bound relocations. Strict comparison still has 189 register-byte
differences across states255/256 and 262/263. The two gaps start at 00611F8E
and 00612D17. Increment/condition fusion, nested equivalent tests and reversed
integer comparison operands were byte-neutral and reverted. The README records
current repro context. Canonical selected replay of unaccepted unit
`character-04-slot06` reproduces all 189 differences and 59,835 matched bytes.
This replacement is not Exact and receives no ledger credit.

### Character04 Slot01: 2,248-byte four-layer native Exact renderer

Original `Character04` vtable slot1 at **`0x00788B80`** selects the
complete native owner `[0x00619D50,0x0061A618)` of **2,248 executable
code bytes**. Authored natural C++ at `src/Character04Render.cpp`
performs four genuine patterned draws with player-dependent geometry:
when child field3148>0 and field3144!=3, it draws a full
`patterns[41].frames[0]` sprite; when field3144==3, it draws full
`patterns[42].frames[0]`. The other two layers draw patterns43 and44,
respectively clipped to **field3148*frame.width/10000** and
**field3148*frame.width/1200**, in opposite player-facing coordinate
systems, using original rectangle X=49-frame.u or
(frame.u+271)-clippedWidth, Y=31-frame.v, and original texture/colorKey.

The selected one-unit pinned VC7.1 `/Od /G6 /MT /Gy /W3` oracle gives
**2,248/2,248 original code bytes, 16 separately original-bound REL32
calls and zero byte differences**. The full original owner includes
**12 original `MakeSurfaceRect` calls** at 0x0040C590 and **four
`Video::DrawSurface` calls** at 0x00409A90. A crucial real C++
code-generation detail: reversing the order of the integer operands
from `frame.width*field3148` to **`field3148*frame.width`** produces
the original additional VC7.1 MOVs and exactly the native 2,248-byte
form. The inverse order was only 2,230 bytes and cannot be accepted.
A private source-local field view preserves shared `CharacterViews.h`.
All 16 original call destinations and vtable slot were verified
independently. Certificate `docs/evidence/character-04-slot01-exact.json`.
The Video::DrawSurface *callee* remains independently unaccepted;
this is exact caller codegen, not whole-game runtime/linkage parity.

### Character04 lifecycle: five complete original Exact owners (526 bytes)

Native Character04 vtable `0x00788B7C` independently selects five
complete virtual methods in authored natural C++
`src/Character04Lifecycle.cpp`. Pinned VC7.1
`/Od /G6 /MT /Gy /W3` one-unit strict original-bound replay proves
**526/526 native code bytes, five native COFF REL32 calls, zero
byte differences**:

| Complete Character04 method | Native entry | Exact bytes |
| --- | --- | ---: |
| InitializeState | `0x00616570` | 322 |
| ResetPose | `0x006166C0` | 58 |
| RemoveLocalEffect | `0x00616700` | 80 |
| Slot03 | `0x00616750` | 19 |
| EmitLocalEffect | `0x0061A830` | 47 |

The 322-byte **InitializeState** restores original short collision
pairs `(-23,-58)`, `(-24,0)`, `(4,-8)`, `(7,-12)`, `(30,-22)`,
zeros child integer state fields at `0x3138`–`0x3154`, and clears
all three 64-element local effect int arrays starting at offsets
`0x3158`, `0x3258`, `0x3358` in original loop order, then calls
`Secondary::InitializeState` at `0x0040EDF0`. ResetPose clears
three child ints and calls base at `0x0040F110`; per-index
RemoveLocalEffect clears three fields and delegates to base
`0x00412E60`; Slot03 delegates to original locomotion state
`0x0040E740`; EmitLocalEffect calls the **virtual** removal slot
before base emission `0x00412B10`. Original vtable entries and
all five complete owner boundaries and native call destinations
were independently verified. A private offset-accurate child-field
view avoids altering the already-accepted shared class header.
Evidence `docs/evidence/character-04-lifecycle-exact.json`.
Codegen Exact is not whole-game linkage/runtime parity.

### Character04 Slot08: 528-byte original Exact passive state controller

The original Character04 vtable at `0x00788B7C`, slot8
`0x00788B9C`, identifies complete native `Character04::Slot08`
`[0x0061A620,0x0061A830)`, **528 original code bytes**.
Ordinary authored C++ in `src/Character04Slot08.cpp` uses an
**offset-accurate, provisional local field view**, not modifications
to shared CharacterViews.h: `0x3144` selects behavior, `0x3148`
is countdown, `0x3150` determines alternate countdown rates.
During active countdown the original state3 subtracts another tick;
state1 subtracts4, state2 adds1, state3/4 subtract1.
State4 also clears meter and invokes `Context::SetSceneTimer(3)`.
When countdown expires, state3 emits effect type1/palette11 with
integer X and Y from **positionY−40.0**, then resets child counters.
State4 restarts state3 with counter1200 outside state IDs324/325.

Pinned VC7.1 `/Od /G6 /MT /Gy /W3` selected-only original-bound
strict replay proves **528/528 complete original code bytes,
7 independently native-bound COFF call/IEEE-754 operands and zero
differences**. Native targets are EffectSpawn ctor0x405490,
`ResetLocalEffectSpawn`0x413090, SetSceneTimer0x4080C0,
`__ftol2`0x7783B8 (2), 40.0 literal0x787CE0 and
`Context::EmitEffect`0x407100. The initial 30.0 candidate
*matched nonrelocated instruction widths* but failed float binding;
correcting to native **40.0** resolved the full Exact oracle.
No ASM wrappers, padding or whole runtime claims.
Certificate: `docs/evidence/character-04-slot08-exact.json`.

### Kano Character20 lifecycle and local effect management: five Exact owners

The canonical `Character20` vtable at `0x00788C78` selects five
new original-owner complete implementations in
`src/Character20Lifecycle.cpp`. The pinned VC7.1
`/Od /G6 /MT /Gy /W3` selected original-bound strict oracle matched
**617/617 complete native bytes**, with **five original REL32 base
calls** and **zero differences**:

| Kano owner | Original address | Exact code bytes |
| --- | --- | ---: |
| InitializeState | `0x00653C30` | 413 |
| ResetPose | `0x00653DD0` | 58 |
| RemoveLocalEffect | `0x00653E10` | 80 |
| Slot03 | `0x00653E60` | 19 |
| EmitLocalEffect | `0x00657E70` | 47 |

InitializeState resets fifteen child integer fields at offsets
`0x3138..0x3170`, writes the five original X/Y collision offsets
(-4,-57), (18,0), (21,-12), (18,-15), (38,-39), zeros three
64-int local-effect arrays `field3174`/`field3274`/`field3374`, and
calls `Secondary::InitializeState` at `0x40EDF0`. ResetPose clears
three child integers then calls `Secondary::ResetPose` (`0x40F110`).
RemoveLocalEffect clears the signed-short index in all three child
arrays before base `RemoveLocalEffect` (`0x412E60`). Slot03 delegates
to `Secondary::UpdateLocomotionState` (`0x40E740`). EmitLocalEffect
calls virtual RemoveLocalEffect on `effectWrite`, then the base
emitter at `0x412B10`. Canonical vtable slots, the five complete
owner boundaries and every direct call destination were checked.

Evidence: `docs/evidence/character-20-lifecycle-exact.json`.
Selected codegen Exact does not establish whole-game linkage,
original compilation partition or runtime equivalence.

### Kano constructor: complete exact code generation (2026-11-09)

`Character20::Character20` at `0x00653A20` now has a reviewed natural
source implementation `src/Character20Frame.cpp`. The entire original
**523-byte** function matches the native VC7.1 result byte-for-byte
with **four** original-bound relocations: Secondary constructor at
`0x40EAE0`, Kano vtable at `0x788C78`, `kano` NUL literal at
`0x788C70`, and CRT strcpy at `0x778080`. Its 0x3478-byte class
view exposes fifteen initially zero state integers, three 64-int
scratch arrays, exact collision offsets and three command bytes,
retaining the four uninitialized trailing bytes rather than
inventing fields. This is a full constructor, not an unverified stub.

The two actual direct callers were rebuilt selectively and remain
**3495/3495 Exact with 97 relocations** (`scene-create-character`)
and **2651/2651 Exact with 76 relocations**
(`scene-loading-character`), including their owned jump tables.
A changed shared header renumbered 25/26 compiler-local labels by +17.
Their unchanged original target offsets and exact relocation positions
were verified before simultaneous symbol mapping, then the complete
caller bytes were compared independently. Public evidence:
`docs/evidence/kano-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`. Unrelated
stale-header certificates and whole-image/runtime checks remain open.

### Akiko Character16::Slot01: complete 3,887-byte Exact gauge renderer

The canonical Akiko vtable `0x00788F58`, slot 1 at `0x00788F5C`, selects
`Character16::Slot01` at `0x00724780`. Its complete native extent is
`[0x00724780,0x007256AF)`, **3,887 code bytes**, followed by one `CC`
alignment byte and `Character16::Slot08` at `0x007256B0`. Natural C++ is
implemented in `src/Character16Render.cpp`.

The renderer draws seven layers in the original order: pattern 43's meter
background; pattern 44's fill clipped by `field3148 / 1000`; three pattern 40
frames selected by `field3154`, `field3158` and `field315c`; pattern 41's
frame 0/1; and, while `field3160` is active, pattern 42's timed overlay.
During the timed state, each pattern-40 selection is overridden by frame 10
and pattern 41 switches to frame 1. The last overlay uses the original x87
`field3160 * 0.001` conversion and mirrored player-dependent placement.
Each layer uses its own source rectangle and player-dependent destination
rectangle before calling `Video::DrawSurface`.

A selected-only pinned VC7.1 `/Od /G6 /MT /Gy /W3` cold replay proves
**3,887/3,887 bytes, zero differences, and all 32 original relocations**:
21 calls to `MakeSurfaceRect` at `0x0040C590`, seven `Video::DrawSurface`
calls at `0x00409A90`, two `__ftol2` calls at `0x007783B8`, and two absolute
references to the original `0.001` constant at `0x00787FB0`. The relocated
candidate and original PE extent share SHA-256
`1b06e073da69094d3a03575824ae150d755f2447fa6dcc1cad378549d0b57afe`.
The vtable selection, full owner boundary, following alignment and every
relocation target were independently recorded. Proof:
`docs/evidence/character-16-slot01-exact.json`. This is complete-function
codegen Exact, not whole-game linkage or runtime parity.

### Akiko Character16::Slot04: 10,684-byte action-state dispatcher

The Akiko Character16 vtable at 0x00788F58, slot 4 entry
0x00788F68, selects Character16::Slot04 at 0x00721DC0. Its reviewed
native extent is [0x00721DC0,0x0072477C), 10,684 bytes. The final
instruction is the RET at 0x0072477B; four CC alignment bytes follow,
and Character16::Slot01 begins at 0x00724780. Boundary evidence:
docs/evidence/character-16-slot04-boundary-review.json.

The function is the large per-frame action-state dispatcher. It updates
buffered-input counters, checks the active sequence/frame flags and sequence
durations, evaluates state-specific action transitions, handles directional
command branches using the original x87 floating-point comparisons, calls
ClearBufferedButtons and FaceOpponent at transition points, and selects the
resulting action state. The natural C++ reconstruction is
src/Character16Action.cpp; SecondarySequence and SecondaryFrame accesses
use the recovered native structures rather than assembly or padding.

The pinned VC7.1 /Od /G6 /MT /Gy /W3 selected-unit build passes strict
COFF comparison: 10,684 / 10,684 bytes, zero differences, and all 92 original
relocation bindings exact. The full replay receipt and relocation inventory are
recorded in docs/evidence/character-16-slot04-exact.json; the build recipe and
original relocation declarations are in config/match-units.toml under
character-16-slot04. The source is ordinary authored C++ with native x87
comparisons, state transitions and early returns; it uses neither assembly nor
padding. Only this selected unit was replayed; no whole-game cold replay was run.

### Akiko Character16 Slot08: complete 1,310-byte Exact opponent/timer special

Original Akiko vtable `0x00788F78` points to the complete
`Character16::Slot08` owner `[0x007256B0,0x00725BCE)` of **1,310
native code bytes**. New authored natural C++ in
`src/Character16Slot08.cpp` faithfully reconstructs the complex
stateful function (not a trivial initializer): guards both fighters'
health, clears opponent field015c and local field3148 when the fight
ends, manages field0160 activation/expiry and resets four Akiko
child counters. While an opponent-tint countdown is active it calls
`Secondary::SetCharacterTint(0xCB,3)` and releases the opponent lock
at zero. Another timer adds `4-field0160` to field3154, carries
through field3158/field315c/field3160 in base10, calls
`Context::SetSceneTimer(3)`, advances the original even-frame
field314c sequence to36, and manages original opponent hitstun,
character sounds and multi-phase music fades. Native timer expiry
at 180 and states50–149 perform original exit/reset logic.

Pinned VC7.1 `/Od /G6 /MT /Gy /W3` **strict selected-only
original-bound replay proves 1,310/1,310 complete code bytes,
5 original COFF REL32 calls and zero differences**. The native
vtable target, full owner boundaries, three `Context::FadeMusic`
call operands (0x00406A70), one `Secondary::SetCharacterTint`
(0x00410AC0), and one `Context::SetSceneTimer` (0x004080C0)
were checked independently of the compiler output. Certificate:
`docs/evidence/character-16-slot08-exact.json`.
This is complete codegen Exact, not whole-game Windows linkage or
runtime proof.

### Akiko Character16 lifecycle and effects: five complete Exact owners

The canonical Akiko Character16 vtable at `0x00788F58` independently
identifies five complete original functions in
`src/Character16Lifecycle.cpp`. Pinned VC7.1 `/Od /G6 /MT /Gy /W3`
selected-only original-bound replay matches **565 / 565 complete
native code bytes**, **five independent original REL32 call
relocations**, zero differences:

| Character16 method | Original address | Exact bytes |
| --- | --- | ---: |
| InitializeState | `0x00721BA0` | 361 |
| ResetPose | `0x00721D10` | 58 |
| RemoveLocalEffect | `0x00721D50` | 80 |
| Slot03 | `0x00721DA0` | 19 |
| EmitLocalEffect | `0x00725BD0` | 47 |

The nontrivial 361-byte InitializeState clears eleven Akiko-specific
integer fields, restores five original X/Y collision offset pairs
(-6,-72), (-22,0), (12,-14), (22,-19), (27,-41), zeros each of
three 64-element effect arrays and calls reviewed base
`Secondary::InitializeState` at 0x40EDF0. ResetPose and
RemoveLocalEffect maintain the original three-field/three-array
zeroing order before their base calls at 0x40F110 and 0x412E60.
Slot03 delegates to `Secondary::UpdateLocomotionState` (0x40E740),
and EmitLocalEffect first invokes virtual RemoveLocalEffect then
base emitter at 0x412B10. All five original vtable pointers and
entire owner boundaries were verified independently of compiler
output before recording Exact. Proof:
`docs/evidence/character-16-lifecycle-exact.json`.
Codegen Exact does not establish full product linkage or runtime.

### Akiko constructor: complete exact native proof (2026-11-09)

`Character16::Character16` at `0x007219A0` now has authored natural
C++ source in `src/Character16Frame.cpp` and a complete selected
`character-16-constructor` match under VC7.1. All **511 original
bytes** and four reviewed relocations are exact: Secondary base
constructor `0x40EAE0`, Akiko child vtable `0x788F58`, original
`akiko` string `0x788F50`, and CRT `strcpy` `0x778080`.
Its 0x3468 view exposes eleven zero-initialized state integers,
three arrays of 64 slots, five collision pairs, seven explicit
command bytes and four deliberately unwritten unknown trailing bytes.
The command byte placements were independently compared against the
target, not inferred merely from other characters' layouts.

Both direct creation callers were rebuilt selectively: the full
`scene-create-character` owned contribution remains **3495/3495
Exact with 97 relocations**, and `scene-loading-character` remains
**2651/2651 Exact with 76 relocations**. Their 25/26 compiler-local
label references shift by +13 after this same-size view change;
they were rebound simultaneously at unchanged original target offsets
and exact branch destinations before full byte comparison, including
both owned switch tables. Public proof:
`docs/evidence/akiko-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`. This does not
refresh unrelated historical stale-header certificates or prove
whole-game runtime equivalence. No full cold replay was performed.

### Minagi Character21 lifecycle: seven native Exact owners

The original `Character21` vtable at `0x00788940` selects seven newly
authored complete normal-C++ functions in `src/Character21Lifecycle.cpp`.
Pinned VC7.1 `/Od /G6 /MT /Gy /W3` selected strict replay proves
**666 / 666 native bytes**, **nine original-bound COFF REL32 call
operands**, and **zero differences**:

| Minagi owner | Native address | Exact bytes |
| --- | --- | ---: |
| InitializeState | `0x005AA180` | 440 |
| ResetPose | `0x005AA340` | 58 |
| RemoveLocalEffect | `0x005AA380` | 80 |
| Slot03 | `0x005AA3D0` | 19 |
| Slot01 | `0x005AD500` | 11 |
| Slot08 | `0x005AD510` | 11 |
| EmitLocalEffect | `0x005AD520` | 47 |

The nontrivial **440-byte InitializeState** resets seven child ints,
sets all ten original Minagi X/Y collision offsets, clears three
64-int arrays, then calls `Secondary::InitializeState`. It also
constructs and initializes an `EffectSpawn`, emits original local
effect **0x190** at integer X minus facing×40 and integer Y,
with the original `owner`, `group`, `layer`, `payload`, `field0028`
and facing-flag assignments. The five initializer REL32 operands
bind original `Secondary::InitializeState` (0x40EDF0), `EffectSpawn`
constructor (0x405490), `ResetLocalEffectSpawn` (0x413090), and two
`__ftol2` calls (0x7783B8). ResetPose, RemoveLocalEffect, Slot03 and
EmitLocalEffect preserve their individually checked base-method
call targets; Slot01 and Slot08 are authentic empty 11-byte overrides.

Independent vtable target addresses, complete extents, nonrelocated
bytes and original direct-call operands were reviewed before
registration. Certificate:
`docs/evidence/character-21-lifecycle-exact.json`. Codegen Exact
is not whole-game linkage/runtime parity or portability.

### Minagi constructor: independently accepted exact source (2026-11-09)

`Character21::Character21` at `0x005A9FA0` now has authored natural C++
`src/Character21Frame.cpp`. A selected VC7.1 compile matched **469/469
original bytes** with **four reviewed relocations**: the six-argument
Secondary constructor at `0x40EAE0`, Minagi 13-slot child vtable
`0x788940`, original `minagi` NUL string `0x788938`, and CRT `strcpy`
`0x778080`. The 0x3458 class retains seven state integers, five
collision coordinate pairs, eight command bytes, three 64-int scratch
arrays and four unknown trailing bytes. Independent original offsets,
not another character's guessed layout, determine the assignments.

The actual affected constructor callers, `scene-create-character`
(**3495/3495** bytes with 97 bound relocations) and
`scene-loading-character` (**2651/2651**, 76), were rebuilt and
strictly compared including both owned switch tables. The shared
header also affects `Character03::Slot06`; its complete **59292/59292**
source and both tables were recompiled, preserving all **1,386**
original-bound relocations. The changed compiler-local switch-label
symbols numbered 25, 26 and 127, each shifted +9 and rebound at the
same original offsets/targets using simultaneous non-cascading
replacement. Certificates:
`docs/evidence/minagi-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`; the Makoto
full-owner certificate was independently refreshed. These selected
checks do not assert freshness of unrelated older header proofs.

### EX Nanase Character12 Slot08: 789-byte original Exact special timer

Canonical EX Nanase vtable `0x00788DE4`, slot8 `0x00788E04`,
points to a complete **789-byte native `Character12::Slot08` at
`0x006D2420`**. New *natural C++* owner
`src/Character12Slot08.cpp` compiles using pinned VC7.1
`/Od /G6 /MT /Gy /W3`; the strict selected-only oracle validates
**789 / 789 original code bytes**, **18 original-bound relocations**
(17 REL32 direct calls and one native zero-valued double DIR32),
and **zero differences**, with all original control-flow forms and
function extent matched.

This is an original stateful special-effect/timer virtual, not a
trivial leaf. Each invocation constructs a real EffectSpawn and resets
its defaults; if `field3454 == 0` and all original meter/health,
opponent-alive, context selection, grounded and pose gates hold,
it resets the pose/frame and switches to special state0x140.
When `field3454 == 1`, it increments meter, calls `StartTrail(1)`,
decrements field3150, increments field314c and wraps the latter
past144. Every18 ticks it chooses original palette `0xD1,0xD0,
0xCF,0xB1,0xCF,0xD0,0xD1,0xD2` in exact order, calling native
`Secondary::SetCharacterTint(...,27)` eight separate times.
When the counter expires outside pose IDs50–149, it emits effect
0x22 at original signed facing-adjusted random X and random Y,
using two original `RandomRange` calls and four original conversion
paths before setting field3150=2.

Independently confirmed original direct targets include
`EffectSpawn` ctor0x405490, reset0x413090, frame reset0x40F1E0,
trail0x4109D0, tint0x410AC0 (8 references), `RandomRange`
0x4108A0 (2), `__ftol2`0x7783B8 (2), and `Context::EmitEffect`
0x407100. The literal DIR32 at 0x7872F8 contains an exact
IEEE-754 `0.0` payload. Original vtable selection, branch ordering,
full extent and all relocation operands were reviewed before entry.
Proof: `docs/evidence/character-12-slot08-exact.json`.
This is codegen Exact, not whole-game runtime/linkage parity.

### EX Nanase Character12 lifecycle: six complete original Exact owners

The canonical EX Nanase `Character12` vtable at `0x00788DE4`
identifies six new complete natural-C++ owners in
`src/Character12Lifecycle.cpp`. Pinned VC7.1
`/Od /G6 /MT /Gy /W3` **selected strict original-bound replay proves
537/537 native code bytes, five original COFF REL32 calls, and
zero differences**:

| Character12 method | Native address | Exact bytes |
| --- | --- | ---: |
| InitializeState | `0x006CFD80` | 322 |
| ResetPose | `0x006CFED0` | 58 |
| RemoveLocalEffect | `0x006CFF10` | 80 |
| Slot03 | `0x006CFF60` | 19 |
| Slot01 | `0x006D2400` | 11 |
| EmitLocalEffect | `0x006D2740` | 47 |

The complete **322-byte InitializeState** resets eight original
child integer fields in native order, reinstalls five X/Y collision
short pairs (-12,-58), (18,0), (16,-9), (21,-14), (33,-26), clears
three 64-int local-effect arrays, and calls original base
`Secondary::InitializeState` at 0x40EDF0. ResetPose resets three
child fields and calls `Secondary::ResetPose` (0x40F110);
RemoveLocalEffect clears all three per-index array entries then
calls `Secondary::RemoveLocalEffect` (0x412E60); Slot03 delegates
to base UpdateLocomotionState (0x40E740); EmitLocalEffect first
invokes virtual removal for effectWrite, then base emitter at
0x412B10. The 11-byte Slot01 is a real empty override, not
synthetic filler. Each original vtable pointer, complete owner
boundary and all five original call targets were independently
reviewed. Proof: `docs/evidence/character-12-lifecycle-exact.json`.
Codegen Exact does not establish full-game linkage or runtime parity.

### Nanase and EX Nanase complete constructor contributions

Selected constructor replays and complete COFF comparisons reproduce both
52-byte vtables, including every slot. Normal Nanase's table is at
`00788334`; EX Nanase's is at `00788DE4`. All 26 fields resolve through
independently accepted virtual definitions. They differ at slot 11 as
expected: Normal has its own LoadResources; EX inherits Secondary's.
Each table has one complete occurrence in native `.rdata`. The two resource
name literals also match their complete emitted sections at `00788318`
(7 bytes) and `00788DD8` (9 bytes). The unreferenced `006D2410` entry is
not a slot in either actual table; these comparisons do not assign its origin.

The EX constructor object emits one 452-byte function. The Normal object
emits six functions totaling 1,194 bytes, including both exact 106-byte
vector deleting helpers and the complete compiler-generated 35-byte
constructor and 48-byte destructor iterators. Those iterators bind to
`00408380` and `004082A0` through actual accepted callers, not guessed
local object placement. All emitted code and initialized data in both
objects compare through their complete extents. A shifted slot target fails.
Private reproduction: `.analysis/verify_nanase_link_data.py`, with complete
reports in `.analysis/{nanase,exnanase}-link`. No ledger or source credit
was added, and neither comparison establishes a full program link.

A single grouped EX Nanase translation unit also reproduces all thirteen
complete functions (108,996 bytes and 2,020 fields, including owned switch
tables). All 141 emitted readonly definitions are independently placed and
match 1,145 bytes, including the complete vtable and resource name. Local
label renames were verified against actual COFF offsets and destinations;
source recipes are unchanged. This is a compatible grouping control, not
proof of the original TU boundary, linker ordering, or the adjacent empty
entry's membership. Reproducer and code/data comparisons are retained in
`.analysis/exnanase-link`.

### EX Nanase Character12::Slot02: 4,460-byte original Exact command recognizer

The original EX Nanase vtable `0x00788DE4`, slot 2 at `0x00788DEC`, selects
`Character12::Slot02` at `0x006D2770`. Its complete native owner is
`[0x006D2770,0x006D38DC)`, **4,460 code bytes**, followed by four `CC` alignment
bytes and the next owner at `0x006D38E0`. Natural C++ is implemented in
`src/Character12Commands.cpp`.

The function initializes the recognized-command field to 99 and performs
fourteen ordered scans over the 180-byte circular input history. The scan
starting offsets, in priority order, are `90, 90, 105, 120, 135, 135, 135,
175, 90, 90, 135, 135, 135, 135`. They recognize command bases `0x6E`, `100`,
`0x46`, `0x14`, `10`, `0x28`, `0x1E`, `6`, `0x35`, `0x34`, `0x33`, `0x32`,
`1` and `0`. The first two six-stage directional commands require meter at
least 1000; the `0x35` sequence also gates its first transition on pose `0x60`.
Several directional commands add the original high-button modifiers to their
base command. Ring indices wrap at 180 exactly as in the original owner.

The release-then-press detector deliberately reuses the same stage byte as
the directional scans. Giving it a separate C++ `bool` changes the native
stack slot, comparison lowering and generated bytes; the accepted source
retains the original local lifetime by reusing `stage`.

A selected-only pinned VC7.1 `/Od /G6 /MT /Gy /W3` cold replay rebuilt this
single COFF unit and proves **4,460/4,460 bytes, zero differences, and zero
relocations**. The materialized candidate and original PE extent have the
same SHA-256 `eabbd6e2d1e45a598329d352842d415149e075f537f92e9be9d0a9b93a088bb9`.
The vtable selection, complete function boundary, following alignment and
source origin are independently recorded in the ledgers. Proof:
`docs/evidence/character-12-slot02-exact.json`. This is complete-function
codegen Exact, not whole-game linkage or runtime parity.

### EX Nanase constructor: complete exact source (2026-11-09)

`Character12::Character12` at `0x006CFBB0` now has authored natural
C++ in `src/Character12Frame.cpp`. A fresh VC7.1 selected native
rebuild matches **452/452 bytes**, zero differences, with all four
reviewed relocations: Secondary construction `0x40EAE0`, EXnanase
13-slot vtable `0x788DE4`, original `EXnanase` NUL resource name at
`0x788DD8` and CRT `strcpy` at `0x778080`. The original **0x3468**
object view preserves seven zeroed state integers, three 64-element
integer arrays, a trailing int at +0x3454, and a separately zeroed
byte at +0x3460. The remaining bytes are explicitly unknown,
not arbitrarily initialized. Five collision coordinate pairs and the
original sparse command assignments were checked against the complete
target instructions before accepting the source.

After updating the shared view, three genuine dependent exact units
were selectively rebuilt: `scene-create-character` **3495/3495**
bytes (97 relocations), `scene-loading-character` **2651/2651**
(76), and the complete Makoto Slot06 **59292/59292** (1,386).
Their 25/26/127 compiler-local labels shifted by +12, and were
bound simultaneously by unchanged relocation positions/types and
original target destinations, followed by strict complete comparison.
Public evidence: `docs/evidence/exnanase-constructor-exact.json`
and `docs/evidence/character-factory-constructor-bindings-exact.json`; the Makoto
whole-owner certificate was separately refreshed. These targeted
checks do not certify unrelated historical header dependencies,
whole-game linkage or native runtime equivalence.

### Sayuri constructor: independent complete exact source (2026-11-09)

`Character09::Character09` at `0x004463E0` now has a full natural C++
implementation in `src/Character09Frame.cpp` matching **419/419**
original code bytes with four original-bound relocations under the
selected VC7.1 static /Od profile. The reviewed targets are the
Secondary constructor `0x40EAE0`, 13-slot Sayuri child vtable
`0x788138`, original `sayuri` literal `0x788130` and CRT strcpy
`0x778080`. The original-size 0x3458 view has seven explicit child
state integers, three arrays of 64 integers and four unwritten
trailing bytes. It initializes `field3150=999` after the surrounding
zeroed fields, five collision pairs, and sparse command indices
`[0],[1],[10]` rather than fabricating uniform command defaults.

After the same-size class-view change, three real dependent owners
were rebuilt and strictly compared: Scene creation **3495/3495
bytes with 97 relocations**, loading creation **2651/2651 with 76**,
and the full Makoto Slot06 boss **59292/59292 with 1,386**.
Compiler-local labels shifted +9 in 25/26/127 references, mapped
simultaneously at unchanged relocation positions and actual original
jump destinations. The complete reports are
`docs/evidence/sayuri-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`; the accepted
Makoto report was also refreshed from a new selected build. Other
legacy source-dependency freshness and runtime linkage remain open.

### Ikumi constructor: exact native vector-array initialization (2026-11-09)

`Character14::Character14` at `0x006A59C0` now has a **647/647-byte
Exact** natural C++ source owner `src/Character14Frame.cpp` and selected
`character-14-constructor` unit with all **11** original-bound
relocations. Unlike simple constructors, the native code allocates
**505 PatternSequence objects and 505 SecondarySequence objects** with
real C++ `new[]` vector-constructor headers and calls the member
`SetAlternateMode(0)` at the independently reviewed `0x006AB6A0`.
It then sets byte +0x3460 to zero, assigns original Ikumi resource
literal/collision/command defaults, and zeroes three 64-element arrays.
The child object remains the observed **0x3478 bytes** with separate
alternate and saved pattern/sequence pointer fields; unused bytes
remain explicitly unknown. Operator-new, vector iterator, child mode,
CRT and vptr operands all have independently verified original targets.

Three genuine dependents of `CharacterViews.h` were rebuilt:
`scene-create-character` **3495/3495 bytes with 97 relocations**,
`scene-loading-character` **2651/2651 with 76**, and complete Makoto
Slot06 **59292/59292 with 1,386**. Their compiler-local label symbols
shifted by +20 for 25/26/127 references, rebound at unchanged original
relocation positions and destinations before full byte comparison.
Certificates: `docs/evidence/ikumi-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`; the Makoto proof
was refreshed from this selected build. The called `SetAlternateMode` is a **separate owner** and now
has its own complete independently accepted Exact proof immediately
below; constructor proof alone was never treated as covering it.

<a id="ikumi-slot02-input-command-scanner"></a>

## Ikumi Slot02 input recognizer: complete 5,153-byte strict Exact

`Character14::Slot02` is now fully reconstructed in natural C++ at
`src/Character14Commands.cpp` and independently selected unit
`character-14-slot02` under VC7.1 `/Od /G6 /MT /Gy /W3`.
Original vtable slot 2 at `0x00788D7C` resolves to
`0x006AB7E0`; its complete original function owns **5,153 bytes**
through `0x006ACC01`, followed by 15 alignment `CC` bytes.
The complete rebuilt function **matches 5,153/5,153 source-code
bytes, all 1,508 original x86 instructions, and 0 relocation sites**.
Every original byte matches unmasked, including all 15 independently
reconstructed priority-ordered input-history scans and the common
function epilogue. Relocated/native and canonical original SHA-256
are both `752ea6e701bca768800303e3a6a370d0d0ce8f17d238378528e2e8f678e1466c`.

Each scan preserves signed-facing directional arithmetic, the
180-frame circular history, its distinct 5–135 tick window,
release/early-finish semantics and priority over later scans.
The third scan's meter threshold includes Ikumi's original
`field315c > 0` override; the early decompiler-based reversed
facing boolean was corrected from original `neg/sbb/add` assembly.
Complete comparison: `docs/evidence/ikumi-slot02-exact.json`. Individual scan
boundaries are in `docs/evidence/ikumi-slot02-command-scan-boundary.json`.

<a id="ikumi-slot08-effects-owner"></a>

## Ikumi Slot08 effects owner: 1,592-byte complete strict Exact

Character14::Slot08 (not Slot07) is confirmed by original vtable slot 8
at 0x00788D94. The target-bound extent [0x006AB060,0x006AB698)
owns exactly **1,592 instruction bytes / 434 instructions**, followed
by eight CC alignment bytes excluded from the function.
Original SHA-256 is
b1f3a40ab03af31d6a15b5f882f1efea4ccb1f3962fb490348aa9ad5002f7e29.
The independent boundary-only proof is retained in
docs/evidence/ikumi-slot08-boundary-review.json.

The **complete natural C++ owner** is now src/Character14Effects.cpp.
Pinned VC7.1 /Od /G6 /MT /Gy /W3 produces **strict Exact**:
1,592/1,592 original code bytes, 434 instructions and 33/33
original-bound relocations with zero differences. The proof is
docs/evidence/ikumi-slot08-exact.json; target-only selected build
unit character-14-slot08 in config/match-units.toml.

All state branches are reconstructed: EX-mode 8 entry/transition,
EX-mode 10 countdown and 186-tick cycle, 17 timed tint calls,
trail activation, zero-time mode restoration, and five independent
collision effect-spawn groups. Crucially, original code calls the
VC7.1 x87 integer-conversion helper __ftol2 after loading
opponent->positionX, then re-converts the integer to double before
storing effect.x. Earlier workbench code incorrectly called rand()
five times; this accounted for the missing eleven bytes in each
branch. Replacing those with five natural
(double)(int)(*opponentSlot)->positionX expressions restores
the exact x87 load/call/FILD/FSTP sequence and all stack homes.
The original countdown uses field3150 <= 0. No inert bytes or
assembly wrappers were introduced. The neighboring accepted
SetAlternateMode helper was not altered and whole-game/runtime
equivalence remains separate from this codegen acceptance.

<a id="ikumi-exact-alternate-pattern-resource-loader"></a>

### Ikumi exact alternate pattern resource loader (2026-11-09)

Ikumi's extra animation-bank file reader is a substantial independent
**949/949-byte strict Exact** function,
`Character14::LoadAlternatePatterns` at `0x006A5EB0`, reconstructed
entirely in natural C++ in `src/Character14Loader.cpp`. The original
entry is reached by Ikumi's vtable slot-11 `LoadResources` override;
it reads the original NUL-terminated resource path
`ikumi\ikumi2.pat` into the two existing 505-element pattern and
secondary-sequence banks. It decodes each frame's timing and texture
fields, attack/stun/guard parameters, two x87 float scaling values,
all body/hurt/attack rectangles and their original loop order, using
`PatternReader`. All **39 original relocation sites** were explicitly
bound and compared without masks, across ten distinct symbols:
`PatternReader` construction/destruction, ReadInt/ReadShort/Read,
two Allocate helpers, the canonical path, and IEEE-754 `100.0f`
/ `-100.0f` at `0x787C5C` / `0x787C58`. The compiled full function
matches every original byte through its unpadded RET at `0x006A6265`;
the following eleven `CC` bytes belong to alignment before reset.
Receipt: `docs/evidence/ikumi-extra-patterns-exact.json`.

The actual vtable slot-11 `Character14::LoadResources` at
`0x006A5E70` is another independently **60/60-byte Exact** natural
method in the same source file. It calls the 949-byte parser, the
already Exact base `Secondary::LoadResources` at `0x410B70`, then
saves the current pattern and sequence bank pointers at +0x346C/
+0x3470, in original order. Both original direct-call relocations
are bound: `docs/evidence/ikumi-load-resources-exact.json`.
The 60-byte function ends before four `CC` padding bytes that precede
the 949-byte helper. These are two **separate** original owners,
not one merged 1,009-byte function.

Adding only the nonvirtual `LoadAlternatePatterns` declaration to the
original-size Character14 view did not change object layout, but it
did renumber compiler-local labels. Ten actual affected accepted
units were selectively rebuilt and re-checked: the two creation
functions (3495/97, 2651/76), full Makoto Slot06 (59292/1386), and
seven previously accepted Ikumi source owners. The creation/Makoto
function-local symbols shifted +1 in 25/26/127 occurrences; all
original target destinations and all function/table bytes remained
strict Exact. The existing public receipts were refreshed from those
actual builds rather than assuming earlier evidence still applied.
Unrelated older proof-freshness debt and full game runtime remain open.

<a id="ikumi-exact-natural-destructor"></a>

### Ikumi natural derived destructor: original double base teardown (2026-11-09)

`Character14::~Character14` at `0x006A5DC0` is now an independently
accepted **163/163-byte strict Exact** natural C++ owner in
`src/Character14Destructor.cpp`. It restores the two saved
base-owned animation bank pointers, then performs real C++
`delete[] alternatePatterns` and `delete[] alternateSequences` using
the correct vector-deleting destructors. It has **5/5 original-bound
relocations**: Ikumi vtable `0x788D74`, the vector destructors at
`0x408200` and `0x412870`, and **two distinct calls** to the
base `Secondary::~Secondary` at `0x40ECB0`. An initial ordinary
C++ destructor matched only 155 bytes; original disassembly showed
an explicit base destructor before the compiler-added implicit call.
Preserving both calls (rather than making an ungrounded assumption
that the original implementation was more idiomatic) produced exactly
163 matching code bytes. The original body ends at exclusive
`0x006A5E63` and 13 `CC` alignment bytes lead to the separately
Exact resource wrapper at `0x006A5E70`.

The selected proof is `docs/evidence/ikumi-destructor-exact.json`.
Its class declaration does not change the original child allocation
size; the actual original call semantics are recorded, including the
unusual double base teardown. The affected scene creation and loading
owners, full Makoto Slot06, and nine accepted Ikumi methods were
selectively recompiled/recompared and remained Exact. This is not
a general full cold replay, runtime safety validation or whole image
linkage claim.

<a id="ikumi-exact-initialization-with-bank-reset"></a>

### Ikumi mode-aware InitializeState: complete 368-byte exact owner (2026-11-09)

Ikumi's original vtable slot 12 at `0x788DA4` points to the real
`Character14::InitializeState` at `0x6A5C50`, whose complete
un-padded function ends at **`0x6A5DC0`**. Newly authored natural
source `src/Character14Initialize.cpp` strictly matches **368/368
original bytes with 2/2 relocations**, targeting the separately Exact
`Character14::SetAlternateMode(0)` and the already-Exact base
`Secondary::InitializeState` (`0x40EDF0`). It restores the mode flag,
all ten child state integers, five original collision coordinate
pairs and three arrays of 64 zeroed integers, in original order.
The next original function begins immediately at `0x6A5DC0`; the
later resource/destructor code must **not** be attributed to this
368-byte owner. Canonical selected evidence:
`docs/evidence/ikumi-initialize-state-exact.json`, with no ignored
bytes or cold replay. The separate 1,592-byte Ikumi Slot08 boss
remains open.

<a id="ikumi-exact-locomotion-and-effect-emission"></a>

### Ikumi locomotion and local-effect delegates: two exact functions (2026-11-09)

Two more Ikumi overrides now have independently accepted normal C++
source `src/Character14Delegates.cpp`. Vtable slot 3
(`0x788D80`) selects `Character14::Slot03` at `0x6A6310`, an exact
**19/19-byte** delegate to the reviewed `Secondary::UpdateLocomotionState`
at `0x40E740`. Vtable slot 9 (`0x788D98`) selects
`Character14::EmitLocalEffect` at `0x6AB7B0`, **47/47 bytes Exact**
with one original-bound base call at `0x412B10`.

Importantly, the original emitter reads the **effectWrite** short
at object offset `+0x2CA`, then invokes the virtual slot-10
`RemoveLocalEffect` before the base `Secondary::EmitLocalEffect` call.
An earlier natural draft incorrectly used **effectRead** (`+0x2CC`):
only one displacement byte differed, but the pool behavior was wrong.
Correcting the member to `effectWrite` matches all 47 bytes without
masks, and the single direct relocation is bound. Both function
extents and vtable pointers were independently checked from EFZ.exe;
the selected full receipts are
`docs/evidence/ikumi-delegates-exact.json`. This does not confer
Exact status on Ikumi's 1,592-byte Slot08 effect-state boss.

<a id="ikumi-exact-reset-and-effect-pool-overrides"></a>

### Ikumi pose reset and effect-slot removal: two exact overrides (2026-11-09)

The original Ikumi child vtable at `0x788D74` confirms its
`Character14::ResetPose` entry at `0x6A6270` (slot 0) and
`Character14::RemoveLocalEffect` entry at `0x6A62C0` (slot 10).
Both now have normal C++ in `src/Character14Core.cpp`, with selected
**71/71** and **80/80** exact code bytes, respectively. Every byte
and one original-bound base-call relocation per function matched under
VC7.1. ResetPose clears only the four original child integers
`field3138`, `field313c`, `field3140`, `field3154` and then calls
`Secondary::ResetPose` at `0x40F110`. RemoveLocalEffect clears the
same signed-short index in three distinct 64-int child arrays before
calling `Secondary::RemoveLocalEffect` at `0x412E60`. It does not
replace the base pool-removal method. Their 9-byte/zero-byte alignment
padding is excluded from the reviewed original function extents.
Receipt: `docs/evidence/ikumi-core-overrides-exact.json`. These are
new independently accepted methods; the larger Ikumi `Slot08` effect
owner remains unaccepted in its separate workbench.

<a id="ikumi-alternate-mode-exact"></a>

### Ikumi alternate mode switch: 257-byte strict Exact (2026-11-09)

`Character14::SetAlternateMode(char)` at `0x006AB6A0` is now a natural
C++ member source in `src/Character14Mode.cpp`, accepted as selected
unit `character-14-alternate-mode`, with full **257/257 original code
bytes**, **zero different bytes and zero relocation entries**.
Its provenance is not inferred from a name: the exact Ikumi constructor
calls this real owner at `0x006A5AA1` with argument zero and an original
thiscall `RET 4` closes the target function at `0x006AB7A1`.

The source uses an explicit *partial* 0x98-byte pattern-slot view
located at +0x4D8 for each of 64 slots. Entering alternate mode swaps
the active patterns/sequences to the alternate banks, updates all
64 slot pointers, and sets the byte at +0x3460 to one; leaving it
restores the saved banks and resets the byte. Both separate loops and
the signed-char mode comparisons compile to the exact original stack
homes, pointer arithmetic and branches without inline assembly.
Full proof `docs/evidence/ikumi-alternate-mode-exact.json`.
The constructor, its called switch owner and all original source
extents are accepted **independently**, not by assuming the call
produces runtime-equivalent behavior for the entire game.

### Mio Character11 Slot01: 975-byte two-gauge render Exact

Canonical Mio `Character11` vtable slot1 at `0x00788880` points to
the full **975-byte** native `Character11::Slot01`, original
`[0x0058D6E0,0x0058DAAF)`. Natural C++ in `src/Character11Render.cpp`
implements **two real sprite-gauge render variants** selected by
field3150==0 or1. Each takes original `patterns[43/44].frames[0]`,
constructs source and left-/right-facing destination rectangles
using `frame.u/v/width/height`, and calls the original
`Video::DrawSurface` with selected texture and color key.

The pinned VC7.1 `/Od /G6 /MT /Gy /W3` selected strict replay proves
**975/975 native code bytes, 8 independently original-bound COFF
REL32 operands, and zero differences**. The six real
`MakeSurfaceRect` call sites resolve to 0x0040C590; two
`Video::DrawSurface` calls resolve to 0x00409A90. The latter callee
is separately not yet accepted as Exact; this proof is specifically
the complete *caller* function, with native callee binding original-
bound. All source control-flow and nonrelocated machine bytes match.

Original sprite positions for the player==0 branch use 45-frame.u,
31-frame.v. The alternate player branch uses
(frame.u+275)-frame.width,31-frame.v, preserving source/destination
and texture selection, stack layout and draw ordering.
Proof: `docs/evidence/character-11-slot01-exact.json`.
Whole Windows runtime linkage, native video callee reconstruction and
portability remain separately open.

### Mio Character11 lifecycle: six complete native Exact owners

The original Mio `Character11` vtable at `0x0078887C` identifies six
newly authored natural-C++ methods in `src/Character11Lifecycle.cpp`.
Pinned VC7.1 `/Od /G6 /MT /Gy /W3` selected-only full-owner replay
proves **506 / 506 original native bytes, nine native original-bound
COFF operands, and zero differences**:

| Mio method | Original address | Exact bytes |
| --- | --- | ---: |
| InitializeState | `0x005884B0` | 287 |
| ResetPose | `0x005885D0` | 62 |
| RemoveLocalEffect | `0x00588610` | 80 |
| Slot03 | `0x00588660` | 19 |
| Slot08 | `0x0058DAB0` | 11 |
| EmitLocalEffect | `0x0058DAC0` | 47 |

The complete 287-byte initializer resets character field3138,
**double** states field3140/field3148, and two additional ints;
reinstalls ten exact native collision-offset shorts (-22,-56),
(17,0), (15,-23), (22,-26), (33,-52); zeros all three independent
64-int effect arrays and delegates to `Secondary::InitializeState`.
The 62-byte ResetPose also sets both doubles to zero before invoking
`Secondary::ResetPose`. **All four native double-zero constant
references** at original `0x007872F8` are checked as DIR32,
not skipped under a generic relocation mask. Five independently
bound base calls target 0x40EDF0, 0x40F110, 0x412E60, 0x40E740,
and 0x412B10; original Slot08 is an actual 11-byte empty override.
Each complete original boundary and vtable slot was checked before
registration. Certificate:
`docs/evidence/character-11-lifecycle-exact.json`.
Codegen Exact is not whole-game linkage or runtime equivalence.

### Mio constructor: original x87 double state initialization (2026-11-09)

`Character11::Character11` at `0x00588310` has new natural C++
`src/Character11Frame.cpp`, strict **407/407-byte Exact** under VC7.1
with **six reviewed original relocations**. The four direct bindings
are its Secondary constructor (`0x40EAE0`), 13-slot child vtable
(`0x78887C`), `mio` NUL literal (`0x788878`) and CRT `strcpy`
(`0x778080`). The two extra relocations are both references to the
**same original 64-bit IEEE-754 positive zero** at `0x7872F8`, used
for distinct `double` fields at object offsets **+0x3140** and
**+0x3148**. The explicit class view retains the original 0x3458
allocation and leaves the originally untouched +0x313C four bytes
unknown, rather than inventing an initialization. Five collision
coordinate pairs, four sparse command IDs and three 64-element
integer arrays compile to exact original instructions.

Because `CharacterViews.h` changed, only the three actual target-bound
Exact consumers were rebuilt: `scene-create-character` remains
**3495/3495** bytes / 97 relocations, `scene-loading-character`
**2651/2651** / 76 and Makoto `Slot06` **59292/59292** / 1,386.
Their 25/26/127 compiler-local labels shifted by +7 and were
rebound simultaneously at unchanged canonical positions and targets,
then each complete function plus owned tables compared strictly.
Public receipts: `docs/evidence/mio-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`; the existing Makoto
receipt was freshly updated. No unrelated full cold replay ran.

### Nayuki constructor: original nonzero state exactness (2026-11-09)

`Character10::Character10` at `0x00461090` now has accepted natural
C++ in `src/Character10Frame.cpp` with **455/455 code bytes** and
**4/4 independently reviewed original relocations**. The target
constructor initializes nine child state integers, including the
**nonzero +0x3148 value 3**, five collision coordinate pairs,
four sparse command IDs, and three complete 64-int scratch arrays.
The child class stays the observed **0x3460** bytes; its last four
bytes are explicitly unknown. Its resource literal `nayuki`,
child vtable at `0x788270`, six-argument Secondary constructor and
CRT `strcpy` match their actual original target locations.
This is separate from the already Exact `NayukiB` constructor.

After the class-view change, only three target-bound dependent Exact
functions were rebuilt: `scene-create-character` **3495/3495** bytes
with 97 relocations, `scene-loading-character` **2651/2651** with 76,
and the complete Makoto Slot06 boss **59292/59292** with 1,386.
The 25/26/127 changed compiler-local label references shifted by
+11. All were rebound simultaneously at unchanged original target
positions before strict byte comparison including local tables.
Public receipts: `docs/evidence/nayuki-constructor-exact.json` and
`docs/evidence/character-factory-constructor-bindings-exact.json`; the Makoto
receipt was refreshed. No full cold replay or game runtime claim.

<a id="nagamori-exact-effect-proximity-helper"></a>

### Nagamori original effect-proximity helper: 231-byte strict Exact

The nonvirtual `Character06::MarkEffectCollision` at `0x004AE1D0`
is now fully reconstructed in normal C++ at
`src/Character06Collision.cpp` and accepted as an isolated source
function, unit `character-06-effect-proximity`.
It scans the effect pool from `effectRead` to `effectWrite` through
64 circular slots; if a slot is active and both `fabs` coordinate
differences fall inside the supplied half-width and half-height,
it sets Nagamori's matching +0x316C byte flag. The complete original
`[0x004AE1D0,0x004AE2B7)` extent is **231/231 strict Exact** under
pinned VC7.1, with both original `REL32` calls bound to CRT `fabs`
(`0x0077842D`), zero byte differences and nine external alignment
`CC` bytes excluded. Strict proof:
`docs/evidence/nagamori-effect-proximity-exact.json`.

Because adding a nonvirtual member declaration to shared
`src/CharacterViews.h` would change source hashes for **123 already
selected units**, the exact member is compiled using a dedicated
same-layout class view `workbench/nagamori-helper/CharacterViews.h`
while the shared header stays unchanged. This is an explicit
per-unit reconstruction boundary rather than claiming whole-program
ODR/linkage correctness; see `workbench/nagamori-helper/README.md`.
No global cold replay or unrelated certificate invalidation occurred.

<a id="nagamori-slot02-command-scanner-first-scan-recovered"></a>

## Nagamori Slot02 input command boss: complete 4,917-byte strict Exact

Nagamori's original virtual slot 2 at `0x00788404` resolves to
`Character06::Slot02` at `0x004B1780`. The complete **4,917-byte**
owner `[0x004B1780,0x004B2AB5)` is now reconstructed in natural
C++ at `src/Character06Commands.cpp` and accepted as selected
`character-06-slot02` Strict Exact: **4,917/4,917 original code bytes,
all 1,421 instructions, zero differences, and both original DIR32
relocations**. They resolve to the original IEEE-754 positive-zero
double at `0x007872F8`. Eleven following `CC` alignment bytes are
excluded. The original function SHA-256 is
`a3f3e30b48a3763a54ee34d5a3d35ea5f0f83e321e65f804ceaf5c33a815bb00`.

All fifteen original priority-ordered circular input-history scans
are implemented, including Nagamori's 3000-meter grounded 0x5B
command, 1000-meter grounded 0x64 branch, base 0x78/0x6E specials,
original signed facing and input-window conditions, and the 0x35
pattern gated by state `field0008 == 0x60`. Superficially similar
Ikumi source was only a test hypothesis; all resulting control flow,
register operands, full code bytes and literal bindings were checked
against Nagamori's own executable. Complete strict native certificate:
`docs/evidence/nagamori-slot02-exact.json`.

<a id="nagamori-slot05-cpu-decision-prefix"></a>

## Nagamori Slot05 CPU boss: complete 15,292-byte strict Exact

The original virtual Slot05 on Nagamori Character06
(vtable pointer 0x00788410) occupies the complete
[0x004B2AC0,0x004B667C) range, **15,292 code bytes /
3,924 x86 instructions**, followed by four CC alignment bytes
excluded from this owner. Original complete-function SHA-256:
14a83398918558355cd4ae747fa313b60f62771f1758ba870a593d29f596bfb9.

The complete natural C++ source is now
src/Character06Cpu.cpp. Pinned VC7.1 /Od /G6 /MT /Gy /W3
emits exactly **15,292/15,292 code bytes**, the original
**0xE8 stack frame** and all **3,924 original instructions**.
After binding every original relocation, a full strict normal-COFF
comparison reports **zero differing bytes**, including all
**300 / 300 original-bound relocations** (198 original
floating-point literal references, 99 Secondary::RandomRange
calls, two Secondary::CollisionSide calls and one CRT fabs).
The 37 unique COFF symbols each bind to a single original
address. Every real constant's exact 4/8-byte IEEE-754
payload was independently checked at its corresponding
original executable address; call targets were verified from
original direct call operands, not guessed from sibling sources.

The source reconstructs the defensive random checks, CPU
movement and grounded/airborne decisions, states 4..11,
collision follow-ups for actions 0xC8..0xD1 and 0xE7,
then all generic decision trees and the final walking timer
continuation. The original 0x004B3172 near-JNZ shares a guard
over two attacks, and floating evaluation order matters
in several tests (notably 0x004B5B75). An inline Boolean
expression in the opponent-airborne branch restores the
original EBP-0xD4 scratch register and avoids shifting the
this-pointer home; the final fallback naturally restores
the complete 0xE8 stack and shared exit. No padding,
handwritten machine code or fixed-register ABI was used.

The strict acceptance evidence is
docs/evidence/nagamori-slot05-exact.json, selected native
replay unit character-06-slot05 in config/match-units.toml.
Earlier normalized prefix checks are superseded: unlike
those partial diagnostics this certificate covers the entire
natural compiler function and every original relocation.
This establishes codegen Exact for one substantial authored
owner, not whole-product linkage, runtime equivalence or
the entire game's reconstruction.

## Nagamori Slot04 action boss: complete 12,277-byte strict Exact

The original Nagamori vtable slot 4 at `0x0078840C` points to
`Character06::Slot04` at `0x004AE2E0`; independently verified complete
extent `[0x004AE2E0,0x004B12D5)` is **12,277 code bytes**, followed
by 11 `CC` alignment bytes excluded from the function. The full
natural C++ owner `src/Character06Input.cpp` is now **strict Exact**
under selected pinned VC7.1: **12,277/12,277 code bytes, zero byte
differences and 100/100 original-bound relocations**. All 3,092
original x86 instructions match. The SHA-256 of the complete original
relocated contribution is
`bd59aef64acf8b517eb8075e1a43d4250ef28b95973f47e0132289979f0fe26f`.

The hundred relocations were checked from the canonical target byte
operands and independently validated for all 11 symbol/data kinds:
44 base `ClearBufferedButtons` calls at `0x40F170`, 4
`FaceOpponent` calls at `0x40E630`, and 52 `DIR32` references to
actual original IEEE-754 double bit patterns. In particular both
floating-point comparison boundaries and all signed numeric values
were checked, not masked. The normal source reconstructs the complete
original buffer management, priority-ordered action tree, special
meter tiers, airborne/ground cancels, X-coordinate comparison branches,
air-dash and ground-dash transitions, and all input-button paths. The
original Nagamori-only `0xD8`, `0xD1`, and `0xCE/0xD7` variants were
identified by independently checking the original function and
correcting an earlier sibling-derived trial. The final natural
function emits the original 20-byte stack frame without artificial
locals. Its exact source, relocation and target receipt is
`docs/evidence/nagamori-slot04-exact.json`.

<a id="nagamori-exact-meter-overlay-renderer"></a>

### Nagamori 1,080-byte meter overlay renderer: complete Exact (2026-11-09)

The substantial nontrivial `Character06::Slot01` at `0x004B12E0`
now has natural accepted C++ in `src/Character06Render.cpp` and a
selected **1,080/1,080-byte Strict Exact** certificate. Original
Nagamori vtable slot 1 at `0x788400` points directly to this entry.
Unlike an empty delegate, it draws both animation-bank sprites 43 and
44 with player-dependent horizontal mirroring, original texture,
color key, placement and the Nagamori-specific **`field3150 / 1200`**
width scale. The initial C++ source form was independently tested
against the original x86; only after all non-relocation bytes matched
were the **eight direct relocations** individually bound to their
actual original targets. Six calls resolve to
`MakeSurfaceRect` at `0x40C590`, and two to
`Video::DrawSurface` at `0x409A90`. All original and compiled bytes
then matched, without masks. Complete original owner is
`[0x004B12E0,0x004B1718)`; eight subsequent `CC` bytes belong to
alignment, not to the function. Public proof:
`docs/evidence/nagamori-meter-render-exact.json`.

<a id="nagamori-delegates-and-timer-overrides"></a>

### Nagamori locomotion, timer and effect emission: three exact methods (2026-11-09)

Three new independent Nagamori virtual functions have complete natural
C++ in `src/Character06Delegates.cpp`. Original vtable at `0x7883FC`
selects slot 3 `Slot03` at `0x004AE2C0`, **19/19 strict exact**
with one bound call to `Secondary::UpdateLocomotionState` at `0x40E740`;
slot 8 `Slot08` at `0x004B1720`, **44/44 strict exact** with no
relocations, decrementing child state +0x315C only when positive;
and slot 9 `EmitLocalEffect` at `0x004B1750`, **47/47 strict exact**
with one original direct base-emitter call at `0x412B10`.

The emitter first dispatches virtual `RemoveLocalEffect` at the
**effectWrite** short cursor +0x2CA, not the similarly placed
read cursor +0x2CC. Both original relocation destinations and all
three complete unpadded function boundaries were reviewed before
accepting them; all code differs by **zero bytes**. Public proof:
`docs/evidence/nagamori-delegates-exact.json`. These exact methods
are independently exact methods; Nagamori Slot04 is now also a
fully accepted 12,277-byte owner, while Slot06 remains open.

<a id="nagamori-exact-initialize-state"></a>

### Nagamori InitializeState: complete 387-byte owner (2026-11-09)

`Character06::InitializeState` at `0x004ADFA0` is now a complete
natural C++ source function in `src/Character06Initialize.cpp`, with
**387/387 bytes, zero differences and one original-bound relocation**
under VC7.1. Original Nagamori vtable slot 12 at `0x78842C` confirms
its identity. It resets twelve additional state integers (preserving
the non-monotonic original assignment order), five collision pairs,
64 one-byte flags and three 64-int scratch banks before the reviewed
base `Secondary::InitializeState` call at `0x40EDF0`. It deliberately
does not initialize the separate +0x3154 field, which the original
reset doesn't touch. The original function ends at `0x004AE123`;
13 following `CC` alignment bytes are excluded. Strict selected
proof: `docs/evidence/nagamori-initialize-state-exact.json`.

<a id="nagamori-reset-and-effect-cleanup-overrides"></a>

### Nagamori reset and effect cleanup overrides: two exact methods (2026-11-09)

Original Nagamori vtable `0x7883FC` slot 0 resolves to
`Character06::ResetPose` at `0x004AE130`, now complete natural C++
**58/58-byte Strict Exact** from `src/Character06Core.cpp`, with the
original one bound `Secondary::ResetPose` call at `0x40F110`. The
source clears exactly three child-state integers +0x3138/+0x313C/
+0x3140 before delegating, not the remaining eleven constructor fields.

Nagamori slot 10 at `0x788424` resolves to `RemoveLocalEffect` at
`0x004AE170`, **95/95-byte Strict Exact** with one original bound
call to `Secondary::RemoveLocalEffect` (`0x412E60`). It clears a
64-byte flag at +0x316C and the corresponding slot in three
64-int arrays at +0x31AC/+0x32AC/+0x33AC, using the original signed
short index. Both reviewed complete boundaries omit external `CC`
alignment, and both recompiled original target bytes have zero
differences. Focused certificates:
`docs/evidence/nagamori-core-overrides-exact.json`.

### Nagamori constructor: exact byte-flag and three scratch banks (2026-11-09)

The original `Character06::Character06` at `0x004ADD90` now has
complete natural C++ source in `src/Character06Frame.cpp`, selected
`character-06-constructor` unit and a strict original-bound
**517/517-byte Exact** certificate with **4/4 verified relocations**.
The source preserves the unusual **0x34B0-byte** object allocation:
13 explicit 32-bit child-state integers from +0x3138 through +0x3168,
64 bytes of per-frame flags starting at +0x316C, followed by three
64-element integer scratch banks at +0x31AC/+0x32AC/+0x33AC and a
four-byte uninitialized tail. The original zero-initialization
sequence deliberately sets the state fields in a non-monotonic order;
reordering those writes would alter VC7.1 code generation.

Five original collision-pair offsets, commandCount=5 and sparse
command indices `[0]=0`, `[1]=5`, `[2]=10`, `[3]=1`, `[10]=6`,
`surfaceCount=727` and the exact `nagamori` literal at `0x7883F0`
were verified from canonical EFZ.exe instructions. Its four direct
relocations target Secondary construction (`0x40EAE0`), the Nagamori
13-slot vtable (`0x7883FC`), the original string, and CRT strcpy
(`0x778080`). Proof: `docs/evidence/nagamori-constructor-exact.json`.

The shared view change retains the original size, but changes some
compiler-internal symbol numbering. Scene creation **3495/3495**
(97 relocation sites), scene loading **2651/2651** (76) and full
Makoto Slot06 **59292/59292** (1,386) were selectively rebuilt.
Their 25/26/127 compiler-local `$L` symbols shifted **+16** and
were rebound simultaneously using the *same original relocation
positions and actual branch destinations* before full strict byte
checks. All eleven existing Ikumi source owners, including the newly
accepted 5,153-byte Slot02 boss, were also selectively rebuilt and
retained Exact; two compiler-local string labels shifted +16 with
their canonical literal targets unchanged. Public focused proof:
`docs/evidence/character-factory-constructor-bindings-exact.json`; all affected
older Ikumi receipts and the Makoto whole-owner receipt were refreshed
from actual rebuilt source. No full cold replay or game-runtime
closure follows from these individual Exact matches.

All observed allocation sizes are 0x3448..0x34B0. Some constructors allocate
additional 505-element arrays or initialize different state/resource fields;
those complete bodies remain separate recovery work. Reuse of Nayuki's
constructor by ID 22 is target evidence, not a guessed extra subclass or name.

The common base constructor at 0x40EAE0, destructor at 0x40ECB0 and the
thirteen-slot table at 0x787BCC were investigated as the next coherent owner.
They are now recovered with natural virtual/member construction in the
[shared-character checkpoint](#shared-character-base). The earlier 501-element
array note was incorrect: both the base and the reviewed extra child allocations
use count 0x1F9 (505), with 0xFCC allocation bytes including the array cookie.
At this earlier checkpoint, the 23 child constructor bodies above remained
unimplemented; subsequent character-specific sections record later accepted
owners.

## Shared character base

Canonical target: resources/EFZ.exe, SHA-256
3a1616d6c76d2eea08a95bb198d853e96cb6b9b3266e277ca1d167426dd66481.
This checkpoint accepts sixteen authored functions for 5,156 complete instruction
bytes, plus a separate 106-byte compiler-generated vector-deleting destructor.
All seventeen original extents were independently decoded through their final
RET, with contiguous instruction coverage and internal direct-branch targets.
All 117 new relocation operands were independently decoded and explicitly bound.
There are no local-table bytes or compiler-local bindings in the new functions.

| Original | Complete bytes | Recovered contribution |
| --- | ---: | --- |
| 0x40EAE0 | 463 | Secondary construction |
| 0x40ECB0 | 313 | Secondary destruction |
| 0x412820 | 24 | SecondarySequence construction |
| 0x4128E0 | 43 | SecondarySequence destruction |
| 0x412870 | 106 | Generated sequence vector-deleting destructor, auxiliary |
| 0x412840 | 39 | SecondaryTrail construction (previous InputHistory label) |
| 0x412910 | 32 | Input-history sample completion |
| 0x40F110 | 84 | ResetPose, virtual slot 0 |
| 0x40F1E0 | 74 | ResetFrame |
| 0x40EDF0 | 795 | InitializeState, virtual slot 12 |
| 0x412B10 | 846 | EmitLocalEffect, virtual slot 9 |
| 0x412E60 | 167 | RemoveLocalEffect, virtual slot 10 |
| 0x412F10 | 292 | AdvanceEffectWrite |
| 0x413040 | 73 | ClearLocalEffects |
| 0x410B70 | 1,286 | LoadResources, virtual slot 11 |
| 0x405BE0 | 268 | CharacterStatistics::Write |
| 0x405CF0 | 357 | CharacterStatistics::Read |

The base table at 0x787BCC contains ResetPose, eight purecall entries at
0x77893D, EmitLocalEffect, RemoveLocalEffect, LoadResources and InitializeState,
in that order. The source uses ordinary virtual declarations and no virtual
destructor; normal C++ construction/destruction emits the observed table writes.
EmitLocalEffect takes a spawn pointer, RemoveLocalEffect takes a signed short,
and the other recovered virtual members have no stack arguments. Reviewed
calls of provisional slots 1..8 and sampled complete child bodies support a
no-stack-argument, unused-result interface. Their numerical names and void
source view remain provisional, without claiming unique original declarations.
All 23 child tables were read to declare the observed override sets in
CharacterViews.h and keep the children concrete. The accepted lifetime object
now verifies the complete 52-byte base vtable at `00787BCC`: all eight purecall
fields bind the independently verified vendor entry and the other five bind
complete exact virtual methods. Both the constructor and destructor publish
this table. Substituting the adjacent purecall setter fails. All eleven code
bodies emitted by the lifetime object, including the generated helpers, and
its eight-byte floating zero were checked as complete contributions. Local
comparison: `.analysis/secondary-base-link`. Original linked placement and
child-body credit do not follow from this comparison.

The current Secondary data view extends through 0x3138. VC7.1 naturally places
its first short at offset 8 when the class has eight-byte alignment and a vptr;
adding an explicit four-byte field after the vptr was an incorrect first trial.
No artificial front gap, packing pragma or explicit vptr store is used.
The opponent-slot member initializer writes offset 78 before the automatic
embedded trail-history constructor at this+2BC0; Context/Video/Input/Audio stores
at 7C/80/84/88 occur in the constructor body afterward. Player, character ID and
palette are bytes 8C/8D/8E. The resource-name view occupies 94..A4 and the CPU
flag is an int at A4; original unique buffer capacity remains unproved.

Construction fills fifty ushort sound slots at 264 with sentinel 150 and twenty
command bytes at 30F5 with -1. The two arrays at 10 and 164 each hold 505
eight-byte records: allocation 0xFCC, count 0x1F9 and four-byte cookie.
The first uses the already accepted PatternSequence constructor at 0x408310;
that function receives no duplicate credit. The second uses SecondarySequence,
whose constructor clears only the pointer at +4 and whose destructor conditionally
deletes that byte array. Compiler folding explains common iterator/cleanup
bodies; Ghidra's ATL/string-dispatch names do not establish semantic origins.
Destruction releases surface indices 0 through surfaceCount inclusive, deletes
the pointer array, releases non-150 sounds and deletes both record arrays.

The owner previously called InputHistory occupies 0x4F8 bytes at 2BC0;
its trail/snapshot role is established in the following input/rendering checkpoint. Its constructor initializes byte 0,
byte 2 and short 4F4; FinishSample assigns held = pending * 3 and clears pending.
ResetPose clears shorts A/C, double B8 and ints 168/170 before finishing a sample.
ResetFrame clears five doubles. InitializeState recovers the full original
scalar sequence, spawn x = player * 160 + 240, y = 0, facing = 1 - player * 2,
the 180-byte history clear, local-effect reset and embedded trail reset.
Unobserved state remains explicit unknown data; no speculative initialization
or guards were added.

The local effect owner has 64 int owner entries at 2D0, 64 active entries at
3D0, and 64 records at 4D0, each 0x98 bytes, ending at 2AD0. Signed short
write/read indices are 2CA/2CC. The 0x48-byte spawn record carries owner/type,
position, flags, facing, grouping, palette, payload and bounds. Emit copies the
original fields in order and zeroes frame, tick, velocities and other observed
record state. Advance wraps at 64, handles read-index collisions, skips inactive
read entries and searches nonzero owners for at most 63 iterations. Remove and
Clear preserve the original active/owner updates. Complete comparisons include
all ring traversal and signed-index paths without added bounds checks.

LoadResources initially calls LoadImages 0x411080, LoadPatterns 0x4116A0
and LoadSounds 0x411AE0, then sets field30E8. The latter two provisional names
were corrected by the subsequent complete loader review below. Reuse follows the original
constant DAT/BMP alternatives, paletteIndex+1 digit suffix and alternate-style
fallbacks. The BMP alternative really calls LoadPalette on its first path,
then LoadBitmapPalette for its fallback; that oddity is preserved. Ten distinct
original resource strings at 0x787B14/18/20/24/2C/30/38/3C/44/50 are explicitly
bound. Context exposes the 1024-byte palette at F35 inside its existing storage,
without changing subsequent offsets. The virtual InitializeState call precedes
statistics handling. Only non-CPU players increment the first counter: modes
0/2 require flag1358 == 1, while modes 1/3/4 take the other original path.
At this checkpoint the three resource-loader callees were external; the
following checkpoint recovers all three and both called image-transfer methods.

The statistics object is eight ints at 3118..3138. Caller ECX values establish
member methods rather than the global-function hypothesis suggested by the
initial decompile. Write serializes nine ints (36 bytes), including a reserved
zero ninth word. Read clears the eight object words and copies the first eight
local record words after ReadFile. It passes GetFileSize's unchecked result to
ReadFile into the nine-word local buffer and closes the handle even after an
invalid open, retaining the original short-read/oversize/failure behavior.
Separate six string operands at 0x787390/398/39C/3A4/3AC/3B0 are explicitly bound.
Normal nested local scopes recover VC7.1's original stack allocation; complete
comparisons after the scope change are retained, without unused padding locals.
The six operands now bind actual distinct arrays in `src/CharacterStatistics.cpp`.
Their complete 37-byte readonly carrier at `00787390` matches, including
internal alignment. Both complete methods retain all 27 fields after selected
replay; substituting the equal-text read prefix for the write prefix fails.

## Character resource loaders

The canonical EFZ.exe identity is unchanged. Six complete authored contributions
are accepted for 4,753 instruction bytes, without local tables or new auxiliary
credit. Complete target decoding covers 1285 instructions and 77 internal
direct branches; all 133 relocation operands were independently decoded and
explicitly bound. No masked fields, size overrides or prefix comparisons are used.

| Original | Complete bytes | Recovered contribution |
| --- | ---: | --- |
| 0x411080 | 1,560 | Secondary::LoadImages |
| 0x4116A0 | 1,079 | Secondary::LoadPatterns |
| 0x411AE0 | 241 | Secondary::LoadSounds |
| 0x412AD0 | 51 | SecondarySequence::Allocate |
| 0x409090 | 980 | Video::LoadBitmapSurface, character palette mapping |
| 0x409740 | 842 | Video::DecodeCharacterSurface, raw/RLE character palette mapping |

Full target review corrects two old provisional names: 0x4116A0 opens the
resource-name .pat file and loads animation/collision records; 0x411AE0 builds
wave-directory WAV paths and loads sounds. The shared LoadResources source and
its two relocation symbol names were corrected while retaining both original
call destinations and all 1,286 compared bytes. The call order remains image,
animation data, then sound. Names remain reconstruction identifiers.
`src/SecondaryResources.cpp` now defines all ten palette path components.
The full 69-byte readonly carrier at `00787B14` and all 49 fields in the
complete LoadResources body match. The ordinary and fallback BMP suffixes
have equal text but distinct native operands; exchanging them fails.

LoadImages allocates surfaceCount+1 pointers and reads the complete resource-name
.dat file without adding open/read checks. The first byte selects the palette
header length: pixel data begins at data[0] * 3 + 1. The inclusive surface loop
passes marker 128 and player * 40 + 0x5F to the packed decoder. A zero consumption
result displays the original decimal-index message and leaves the byte offset
unchanged; otherwise it advances by the returned count. After close/delete,
the normal path submits the selected 40-color palette; alternate style uses a
paletteIndex+1 .pal suffix. SurfaceProperty on the first surface sets byte 1A.

All unreachable BMP alternatives removed by Ghidra are included in the complete
1,560-byte comparison. Indices below 1,000 have the original decimal zero-prefix
paths; larger indices use the A prefix and decimal index. Normal BMP palette
loading uses the original 000.bmp suffix. Its alternate .pal branch still calls
LoadPalette rather than LoadBitmapPalette. All thirteen image string operands
at 0x787B5C/60/68/6C/74/78/7C/84/88/8C/94/98/A0 are independently bound.
Source uses ordinary constant alternatives and observed local scopes; no dead
instruction bytes are omitted from acceptance. The eighteen path components
for images, patterns and sounds now have real definitions in
`src/SecondaryLoaders.cpp`. All 109 path bytes at `00787B5C` and both
four-byte scaling COMDATs match. The four emitted functions retain their
complete 2,931 bytes and 121 bindings after one selected cold compile.

LoadPatterns reads a count, then each integer ID, two shorts populated from
ReadInt results, and an unsigned byte frame count. It allocates the 200-byte
SecondaryFrame array and the existing 12-byte PatternFrame array separately.
SecondarySequence now exposes shorts at 0/2 and the frame pointer at 4; its
constructor/destructor code is unchanged and fully replayed. Allocate only
replaces the pointer for positive counts, preserving the original nonpositive
path and lack of prior deletion.

Each animation frame reads texture geometry in original order. Duration uses
a signed-short conversion of ReadInt before multiplication by three. The extra
record contains ten 16-byte rectangles spanning 0..9F followed by scalar fields through
C4 and two unresolved bytes to the 0xC8 stride. Rectangle reads occur in the
original order: 90, 00/10, 50, 20/30/40, then 60/70/80. No semantic hit/hurt-box
classification is claimed. Floats at BC/B8 are populated from signed ReadShort,
then divided by +100.0/-100.0 respectively, explicitly bound to 0x787C5C/58.
Bytes C1/C0 also consume ReadShort; A4 consumes ReadInt and converts to float.
Finally, all 64 local effect records receive the shared PatternSequence pointer
at record offset 8 (parent 4D8 plus 0x98 stride). The previous unknown intervals
are refined without changing any accepted object offsets or allocation extents.

LoadSounds loads all fifty wave-directory two-digit .wav paths, stores each
returned ushort slot at 264 and calls SetSoundVolume(slot, -500), retaining the
sentinel/failure behavior. The animation and sound string destinations are
0x787BAC/B0 and 0x787BB8/C0/C4. The existing PatternReader and Audio callee bodies
receive no duplicate implementation credit.

The 12-byte provisional PatternReader view retains known handle/buffer offsets
0/4. Its unknown final four bytes now use a word placeholder instead of the
previous character-array placeholder. The array incorrectly made VC7.1 classify
the local object for /GS stack reordering: reader at EBP-14 and cookie at -8,
instead of the target reader at -10, cookie at -14, count at -4 and path at -34.
The word view yields the complete 1,079-byte comparison; Context::Load and all
twenty reader methods remain complete strict exact. This distinguishes the two
source views for codegen without proving original field semantics, a unique
original declaration, or the complete original size/alignment. Normal scopes
also recover the image loader's local ordering. Full comparisons after these
source/type changes are retained.

Both newly recovered Video methods implement the character color partition:
input indices below 40 add the caller's unsigned palette offset; other indices
add 135, with byte conversion on storage. BMP/raw rows are inverted vertically;
RLE output is written top-down with the original repeat/value logic. Width and
height come from the original two-byte expressions, including the BMP width
padding calculation. DDSURFACEDESC creation, Lock and Unlock calls are natural
DirectDraw interface calls. Complete method sources compare exact on their first
build under vc71-od-static, independently of the loader's vc71-od-static-gs
profile. The separate failure strings are at 0x7877FC and 0x78784C. Original
unchecked lock results and bitmap failure-path file/buffer leaks are preserved.
The earlier general surface methods remain distinct accepted contributions.

## Character input, trails and rendering

Six authored contributions add 3,700 complete instruction bytes, with no local
tables or auxiliary credit. Independent review covers 1,052 target instructions,
82 internal direct branches, all final RET instructions and the following INT3
alignment, plus all 19 explicit relocation operands. The canonical EFZ.exe
identity is unchanged.

| Original | Complete bytes | Recovered contribution |
| --- | ---: | --- |
| 0x411BE0 | 1,467 | Secondary::UpdateInput |
| 0x4121A0 | 1,649 | Secondary::Render |
| 0x412930 | 212 | SecondaryTrail::Capture |
| 0x412A10 | 177 | SecondaryTrail::Begin |
| 0x410940 | 134 | Secondary::AdvanceTrail |
| 0x4109D0 | 61 | Secondary::StartTrail |

The second large body is a renderer, correcting the previous handoff's tentative
control-processing label. The embedded owner at 2BC0 stores visual trail poses,
not button history. Its reconstruction class/member are now SecondaryTrail/trail,
replacing SecondaryInputHistory/inputHistory. The already accepted 39-byte
constructor and 32-byte FinishSample have refreshed symbol bindings under their
historical unit IDs, with no duplicate credit. The 180-byte button history at
1AB is a separate owner.

The two original wrappers perform a null-preserving pointer adjustment of +8
before passing their pose argument. The callee reads words at pose+0/+2,
doubles at +18/+20 and a facing byte at +48. Ordinary inheritance from the
nonpolymorphic SecondaryPose view reproduces both complete wrappers, with no
manual pointer adjustment or vptr stores. The current pose base is 0x70 bytes
at Secondary+8: the former first data fields at 8..77 now belong to this base,
with the same inherited source identifiers. Vptr 0, opponent pointer 78,
embedded trail 2BC0, statistics 3118 and minimum Secondary extent 3138 remain
unchanged. The original 463-byte constructor also remains strict exact after
this structural change. This is a target-supported natural C++ model, without
claiming unique original class names, a unique inheritance graph, linked RTTI
or vtable/data acceptance.

SecondaryTrail is 0x4F8 bytes: unsigned pending/stride/held bytes at 0/1/2,
unknown bytes 3..7, sixty x doubles at 8, sixty y doubles at 1E8, sixty signed
facing bytes at 3C8, sixty ushort animation IDs at 404, sixty ushort frame IDs
at 47C, signed short position at 4F4 and two unresolved tail bytes. Embedded
coordinates are 2BC8/2DA8/2F88/2FC4/303C/30B4 respectively. Capture sets stride
from pending, clears held, writes one pose and advances/wraps position at 60.
Begin fills all sixty records from the pose only when both pending and held
are zero, then assigns its spacing byte to pending and stride. It does not reset
position. The constructor still leaves stride and all sample arrays untouched.
FinishSample sets held = pending * 3 and clears pending; its name is provisional.

AdvanceTrail only runs its update when the opponent's short 14C is zero.
Positive pending captures a pose and clears held again, retaining the duplicate
original store; otherwise positive held decrements. StartTrail delegates through
the implicit pose-base conversion. No null, range, zero-spacing or failure
guards were added to these original paths.

UpdateInput has distinct CPU and human branches. CPU mode 1 clears four pulse
bytes and horizontal direction, assigns vertical direction from signed reads
of Context byte 1346, and returns early. Other CPU modes invoke virtual slot 5;
Context effectFlag1350/counter1354 suppress pulses and set short 262 to 99.
Human input calls the accepted Input::ReadState, replaces its byte from replay
mode 1 or records it as a word in mode 2, then clears/translates direction and
pulse fields. The replay member remains at Context+14284. Opposing horizontal
button priority depends on facing. Four held ints produce rising-edge pulse
bytes. The same suppression runs before packing the separate 180-byte ring.
The CPU training early return was the sole three-byte difference in the first
complete source; recovering that return gives all 1,467 bytes.

The button ring packs four direction comparisons plus pulses weighted 16/32/64/128,
then advances the signed short position at 260 and wraps at 180. Values >=16
update byte 1A8 for unsigned animation IDs >=200, or 1A9 and counter byte 1AA
for IDs 163..166. The horizontal timer at 14E starts at 60 when direction equals
1 - 2 * (opponent.x - x > 0), with zero timer/latch; it decrements when the
opponent's short 14A is zero. The latch at 150 follows nonzero direction.
The human path then invokes virtual slot 2. These two pure-slot interfaces have
no stack arguments or consumed result; child implementations remain open.
Explicit signed conversion of Context 1346 retains the already accepted unsigned
reads elsewhere. Animation/frame indices at Secondary 8/A are unsigned from
MOVZX evidence; previous initialization/reset bodies retain identical stores.

Render first traverses trail.pending * 3 + trail.held samples with byte stride,
starting at position minus that span, applying single +/-60 normalization steps.
It copies each complete 12-byte PatternFrame and forms source/destination
rectangles with the original signed geometry. Horizontal placement uses facing
comparisons; vertical placement is int(y) + 210 - (y < 0) - frame.v + offsetY.
The corresponding _ftol2 and zero-double destinations are explicit bindings.
Trail draws use DrawBlendedSurface with mode zero.

The current body uses the same geometry. While top <240, nonzero counter 30BC
selects the tint kernel with byte 30B8 and decrements the counter. Otherwise
field58 ==3 selects the special kernel, positive field58 selects blended mode
field58-1, and other values select the normal draw. For top >=240 and short
13E ==0, frame zero of animation 49 is drawn at top 239-frame.v, without offsetY.
Normal, blended, tint and special destinations are 0x409A90, 0x40A0B0,
0x40A440 and 0x40AAE0; the tint parameter is a signed byte. DrawShadowSurface
is the separate 0x40A7B0 owner. All five have natural C++ semantic owners, but
none has complete strict codegen credit. Normal C++ scopes recover the 0x40
frame; the first complete renderer source was strict exact.
Original unchecked indices, zero-stride behavior and floating-point paths are
retained.

## Character frame state and movement

Nine authored contributions add 3,895 instruction bytes under the pinned
vc71-od-static profile. Complete canonical target review covers 1,047 instructions,
144 internal direct branches, all nine final returns and following INT3
alignment, plus 46 explicitly bound relocation operands. No local tables,
auxiliary credit, masked fields or size overrides are involved.

| Original | Complete bytes | Recovered contribution |
| --- | ---: | --- |
| 0x40F230 | 575 | DispatchState |
| 0x40F470 | 262 | CheckAirAction |
| 0x40F580 | 1,012 | UpdateMovement |
| 0x40F980 | 1,509 | UpdateTimers |
| 0x40FF70 | 222 | CollisionSide, signed byte return |
| 0x410340 | 91 | IsStateGroupA |
| 0x4103A0 | 126 | IsStateGroupB |
| 0x40F170 | 31 | ClearBufferedButtons |
| 0x40F190 | 67 | ClearInputHistory |

All are Secondary members in SecondaryFrame.cpp. Names are provisional; the
state groups are defined numerically rather than assigned speculative gameplay
categories. Group A covers IDs 150..156 or 168..171. Group B requires own ID
50..149 and opponent ID other than 97/98/99/96. ClearBufferedButtons clears only
bytes 1A8/1A9. ClearInputHistory clears all 180 history bytes and sets short 262
to 99, without resetting the ring index at 260. These smaller functions complement
the substantial dispatch/movement/timer owners rather than replacing them.

DispatchState requires own short 14A and opponent short 14C to be zero. For IDs
outside 50..150 or exactly 96 it resets own 124/12C and opponent 174, then reduces
opponent double 178 by 20 when above 10,000, otherwise setting 10,000. IDs below
50 invoke virtual slot 3, clear both B8 doubles and apply the original signed
30EC/30EE configuration paths to short 148, int 108, double 118 and byte 120.
IDs 50..149 with float 134 <=0 and frame flag AA bit 0x400 clear call CheckAirAction.
The function ends through virtual slot 4. Both interfaces take no stack arguments
and consume no result; child bodies remain unimplemented.

CheckAirAction decrements positive short 124. Otherwise, negative y, zero int
128 and any of the four pulse bytes enable the facing/input test: matching
horizontal direction selects ID 157; opposite direction selects ID 158. A changed
ID invokes virtual ResetPose before assignment. Other paths retain state.

UpdateMovement gates body movement on own 14A and opponent 14C. Its horizontal
sum includes own velocity 30, own double B0 and opponent B8 multiplied by the
original D0/14C predicate; CollisionSide and signed facing control whether it is
applied. The edge predicates really call CollisionSide on the opponent, as shown
by original ECX setup, rather than on self as the initial decompile suggested.
The x limits are 20 plus a left-edge predicate and 619 minus a right-edge
predicate. Y advances by double 38 and clamps positive values to zero. Ordered
comparisons and original branch direction are preserved, including NaN paths.

The local-effect traversal is outside that body gate. It starts at signed read
index 2CC, stops at write index 2CA and wraps at 64. Active slots move only under
the original own-freeze/slot-88, slot-86 and opponent-freeze conditions. X adds
(vx + 0.0 * slot.double70) multiplied by signed byte slot48; Y adds vy. Slot48
is distinct from the int at 4C. The zero multiplication is real target floating-
point work and is retained, including its NaN/signed-zero implications. Source
expression grouping and compound assignment recover the original FPU evaluation
and register order without temporary padding or opcode wrappers.

CollisionSide returns signed byte +1/-1/0. Its original edge equations use own
x +/-20, opposite x predicates at 20/619, a 639 upper bound and distance constant
280.0 at 0x787C40. Complete AL return instructions and sign-extension at callers
establish the byte return view; Ghidra's reconstructed upper EAX flag fragments
are not a four-byte return contract.

Fresh isolated VC7.1 `/Od /G6 /MT /Gy /W3` recompiles reconfirm these two
collision leaves. `Secondary::CollisionSide` (0x40FF70) is 222 bytes; all
non-relocation bytes match the original, and all six DIR32 fields match by
offset and symbol (20.0, 20.0, 619.0, 639.0, 20.0, 619.0). `Scene3::BoxesOverlap`
(0x767930) is 128 bytes and matches the original byte-for-byte with no
relocations. These were fresh translation-unit compiles and focused function
extractions, not a full cold replay; the existing exact evidence/ledger remains
the authority for accepted ownership.

UpdateTimers skips its gated phase when opponent 14C is positive, then always
runs its final clamps/counters. The gated phase normalizes/decrements own 14A,
char 130, shorts 138/13A/13C/13E/140 and active local slot-86 delays. Frame B0
bit 0x40 sets byte 130 to 27. When not in group A, float 134 decreases by a float
conversion of 1.0/(4*(y==0)+1) for group B, otherwise by 0.075f, and negative values
clamp to zero. The original intermediate float store and extended FPU evaluation
are included in the strict comparison.

Double 118 grows through the original group/flag/500 threshold expression,
divided by 10.0, with byte-120 and 0/1,000 transition paths. The later group-B
query really uses the opponent receiver; it resets counters E4/E0 to 900/12.
When the opponent is outside IDs 50..199 and Context suppression is clear,
positive unsigned E4 decrements; otherwise positive E0/D0 decrement under their
original limits and E4 becomes E0 * 5 * 3. The two multiplications are retained.
The unconditional phase clamps short 148 to 0..3,000 and double 118 with the
original ordered comparisons, decrements int 30F0 with a 12,600 reset, and
conditionally decrements short 104. The 12,600 literal (0x3138) is a counter
constant, not sizeof(Secondary).

The new accesses refine unknown fields 124/128/12C/130, 30E0/E4 and 30EE. Field
134 is float, correcting the earlier int view supported only by zero stores;
the accepted InitializeState remains complete strict exact at 795 bytes. Counters
30D0/E0/E4 and per-frame AA/B0 flags follow explicit unsigned target reads/tests.
All offsets and the minimum 3138 Secondary view remain unchanged. No original
unique class/field names or unchecked-path repairs are claimed.

Reviewed constant destinations include double zero 0x7872F8, double one
0x7875C0, 10,000 at 0x787C00, float zero C08, double 20/619/1,000/10/500 at
C10/C18/C20/C28/C30, float 0.075 at C38 and double 280 at C40. Every relocation
is explicit in its complete unit recipe; no address masking is used.

## Character guard, damage and score

Eleven authored contributions add exactly 2,000 instruction bytes under
vc71-od-static. Independent complete-target review covers 567 instructions,
72 internal direct branches, all final returns and 41 explicit relocation
operands. The 96-byte score routine ends immediately at the next reviewed random
routine entry; the other extents have following INT3 alignment. No local tables,
auxiliary credit or partial/masked comparisons are involved.

| Original | Complete bytes | Recovered Secondary member |
| --- | ---: | --- |
| 0x410050 | 149 | CanGuard(const SecondaryFrame *, const SecondaryFrame *) |
| 0x4100F0 | 494 | GuardInput(const SecondaryFrame *) |
| 0x4102E0 | 89 | AirActionReady |
| 0x410420 | 91 | IsStateGroupC |
| 0x410480 | 163 | DamageFactor, double return |
| 0x410530 | 47 | HealthFactor, double return |
| 0x410560 | 62 | ComboFactor, double return |
| 0x4105A0 | 489 | ApplyDamage(int, double) |
| 0x410790 | 172 | AwardComboScore(const SecondaryFrame *) |
| 0x410840 | 96 | AddScore(unsigned int) |
| 0x4108A0 | 148 | RandomRange(short, short), short return |

Source is SecondaryCombat.cpp. The frame pointer arguments use the existing
200-byte record view, with unsigned flag words AA/B0 and signed short A0.
The three floating helpers return through ST0; Ghidra's float10/undefined-call
presentation is not an integer-return interface. The damage caller's actual
receiver setup selects the opponent for HealthFactor, while DamageFactor and
ComboFactor use self. All names remain reconstruction identifiers.

CanGuard rejects positive short 13A, attack-AA bit 0x80, or missing defense-B0
bit 0x10. With attack-AA bit 4 clear, negative y and short 14E below 30, it also
rejects. Otherwise it delegates to GuardInput and returns int 0/1. GuardInput
retains separate CPU/human branches. CPU training mode 1 requires Context
counter1348; other CPU modes compare float(rand()) against float A8 * 10,000.0f,
then set vertical input from attack-AA bits 1/2. Both paths preserve the original
grounded high/low flag tests. Human horizontal input is checked against opponent
position and the already accepted numeric state-group A predicate. The repeated
grounded checks are retained in each branch rather than factored out.

AirActionReady returns the original int conditional result for nonpositive short
124, negative y, zero int 128 and state group B. Group C is exactly IDs
163/164/165/166, matching the earlier buffered-button range without introducing
a broader gameplay classification. Natural conditional-result form recovers the
AirActionReady stack result; guard floating comparison operand order recovers
rand evaluation and avoids an incorrect intermediate float spill.

DamageFactor is double 118 /10,000 +1, with Context mode 2 overriding setting
1370. Signed-byte setting 1 halves the result, setting 2 leaves it, and other
values double it. An explicit signed conversion preserves the existing unsigned
view/read behavior elsewhere. HealthFactor is
(HP *0.5 /10,000 +0.5) *double180. ComboFactor returns 1 when double178 /10,000
exceeds 1, otherwise returning that ratio, including the original unordered path.

ApplyDamage saves the opponent's initial HP at 10C on combo count zero, then
subtracts int(baseDamage *own.DamageFactor() *opponent.HealthFactor()
*own.ComboFactor()) from HP 108. The complete three-call FPU spill/evaluation
sequence and _ftol2 destination are preserved. It saves double178 /100 at F8,
multiplies 178 by scaling /1,000, and repeats that multiplication if the new value
exceeds 10,000; this really is a second multiplication rather than a clamp.
It advances signed short 174, copies it to F4, sets short104 to 180, records
initial-minus-current HP at 100, updates unsigned combo/damage maxima at
30D4/30D8, advances 30D0 and awards the original score product. Signed integer
division baseDamage /100 occurs before unsigned multiplications. AwardComboScore
performs the corresponding record/count/score updates using signed frame A0.
The complete first sources for all damage/factor/score routines were strict exact.

AddScore adds an unsigned amount to low word 30C8. Each unsigned 100,000,000 carry
subtracts that value and increments high word 30CC, preserving ordinary 32-bit
wrap behavior. The views at A8, 100, 30C8/30CC and 30D4/30D8 are refined as float/unsigned
words from the actual accesses, without changing layout or offsets. Existing
initialization and all involved owners remain exact; no speculative validation
or counter saturation is added.

RandomRange always calls CRT rand first, even when replay mode 1 replaces its
ushort value via WordFile::ReadWord. Mode 2 records the ushort. It returns a
signed short result of low +(high-low)*value /32,768, using the original signed
32-bit product/division and final short narrowing. The named short result and
normal local scope recover the original result/value stack slots; no unused
padding local is used. Source retains the raw interval/replay behavior without
new range guards or a replacement RNG. CPU guard's direct rand path remains
separate. The original WordFile helpers receive no duplicate credit.

Explicit destinations include rand 0x777D61, _ftol2 0x7783B8, WordFile ReadWord /
WriteWord 0x405FB0 /0x406020, and the reviewed member calls. Constants bind to
double zero 0x7872F8, double 2 at 0x787328, one/100 at 0x7875C0/D0,
double 10,000/1,000 at 0x787C00/20, float 10,000 at C48 and double 0.5 at C50.
All relocation bytes participate in the strict complete comparison.

## Character local effects and Shiori construction

The complete local-effect renderer at 0x413100 (1,488 bytes), descriptor reset at
0x413090 (106 bytes), and Character08 / Shiori constructor at 0x422D70 (462 bytes)
are strict native exact. All twelve new relocation operands were independently
read from the canonical target. These add three authored functions /2,056
instruction bytes, bringing the accepted baseline to **174 authored complete
exact functions /93,524 instruction bytes**, with 335 associated local-table bytes.
Reviewed boundaries and origins are both 212. At that checkpoint the other 22 called character
constructors and all child virtual method bodies remained unimplemented; the
following Shiori checkpoint accepts seven of its virtual bodies.

### Shared local-effect renderer and descriptor reset

RenderLocalEffects takes two signed screen offsets and an unsigned byte layer;
RET 12 and direct calls at 0x764312/33 and 0x764497/4B8 establish the stack slots,
character receiver and unused-result view. It walks the existing 64-entry local
ring, selects active records by layer, and respects record 8C or Context short
1420E suppression. The frame pointer uses the character's pattern array and the
record's animation/frame indices. Mirroring changes horizontal placement;
payload zero enables the screen offsets, with 210 included in the vertical
coordinate. Position conversion uses the original int truncation through ftol2.

Clipping applies only when the record's top and bottom bounds differ. The source
rectangle and destination edges are adjusted in the original left/right/top/bottom
order. Group 3 calls DrawCharacterSpecial (0x40AAE0), positive groups call
DrawBlendedSurface (0x40A0B0) with group minus one, and other groups call
DrawSurface (0x409A90). These kernels now have natural C++ semantic owners in
src/VideoCharacterDraw.cpp, but their strict exact codegen remains open.
MakeSurfaceRect is the already-reviewed 0x40C590 helper; its return and assignment
temporaries explain both intermediate rectangle copies. Source uses two named
rectangles and a PatternFrame pointer, with normal scopes yielding the original
0x4C stack frame. No copied code bytes or artificial ABI locals are used.

ResetLocalEffectSpawn is an ordinary Secondary member taking one descriptor
pointer. The caller at 0x413745/49/4C supplies the same local descriptor first
constructed at 0x413704/07 and the owning character in ECX. The complete helper
saves an unused receiver, writes through [EBP+8], and ends with RET 4. It resets
owner, group, palette, payload, fields 28/30, then bounds top/bottom/left/right in
that order. It is not a this-only constructor. The accepted source keeps the
existing SecondaryEffectSpawn record; the large draft's shared EffectSpawn
inheritance view remains provisional and separate from this proof.

### Shiori constructor and object extent

The constructor calls Secondary's accepted common constructor, installs the
reviewed Character08 table at 0x787DF8, copies shiori from 0x787DF0, and sets the
surface count to 782. It clears eight ints at 3138..3154 and three 64-int arrays
at 3158/3258/3358, preserving the observed 0x3458 allocation extent. Two shared
short views at 2AD0 and 2AF8 expose only the five element pairs actually written;
unobserved storage is still opaque. Command count at 30F4 is five. The original
constructor writes command slot 1 first as 7 and then as 11; source preserves both
stores rather than repairing this observed behavior. Table ownership and all
thirteen original words were reread separately. Exact constructor codegen does
not accept linked virtual-table placement or implement the declared child methods.

### Complete Shiori slot-6 draft remains unaccepted

The old assembly-bearing draft and its patched-image validator were removed.
Neither that draft nor a resolved-image comparison established source Exact.
The active candidate is the complete ordinary C++ source
workbench/shiori-state/ShioriState-natural-cases303-319.cpp with its isolated
layout headers. It remains unaccepted; use the following natural-source
findings and current handoff.

### Expanded natural-C++ Slot06 candidate: cases 303-319 (progress, not whole-owner Exact)

The complete Shiori candidate has no assembly or emitted opcodes. The last
recorded full build is 63,133 bytes against the reviewed 63,132-byte owner;
source/Exact credit remains absent. Its 16,876 instruction shapes, 1,568
mapped branch destinations, 1,374 relocation bindings and selector were
reviewed diagnostically. The old selected late-state audit reported 993
differing instruction bytes with the now-removed empty branch; the subsequent
complete current-source comparison is recorded below.

State 303 retains the sound only on the first tick of animation frame 3.
The earlier empty positive-tick continuation changed the allocation cursor
without real work; it was not a valid reconstruction and has been removed.
Cooldown/decrement controls in state 304 did not close its remaining join.

A local C2 hardware-breakpoint trace is available; older notes saying tracing
was blocked are superseded. The reduced plain/continuation pair records
86/88 register requests and 84/86 cursor updates, with 205 backend nodes in
both. Additional requests for opcodes 0xC3 and 0x1 advance allocation without
extra emitted instructions, demonstrating why an empty branch can misleadingly
improve byte similarity. These retained private examples are negative controls,
not source suggestions. The complete current-source trace below supersedes
the reduced pair for locating the real first gap.

## Secondary explicit-X facing update: 116-byte strict Exact

The adjacent member at 0x0040E6C0 has original reviewed
extent [0x0040E6C0,0x0040E734) (116 instruction bytes),
followed by twelve CC alignment bytes before
Secondary::UpdateLocomotionState. It is a natural authored
nonvirtual int Secondary::FacePosition(double) method, accepting
an explicit world-space X coordinate and returning whether the
facing direction changed. For X greater than self positionX the
signed facing byte becomes +1, for smaller X it becomes -1,
and equal X preserves facing and returns 0.

src/SecondaryFacePosition.cpp compiled under pinned VC7.1
/Od /G6 /MT /Gy /W3 is **strict Exact**: all
116/116 original code bytes agree, with **zero relocations
and zero byte differences**. Evidence:
docs/evidence/secondary-face-position-exact.json; selected
single-unit recipe: secondary-face-position. The declaration
added to src/Engine.h is nonvirtual, without fields or ABI
layout changes. Its two nearest accepted consumers
secondary-face-opponent (130 bytes) and
secondary-update-locomotion-state (923 bytes) were also
rebuilt and both remain exact. An interim local
FacingSecondaryView::SetFacingToward draft was reconciled
into this standalone source, restoring the previously accepted
SecondaryFacing.cpp owner before replay. This exactness
does not imply complete product linkage or runtime equivalence.

<a id="sayuri-slot08-and-local-effect-removal"></a>

## Sayuri slot-8 tint trigger and local-effect removal: two strict Exact owners

Original Character09/Sayuri vtable 0x00788138 proves the slot-8
entry at 0x00788158 points to 0x00449300 and the slot-10
RemoveLocalEffect entry at 0x00788160 points to 0x00446710.
The respective complete code extents are
[0x00449300,0x00449383) (**131 bytes**) and
[0x00446710,0x00446760) (**80 bytes**). The former is followed
by thirteen CC alignment bytes; the latter is adjacent to a
different function's 55 8B EC prologue at 0x00446760.

Natural src/Character09Effects.cpp rebuilds both under pinned VC7.1
/Od /G6 /MT /Gy /W3 to **131/131 and 80/80 strict Exact**,
each with one verified original REL32 binding and **zero
differences**. The 131-byte Slot08 checks first pose/tick zero,
action 150–155, opponent collision state 2, and opponent action
equal to Character09 field3150; it sets field3138=1 and invokes
SetCharacterTint(0xB1,10). That original direct call resolves to
0x00410AC0. The 80-byte RemoveLocalEffect(short) clears the
indexed entries in all three field3154/field3254/field3354
effect-array banks, then calls the original Secondary base
RemoveLocalEffect at 0x00412E60. The class layout already
had those same fields; no provisional header edits are needed.

Reproducible selected match units character-09-slot08 and
character-09-remove-local-effect are in config/match-units.toml;
their full receipts are in
docs/evidence/character-09-slot08-exact.json and
docs/evidence/character-09-remove-local-effect-exact.json.
Each function was compiled and compared separately, not as
part of a whole-game cold replay. Whole-game linkage and
runtime behavior remain open.

<a id="sayuri-slot04-action-boss-reviewed-prefix"></a>

<a id="sayuri-slot05-cpu-reviewed-prefix"></a>

<a id="nayuki-lifecycle-and-virtual-leaves-exact"></a>

<a id="nayuki-slot02-command-reviewed-prefix"></a>

<a id="nayuki-slot05-cpu-reviewed-prefix"></a>

<a id="nayuki-slot04-action-reviewed-prefix"></a>

<a id="nayuki-slot01-render-exact"></a>

## Nayuki Character10 Slot01: complete 939-byte strict Exact render owner

Original Character10/Nayuki vtable slot01 at 0x00788274
points to 0x00463DD0. Complete owner
[0x00463DD0,0x0046417B) contains **939 original bytes /
280 original x86 instructions** and five trailing CC
alignment bytes. Canonical target SHA-256:
5b69c934c7e73d23c52e191823b171281fcd05ded00dc3ef112c9060e751bc35.

Complete natural C++ source is src/Character10Render.cpp.
Pinned VC7.1 /Od /G6 /MT /Gy /W3 compiles
**939/939 strict Exact original code bytes** with **8/8
original-bound REL32 calls**, zero differences, and the
original 0xF4 stack frame. Six calls are MakeSurfaceRect
at 0x0040C590 and two Video::DrawSurface at
0x00409A90. The complete original direct operands,
replay acceptances and full hash match are recorded at
docs/evidence/character-10-slot01-exact.json, selected
recipe character-10-slot01 in config/match-units.toml.

The native source reproduces two sprite layers:
patterns[44] and patterns[34 + field3148], both
using first animation frame; original left/right
coordinate formulas include 2−u, 280+u and 280−u,
with 191−v vertical coordinate. The original
source/destination SurfaceRect copies, texture and
palette arguments follow the exact original order.
No machine byte patches, hand-authored assembly,
full cold replay or whole-game runtime claim.

<a id="nayuki-slot07-effects-exact"></a>

<a id="nayuki-slot06-state-prefix"></a>

## Nayuki Character10 Slot06: COMPLETE 63,551-byte Exact native owner

The original `Character10::Slot06` vtable entry at **0x00788288**
selects all **62,693 code bytes** at `[0x00451850,0x00460D35)`,
SHA-256 `4f34b8ffc35b76fec25b63082e0333e1b0ed3c82a76ddf5157df66db3ba949d9`.
Its **two adjacent function-local switch tables** are owned by this
same original compiler contribution: 138 four-byte destination
addresses at `[0x00460D35,0x00460F5D)` (**552 bytes**) and 306
selector bytes at `[0x00460F5D,0x0046108F)` (**306 bytes**).
They dispatch **137 live and 169 default IDs**. The physical code
order includes state300 between states278 and279, not numerical order.

**All 63,551 bytes of this complete code-and-table contribution are
now formally Exact using authored natural C++** in
`src/Character10State.cpp`. Pinned VC7.1 `/Od /G6 /MT /Gy /W3`
reproduces the **original full 0x2B4 stack frame** and all 137 native
case bodies plus default, with the same internal switch-table layout
and shared function return. The strict original-bound single-unit
oracle replays **all 1,433 COFF relocations**, none masked: 951
original IEEE-754 references, 342 original external REL32 calls and
140 local DIR32 pointers (including all 138 destination entries and
two code-to-table pointers). Rebound object and original EFZ.exe
are exactly equal, **63,551 / 63,551 bytes, zero differences**,
complete extent SHA-256
`8f5e61f2f1d379fa9ab1f943e53a678fe4756886cb00129bcbaeae6dac8efec4`.

Strict selected evidence and frozen recipes:
`docs/evidence/character-10-state-slot06-exact.json`,
`config/match-units.toml` unit `character-10-state-slot06` and
`config/matches.csv`. Reproduce *only this unit* with:

    scripts/repo-python scripts/replay-exact-units.py --unit character-10-state-slot06
    scripts/repo-python scripts/validate-tracking.py --check-proofs --unit character-10-state-slot06

The superseded incremental draft was removed; the accepted source is
`src/Character10State.cpp`.
Unlike earlier partial snapshots, this certificate compares the
**full original owner**, not a prefix or placeholder case.
**Codegen Exact does not establish full game linkage, original
translation-unit partitioning, runtime parity or portability.**

## Nayuki Character10 Slot07: 20,517-byte native Exact effects boss plus owned switch tables

Original Nayuki Character10 virtual slot07 at vtable
0x0078828C selects [0x00468870,0x0046D895),
**20,517 exact original code bytes / 4,644 x86
instructions**, SHA-256
cbb77f4167efda7923dad4f9dc596fccba3a501d04451336368193ba1a1896f9.
The owner also contains exactly **212 adjacent
local table bytes**, comprising the original 28-entry
**112-byte switch-address table** [0x0046D895,0x0046D905)
and the **100-byte compact case-index table**
[0x0046D905,0x0046D969). Full native contribution
[0x00468870,0x0046D969): **20,729 bytes**,
SHA-256
4ec9ad4dc0449c55bcf3e36388c4a20c61274d359b2cf2686a201d6efc42e41c.
The tables are independently accounted for as
owned *data*, not code instructions.

Complete naturally authored C++ is
**src/Character10Effects.cpp**. It implements the
canonical **27 live switch cases** 0x190–0x1A1,
0x1AB–0x1AE and 0x1EF–0x1F3, including Nayuki
particle lifetimes, grounded and airborne bounce,
direction checks, camera bounds, child effects,
sound/shake output and the final owner return.
Original source reconstruction uncovered **32
unrelated sibling-only case labels** in the early
compilable experiment; removal recovered the
original 27-case dispatch ordering and the exact
canonical source-code layout. These old experimental
cases remain recoverable in Git history.

Pinned VC7.1 /Od /G6 /MT /Gy /W3 now emits
**20,729/20,729 Exact original code+local-data bytes**,
the original complete 0x1D4 stack frame and all
original control flow, with **264/264 original-bound
COFF relocations** across 73 uniquely bound symbols.
Of those 264 relocations, 30 refer to internal
switch labels/owned code and 234 to original
external calls or data references, all proven.
Both original 112/100-byte tables are exact.
No differing instruction, byte, float literal,
original call target or relocatable table entry
remains. Selected one-unit cold replay returns
**Exact** with zero differences.

Full proof: docs/evidence/character-10-slot07-exact.json.
Native recipe: character-10-slot07 in
config/match-units.toml; compare only this unit
with scripts/repo-python scripts/replay-exact-units.py
--unit character-10-slot07. No inline assembly,
manual padding or byte masks, and no full-game
cold replay was used. Whole-game linkage and
runtime-equivalence remain separate acceptance tasks.

## Nayuki Character10 Slot04: complete 10,605-byte strict Exact action boss

Original Nayuki vtable slot04 at 0x00788280 selects
[0x00461460,0x00463DCD), exactly **10,605 x86 code
bytes / 2,690 original x86 instructions**, with three
CC alignment bytes afterward. Original whole-function
SHA-256: 9b36e02745b63428693a1fd39258d2fbbbccfdc120f2d16d915073fedde5806d.

Full natural C++ is now **src/Character10Action.cpp**.
Pinned VC7.1 /Od /G6 /MT /Gy /W3 reproduces the
original 0x14 stack frame, preserved EBX, original
shared exit, and **10,605/10,605 strict Exact code
bytes** with **86/86 verified original-bound COFF
relocations**. All eleven referenced symbols uniquely
bind their reviewed original targets, including IEEE-754
literals and Secondary::ClearBufferedButtons and
FaceOpponent direct calls. The full strict byte compare
and selected-only cold replay both yield **Exact,
zero byte differences** with matching SHA-256.
Full evidence: docs/evidence/character-10-slot04-exact.json;
rebuild recipe: character-10-slot04 in config/match-units.toml.

Original Nayuki-specific command priorities are restored:
0x34 cancel, meter moves 0x61 / 0x66/65/64 / 0x70/6F/6E,
0x48/47/46, 0x1E/1F/20, 0x16/15/14, unique 0x0D,
0x0C/0B/0A, air dash and ground dash, and the four
attack-button priorities. The 0x1E-family permitted
frame interval includes the original dynamic sequence
268 + (field3148>6)*10 and exceptions 0x108/0x109:
the natural expression made VC7.1 allocate EBX and
restore the original push/pop instructions. Nayuki's
variable air-dash count limit, A3→E6/E7/E8 and
CA→D6 action variants, C9 and CD permission
overrides, D2 special attack, final 0x103/0x118
fourth-button selector and ±80.0 attack spacing
are recovered with the correct original near JMP
return placement and original field inputY at 0x189.

No manual machine-code patches, inline asm or
artificial padding were used. The complete dirty
workbench C++ was reconciled into the accepted
source before retirement. This is exact native
codegen for one owner, not whole-game linkage
or runtime equivalence. No full all-unit replay.

## Nayuki Character10 Slot05: complete 13,259-byte strict Exact CPU boss

Original Nayuki Character10 vtable slot05 at 0x00788284
selects 0x004654A0, canonical complete owner
[0x004654A0,0x0046886B): **13,259 original x86
code bytes / 3,391 instructions**, followed by five CC
alignment bytes. Original full-owner SHA-256:
fdff7abd73f6c362272c3360eab5da1473255c978572d685d02810e32f1472ce.

The full natural C++ source is now **src/Character10Cpu.cpp**.
Pinned native VC7.1 /Od /G6 /MT /Gy /W3 reproduces
**13,259/13,259 original code bytes**, the complete
0xC0 stack frame and original shared return, and
**232/232 independently canonical-bound COFF relocations**
spanning **39 unique original symbol references**. Exact
IEEE-754 float literal payloads and RandomRange, CRT
fabs and CollisionSide callees were checked against
the original executable, with zero bytes differing.
The strict compare and **selected one-unit cold replay**
both return **Exact**. Evidence:
docs/evidence/character-10-slot05-exact.json;
reproducible recipe character-10-slot05 in
config/match-units.toml. No full-game cold replay or
runtime/linkage equivalence claim.

Restored natural behavior covers Nayuki-specific
A8/A9/AA special priorities, CPU state 4–10 recovery,
FA/FC timed counters, 0x10C four-button chain,
all C8/C9/CA/CB/CC/CD/CE/CF/D0/D1 collision
follow-up trees, and complete generic grounded/airborne
CPU policy and randomized movement cooldowns. Important
original distinctions were independently recovered:
35/50 near-range windows, meter/field3148-conditioned
action timing, dynamic opponent-state timers with
150/300/20 weighted offsets and **constant-first
addition needed for canonical register LEA ordering**,
grounded second proximity permission, original
3.0f/4.0f probabilities and 90-frame movement
generation with 40% branch threshold. The original
conditional priorities and even contradictory checks
remain in natural source. No byte patching or injected
assembler was used. The old dirty workbench C++ was
reconciled into the full accepted source before retirement.

## Nayuki Character10 Slot02: full 4,827-byte strict Exact command boss

Character10 vtable slot02 at 0x00788278 points to 0x004641C0.
The original full code range [0x004641C0,0x0046549B)
contains **4,827 bytes / 1,395 i386 instructions**,
followed by five CC alignment bytes. Target SHA-256:
0fed5a3c7f5af912bee361dd49a78286b10d147ef9ec10589627b5785213d6c6.

Complete natural C++ source is now src/Character10Commands.cpp;
pinned VC7.1 /Od /G6 /MT /Gy /W3 recreates **4,827 /
4,827 exact original code bytes**, original 0xC
stack frame and full shared return, with **zero
relocations and zero differing bytes**. Entire
one-unit selected replay returns strict Exact.
Acceptance evidence: docs/evidence/character-10-slot02-exact.json;
recipe: character-10-slot02 in config/match-units.toml.

The original 15 priority-ordered circular input-history
scans are restored: 0x6E, 0x64, special
0x61, 0x46, 0x14, 0x0A, 0x28, 0x1E,
five-frame button-6, 0x35/0x34/0x33/0x32
button combinations and final 1/0 alternating
direction patterns. The first two scans use distinct
left/right direction expressions, 0x61 requires
the original 0x40 button and 3000 meter,
and Nayuki 0x28 does not inherit the aerial
requirement of Sayuri. All 180-frame wrap,
staging and exact priority are preserved.
This is one full native codegen owner; no
whole-game linkage or runtime acceptance is implied.

## Nayuki Character10 lifecycle and virtual delegates: six strict Exact owners

Character10/Nayuki original vtable 0x00788270 confirms six
complete functions, reconstructed as natural C++ in
**src/Character10Lifecycle.cpp**. Complete original
code extents and selected original method identities:

- InitializeState, vtable slot 12: [0x00461260,0x004613AF),
  **335 bytes**, one original-bound Secondary::InitializeState call.
- ResetPose, slot 0: [0x004613B0,0x004613EA),
  **58 bytes**, one original-bound Secondary::ResetPose call.
- RemoveLocalEffect, slot 10: [0x004613F0,0x00461440),
  **80 bytes**, one original-bound Secondary::RemoveLocalEffect call.
- Slot03, slot 3: [0x00461440,0x00461453),
  **19 bytes**, one original UpdateLocomotionState call.
- Slot08, slot 8: [0x00464180,0x0046418B),
  **11 bytes**, no relocations, natural empty virtual.
- EmitLocalEffect, slot 9: [0x00464190,0x004641BF),
  **47 bytes**, virtual RemoveLocalEffect(effectWrite) followed
  by one original-bound direct Secondary::EmitLocalEffect call.

Pinned VC7.1 /Od /G6 /MT /Gy /W3 reproduces every
canonical native code byte: **550/550 strict Exact bytes
across six independent selected COFF units, five original
direct call relocations, zero differences**. Each selected
recipe (character-10-reset-pose, character-10-slot03,
character-10-slot08, character-10-emit-local-effect,
character-10-remove-local-effect, character-10-initialize-state)
was replayed independently with native strict Exact
acceptance. Complete provenance is in the corresponding
docs/evidence/character-10-*-exact.json receipts; there was
no full cold replay.

The 335-byte initializer resets nine Nayuki-specific
state integers (including original field3148 = 3),
sets all ten original signed-short movement/offset
constants from -58 to +36 as appropriate, and clears
all three 64-entry local effect tracking arrays before
calling Secondary::InitializeState. The effect-removal
function clears the matching indexed entries prior to
calling the original base method. These owners add no
fields or virtual declarations and leave existing
class layout untouched. Whole-product linkage and
runtime equivalence are not implied by native codegen
Exact acceptance.

## Sayuri Character09 Slot05: complete 12,330-byte strict Exact CPU boss

Original Character09/Sayuri vtable slot5 at 0x0078814C
selects 0x0044AB30; the complete code boundary is
[0x0044AB30,0x0044DB5A), exactly **12,330 original
instruction bytes / 3,172 i386 instructions**, followed
by six CC alignment bytes. Whole target SHA-256:
359e3d5a58dcae61c77acdcfdd0b70bb247f8b497880c8317d75f8ad78c2acc5.

The complete naturally authored source is now
**src/Character09Cpu.cpp**. Pinned native VC7.1
/Od /G6 /MT /Gy /W3 builds **12,330/12,330 byte
strict Exact** with the canonical 0xD8 stack frame,
the original shared return and **237/237 verified
original-bound COFF relocations**, zero differences.
All 36 distinct symbol references have a unique
verified original target: full IEEE-754 32/64-bit
literal payloads and the original RandomRange, CRT
fabs and CollisionSide callee addresses. The exact
certificate is docs/evidence/character-09-slot05-exact.json
and its one-unit rebuild recipe is
character-09-slot05 in config/match-units.toml.
No full-game cold replay or runtime equivalence claim.

The natural C++ restores the entire decision tree:
defensive random guards, the Sayuri-specific
140-distance 0x14 special, graded A8/A9 meter
actions, AA-state airborne reactions, CPU states
0..7, C8/C9/CA/CB/CC/CD/CE/CF/D0/D1 collision
priority, generic grounded and airborne responses,
distance windows, movement cooldown timers and
shared exit. The entire codegen was recovered
without machine-byte patches, padding or inline
assembler.

Several non-obvious original distinctions were
resolved by comparing actual source-generated
x87 instructions, branch destinations and all
relocation targets rather than accepting merely
matching function sizes. Examples: 1.0f rather
than 2.0f for the A8 early command; 15.0f
rather than 10.0f for opponent attack reaction;
opponent hitstunFrames +0x14C rather than
guardInputFrames +0x14E; the 100-unit check before
assigning the generic command; Sayuri-specific
45/60/90/110/140 grounded ranges and distinct
airborne comparison operand order; and the
movement cooldowns of 60 frames with an
80-percent branch threshold. The old partially
validated C++ workbench was reconciled into
the complete accepted source, then retired.

## Sayuri Character09 Slot04: complete 11,119-byte strict Exact

The original Character09/Sayuri vtable slot04 at 0x00788148
points to 0x00446780; the full canonical owner is
[0x00446780,0x004492EF), exactly **11,119 code bytes and
2,815 x86 instructions**, with 460 original direct jump
targets inside the function. The shared epilogue RET at
0x004492EE is followed by one CC alignment byte.
Whole-original target SHA-256:
fd248e424f2ebcdddb59462a3101f653e9931e4053d53eb2af9a067e2c0bb286.

Complete natural C++ source is now **src/Character09Input.cpp**.
The pinned VC7.1 /Od /G6 /MT /Gy /W3 compiled source
matches **11,119/11,119 original bytes, 2,815 original
instructions, the original 0x14 stack frame and 95/95
canonical COFF relocation fields with zero differences**.
All 12 unique symbol destinations are verified against original
PE operands, including original 500.0, 0.0, -40.0, +/-70.0,
+/-100.0 and +/-30.0 IEEE-754 literals and original calls
to SetCharacterTint, ClearBufferedButtons and FaceOpponent.
Proof: docs/evidence/character-09-slot04-exact.json.
Accepted selected unit: character-09-slot04 in
config/match-units.toml. No full-game cold replay or runtime
equivalence claim is involved.

The recovered source covers buffered-input expiration,
character command/animation gating, meter-based special
priority, aerial and grounded state transitions, mirrored
A3/A4 ground and A5/A6 air dashes, one-use command-6 air
action, and three independently buffered attack buttons
leading to 0xC8–0xD1, 0xF8 and 0xDC families.

Two critical original control-flow details were corrected
through prefix validation: the field015c < 2 early gate
skips the full high-priority command chain, not only the
first few commands; and airborne button attacks exit the
priority handler even when their eligibility test fails.
A final original operand review found inputX at +0x188
in the grounded third-button/0xDC decision, not
buttonPulse[0] at +0x18A. Source expresses the original
direction multiplications (including * -1 rather than
negation) to preserve VC7.1 register and x87 operations.
The earlier partial workbench is retired after verifying
that its effective changes are preserved in accepted source.
Whole-product linkage and runtime equivalence remain open.

<a id="sayuri-remaining-leaf-delegates-exact"></a>

<a id="sayuri-lifecycle-and-delegates-exact"></a>

<a id="sayuri-slot02-command-prefix"></a>

## Sayuri Character09 Slot02: complete 5,995-byte strict Exact

The original Character09/Sayuri vtable slot02 at 0x00788140
points to 0x004493C0, a complete natural code owner at
[0x004493C0,0x0044AB2B): **5,995 instruction bytes /
1,752 original i386 instructions**. Five following CC
alignment bytes precede the next 0x0044AB30 function.
Canonical original full-owner SHA-256:
e4aa3f06f35134fcecf1fc29caee30cacfc38fcad71244148689c41e17212436.

The full authored C++ source is now **src/Character09Commands.cpp**,
selected reproducible recipe character-09-slot02 in
config/match-units.toml. Pinned VC7.1 /Od /G6 /MT /Gy /W3
emits **5,995/5,995 matching original bytes** with
the full 0xC stack frame, all 1,752 original instructions
and **8/8 independently target-bound COFF relocations**.
All eight original double constant operands point to
the verified zero IEEE-754 payload at 0x007872F8.
The complete native strict comparison and single-unit
cold replay both return **Exact, zero differences**.
Proof: docs/evidence/character-09-slot02-exact.json.

The original ordered circular input-history interpreter is
fully reconstructed. It comprises scans for advanced meter
commands 0x62, 0xAA, 0xA0, 0x64, 0x6E, 0x46,
0x14, 0x0A, 0x28, 0x1E; a five-frame
0x06 button transition; four-stage 0x35, 0x34,
0x33, 0x32 buttons; and final alternating-direction
commands 1 and 0. The original 180-frame history
index wrapping, precise time windows, facing, stage,
meter, ground and aerial permissions are preserved.
Notably, the 0x14 scan starts grounded, while the
0x28 scan must start airborne: original x87 code
verified the semantic difference and rejected an
initial wrong ground check during reconstruction.
All intermediate prefix branch-target and float-literal
audits were superseded by this entire-function Exact
result, with no injected assembly or generated byte
patches. This acceptance covers one codegen owner,
not whole-product linkage or runtime equivalence.

## Sayuri Character09 native lifecycle: ResetPose and InitializeState exact

Two newly authored lifecycle functions are recovered from the
original Character09/Sayuri vtable. Slot 0 at
0x00788138 points to Character09::ResetPose at 0x004466D0
[0x004466D0,0x0044670A), **58 bytes**, with six following
CC alignment bytes. Slot 12 at 0x00788168 points to
Character09::InitializeState at 0x00446590
[0x00446590,0x004466C5), **309 bytes**, with eleven CC bytes
before the ResetPose function. Both target extents and
ownership were independently reviewed.

The natural source src/Character09Lifecycle.cpp compiles under
pinned VC7.1 /Od /G6 /MT /Gy /W3 to **58/58 and 309/309
strict Exact** with one original-bound REL32 relocation
per owner and zero differing bytes. ResetPose clears the three
Sayuri animation state dwords then delegates to the original
Secondary::ResetPose at 0x0040F110. InitializeState resets
the Sayuri-specific counters, sets field3150 to 999, reproduces
all ten signed short movement/offset constants in the original
field2ad0/field2af8 layout, clears the three 64-entry effect
owner banks, then calls Secondary::InitializeState at
0x0040EDF0. The loop's original unoptimized integer code and
stack homes agree without padding or handwritten instructions.

Only the two selected units character-09-reset-pose and
character-09-initialize-state were cold-replayed independently.
The receipts docs/evidence/character-09-reset-pose-exact.json
and docs/evidence/character-09-initialize-state-exact.json
are full-authority **per-function native codegen** acceptance,
not a claim of complete-game linkage or runtime equivalence.

## Sayuri remaining virtual leaf/delegate owners: three strict Exact matches

Three additional Sayuri/Character09 virtual functions have been restored
from the canonical vtable at 0x00788138. Slot01 at vtable 0x0078813C
selects [0x004492F0,0x004492FB), **11 bytes** of empty natural
C++ code in src/Character09Delegates.cpp; the five following CC
alignment bytes are excluded. Slot03 at 0x00788144 selects
[0x00446760,0x00446773), **19 bytes**, delegating to
Secondary::UpdateLocomotionState at original 0x0040E740.
The thirteen following CC bytes are excluded.
EmitLocalEffect at slot09 (vtable 0x0078815C) selects
[0x00449390,0x004493BF), **47 bytes**, in
src/Character09EmitEffects.cpp. It first calls Sayuri's
virtual RemoveLocalEffect(effectWrite) via the original
slot10 vtable dispatch, then directly calls the accepted
Secondary::EmitLocalEffect(effect) base implementation at
0x00412B10. Only the latter is an explicit COFF relocation;
one CC byte follows this owner.

All three were built and independently strict-compared under
pinned VC7.1 /Od /G6 /MT /Gy /W3:
**11/11, 19/19 and 47/47 matching code bytes**;
0, 1 and 1 original-bound relocations; **zero byte differences**.
Their selected recipes and evidence are respectively
character-09-slot01,
character-09-slot03,
character-09-emit-local-effect in config/match-units.toml and
docs/evidence/character-09-slot01-exact.json,
docs/evidence/character-09-slot03-exact.json,
docs/evidence/character-09-emit-local-effect-exact.json.
No other accepted sources or common class-layout declarations
were edited; runtime/whole-game linkage remains unverified.

## Shiori command state and shared locomotion

Nine complete authored contributions add **13,965 instruction bytes**, including
Shiori's complete 11,306-byte command/state dispatcher. The accepted baseline is
now **183 authored exact functions /107,489 instruction bytes**, with the existing
335 associated local-table bytes. All 221 reviewed boundaries/origins remain
separate from the 950 provisional inventory candidates. No full-game or linked
virtual-table completion is claimed.

| Source view | Canonical entry | Complete bytes |
| --- | --- | ---: |
| Secondary::FaceOpponent | 0x40E630 | 130 |
| Secondary::UpdateLocomotionState | 0x40E740 | 923 |
| Character08::InitializeState | 0x422F40 | 322 |
| Character08::ResetPose | 0x423090 | 58 |
| Character08::RemoveLocalEffect | 0x4230D0 | 80 |
| Character08::Slot03 | 0x423120 | 19 |
| Character08::Slot04 | 0x423140 | 11,306 |
| Character08::Slot01 | 0x425D70 | 1,080 |
| Character08::EmitLocalEffect | 0x4261C0 | 47 |

### Owning table and exact function extents

A fresh canonical read of the thirteen-word table at 0x787DF8 identifies Shiori
slots 0/1/3/4/9/10/12 with the seven child bodies above. In particular the command
entry is slot 4 at operand 0x787E08. The already-accepted constructor installs
this table and copies resource name shiori; the object extent remains 0x3458.
All new boundaries decode contiguously through their final RET. Direct branch
targets remain within each complete function and land on decoded instruction
starts. The command body ends at 0x425D6A, followed by six alignment bytes before
slot 1 at 0x425D70; no local switch data is dropped from this owner. All **119 new
relocation operands** were independently read from the target before acceptance.
No address mask, prefix match, size override or artificial ABI local is used.

Character08 now has eight accepted source functions including its constructor,
seven of them virtual bodies, totaling 13,374 instruction bytes. The inherited
resource loader remains a shared accepted contribution, without duplicate credit.
The other Shiori virtual bodies, original linked table placement, other character
bodies and the complete Windows product remain separate work.

### Command priorities, action selection and byte flags

Slot04 consumes the signed command token at 262, current/queued input bitfields
at 1A8/1A9 and their unsigned byte lifetime at 1AA. It clears current bits below
animation 200, decrements the positive lifetime, and keeps lifetime/queued bits
consistent in the original order. Fields 159/15A are unsigned byte counters from
the actual MOVZX reads; these and 1A8/1A9/1AA refine prior store-oriented char
views without changing any offset or object extent. Existing input-history
producers and shared initialization/buffer clears remain exact.

Transitions compare the current sequence's signed field0002 against each target
sequence's signed field0000, test frame word B0 bit 8, and retain the original
animation/cancellation gates. Common attack gates allow animations below 200 or
cancellation value at least 2 other than 6; the first special transition retains
its distinct greater-than-1 comparisons. Health 3,333, power 1,000/2,000/3,000,
resource 500 and child state checks remain literal target-backed predicates.
Every reset, buffered-input clear, facing update and state write keeps its
original order. Ground/air choices preserve the separate less-than-zero and
exact-zero conditions, including the original unordered floating behavior.

The directional conditions evaluate opponent X minus self X before multiplying
by the integer factor 1 - command*2. The negative tie-direction uses an actual
multiply by -1 rather than an invented ABI cast or an altered test. The first
complete source was built early. Full target comparison exposed reversed
integer thresholds, decompiler return guards, operand order and byte signedness;
those were corrected from complete original branches. Redundant parentheses
and indentation were cleaned up and the complete contribution remained zero
difference. All early exits and complete button/normal/special paths are present.

FaceOpponent retains signed previous facing, compares self/opponent X, writes
+1 or -1 and returns an EAX-sized int indicating whether facing changed. Equal
or unordered positions leave facing unchanged and return zero. This corrects
the provisional decompiler bool-return view using full instructions and an
original caller that consumes EAX. UpdateLocomotionState clears the two air
counters at exactly zero height, then handles nonnegative height outside states
4/5/6/10/11/12. Its jump, crouch, stand-up, idle and directional walk transitions
preserve when the state ID is set before or after virtual ResetPose and facing
updates. Slot03 is the complete nineteen-byte direct delegation to this shared
owner, not a reconstruction of another character's bytes.

### Child initialization, local effects and meter

InitializeState clears all eight child state ints, both observed five-short
coordinate views and the three 64-int arrays, then calls the accepted shared
initializer. ResetPose clears the first three child state ints before calling
the shared pose reset. RemoveLocalEffect clears the three arrays at the signed
slot index before the shared ring removal; no new bounds guard changes original
behavior. EmitLocalEffect first dispatches virtual removal at effectWrite, then
calls the shared emitter. This preserves child ownership cleanup on ring reuse.

Slot01 renders the state-counter-314C meter from pattern sequences 43 and 44,
frame zero. Positive counter checks remain separate around the two draws. Player
placement uses anchors 49/271 and Y=31 with original frame offsets; it does not
add a mirror flag. Filled width is counter*frame.width/3,600 using signed integer
arithmetic with the original evaluation order and no added saturation. Two named
rectangles, a twelve-byte PatternFrame and the compiler's six return/assignment
temporary pairs naturally reproduce the complete 0xF4 stack frame. Reversing the
integer multiplication operands had the same arithmetic result but removed
required moves under VC7.1 /Od; retaining the original order matches all 1,080
bytes. MakeSurfaceRect and DrawSurface remain independently bound callees.

### Focused replay and next owner

The following input-history, CPU and local-effect checkpoints accept the complete
slot-2, slot-5 and slot-7 owners described below. Their former discovery sizes
were not acceptance boundaries; the local-effect review also includes both
associated switch tables. The complete slot-6 animation draft remains unaccepted
in its private parked snapshot; neutral controls there are not reopened.

## Shiori input history recognition

Character08::Slot02 is the complete 5,299-byte input recognizer at
0x4261F0..0x4276A2, exclusive end 0x4276A3. All 1,536 instructions and 246 direct
internal jumps were reviewed; a single final RET is followed by thirteen INT3
bytes before 0x4276B0. There are no calls, COFF relocations or associated local
tables. The Shiori table at 0x787DF8 independently points slot 2, operand
0x787E00, at this entry. Source is src/Character08Input.cpp under the explicit
VC7.1 /Od /G6 /MT /Gy profile. Its complete cold native contribution is strict
exact: 5,299 of 5,299 bytes, zero differences, with no masked operands.

The decompiler's deeply nested loops are sixteen successive, priority-ordered
recognition scans. The function first sets signed command token field0262 to 99.
Each scan clears an unsigned progress byte and walks the history interval from
field0260 plus a fixed offset through field0260+179. Ring access subtracts 180
once when i>=180; the target does not compute general remainder. Facing at 0x50
is signed, the sample at history[180] is unsigned, and field0260 is signed short.
Low-nibble directions, button masks, progress stages and the original scan order
remain explicit. Meter field0148 and current animation field0008 gate specific
patterns. The accepted slot-4 dispatcher consumes the resulting token.

| Scan priority | Samples | Accepted token or button-dependent base |
| --- | ---: | --- |
| 1 | 90 | 0x5F; requires meter == 3000 |
| 2 | 90 | delayed 0xAA; same-sample 0xA0; requires meter >= 1000 |
| 3 | 75 | 0x78; requires meter >= 1000 |
| 4 | 90 | 0x65; requires meter == 3000 |
| 5 | 90 | 0x6E; requires meter >= 1000 |
| 6 | 60 | 0x14 |
| 7 | 45 | 0x0A |
| 8 | 45 | 0x28 |
| 9 | 45 | 0x1E |
| 10 | 5 | 6; separate release/press checks on bit 8 |
| 11 | 90 | 0x35; requires animation 0x60 |
| 12 | 90 | 0x34 |
| 13 | 45 | 0x33 |
| 14 | 45 | 0x32 |
| 15 | 45 | 1 |
| 16 | 45 | 0 |

Button-dependent results add ((sample&0xE0)>0), ((sample&0xC0)>0) and
((sample&0x80)>0) to the stated base. The second scan's delayed and same-sample
bases really differ in the original instructions; preserve this behavior.
Stage updates use consecutive checks rather than an else-if chain, so a sample
can advance multiple stages where the original predicates permit it.

The first complete draft was compiled early. Exact reconstruction required the
original single-wrap index, signed facing selection expressions, positive
button-mask comparisons without narrowing casts, >=1000 meter comparisons,
and stage==1 in the short release/press scan. The decompiler's boolean guess
for that stage loses an original comparison. Natural C++ reproduces the entire
function without wrappers, assembly, padding or target-byte injection.

## Shiori CPU command and movement owner

Character08::Slot05 is the complete CPU input/command owner at 0x4276B0,
**15,066 instruction bytes**, exclusive end 0x42B18A. All 3,883 instructions,
722 internal direct branches, 93 direct calls and the single final RET were
reviewed against the canonical executable. Six following INT3 bytes precede
slot 7 at 0x42B190. There are no indirect dispatches or associated local tables.
The independently checked owning table is 0x787DF8, slot 5, operand 0x787E0C.
Source is src/Character08Cpu.cpp under VC7.1 RTM /Od /G6 /MT /Gy.

The owner initializes command token field0262 to 99, decrements two positive
signed movement timers at 1A0/1A4, clears directions and all four button pulses,
and resets short field014E. Three difficulty-weighted random checks can store
60 into field014E; the mode-2/field0170==1 path stores 30 and exits, clearing the
CPU mode when current animation is below 200. Opponent animation 96 is a
separate early exit. The function then computes facing-relative horizontal
separation and absolute vertical separation using the original external fabs.

Grounded/current-animation priority exits, meter/air-action checks, strategy
modes, per-animation random choices and fallback movement remain in their
original order. The animation-50..150/tick-zero branch first chooses a strategy
mode, then sets a random horizontal direction. Its two button-3 assignments
really occur consecutively: the second overwrites the first result, while both
random calls advance the generator. Do not merge them or drop a call. A later
opponent-animation/frame/distance predicate can clear that pulse again.

The priority command-52 path requires available air action or field0118>500,
a difficulty-weighted random check, opponent animation 150..156 and one of
current animations 250/251/252/270/271/272. Later strategy choices produce both
raw input pulses and the same numeric command tokens as the accepted input
recognizer. Two final movement-command gates precede fallback random movement.
Active timer 1A0 moves positively; otherwise active timer 1A4 moves negatively;
either can be shortened to 15 after CollisionSide. Only when neither is active
does the function choose new random timer durations. Both facing-dependent
branches and their original random-call order are preserved.

### Shared views and exact reconstruction

Five typed fields replace existing padding without changing any observed
extent: signed short field016C plus two retained unknown bytes, signed ints
field01A0/field01A4, and signed ints field3110/field3114 after the retained seven
bytes at 3109. Both this and opponent short reads at 16C are signed; movement
timer and random-bucket comparisons use signed ints. Field3110 holds random
selection buckets in this owner; field3114 selects CPU strategy modes. These
are provisional semantic descriptions, not claims about original member names.

All ninety RandomRange calls immediately zero extend AX in the original caller.
The source therefore retains the accepted signed-short declaration and casts
each caller result to unsigned short. CollisionSide remains the accepted
char-returning method. The fabs call binds at 0x77842D with an eight-byte cdecl
argument, caller cleanup and x87 return. The original implementation's ordinary
finite path clears the argument's high-word sign bit with 0x7FFFFFFF and loads
the resulting double; special-value/control handling is also present. This
binding does not claim that the CRT implementation is reconstructed.

All **297 relocations** were independently checked at their original operand
positions: 93 direct calls and 204 floating operands. The 38 distinct float or
double literal payloads were checked in both canonical data and the COFF
constant sections. Each relocation records its exact symbol, destination,
width/value evidence and type. There are no masked or inferred-by-size fields.

The first complete source was compiled early. Restoring original early exits,
positive short conditional tails and the two final command-priority gates
recovers the real branch ordering hidden by the decompiler's nested conditions.
Difficulty multiplied by two emits the original single load and FADD ST(0),ST(0),
where two separate member reads introduce an extra load. Original floating
operand order, >=1000 meter checks, unsigned random results and both exits in
the animation-204 branch are retained. A normal sixteen-byte local record groups
forward/vertical distances and preserves their observed stack positions with
the complete 0xC0 frame; it has no external ABI role and does not establish the
original source's record type. Both fields are used. No padding locals,
assembly, original-byte arrays or byte patches are introduced.

### Focused cold acceptance

One new unit and 167 Engine.h-dependent existing units compare strict exact
from **43 serial cold source/profile/dependency artifacts**. Every comparison
includes its complete code and local tables. All 75 existing compiler-local
symbol offsets/destinations were rechecked; changed local/string symbol names
are refreshed only after reviewing the COFF offset or literal bytes at the
same original destinations. Per-unit receipts retain the cold compiler/source
identity and the final reviewed recipe identity; relocation binding changes
are oracle inputs and do not alter compiler inputs. Unaffected standalone
Input, reader and configuration sources were omitted. Public involved proofs
are refreshed, with the new report in character-08-exact.json.

## Shiori local effect dispatch and controls

Character08::Slot07 is the complete local-effect update owner at **0x42B190**.
Its **36,467-byte contribution** contains 36,135 instruction bytes through the
RET at 0x433EB6, a 232-byte address table at 0x433EB7 and a 100-byte selector
map at 0x433F9F. Exclusive end is 0x434003; thirteen INT3 bytes precede the
following 77-byte polar-velocity helper at 0x434010. All 8,192 instructions,
516 direct branches and the single indirect dispatch were reviewed. Fifty-seven
explicit effect types in 400..499 select 57 case destinations; 43 selector
entries use the default destination. All 58 address entries point at reviewed
instruction starts. The owning Shiori virtual table at 0x787DF8 independently
points slot 7, operand 0x787E14, to the entry. Candidate code-only size never
substitutes for the complete code/data contribution.

The function exits if the opponent's signed field014C is positive, initializes
its signed ring index from effectRead and constructs one 72-byte descriptor.
It reads the current effectWrite on every loop condition, rather than taking a
snapshot. Active effects proceed only when short field0086 is zero and the
original self-field014C/field0088 freeze predicate permits updating. Duration
and frame count are read from this character's patterns using the effect's
unsigned type/frame. ResetLocalEffectSpawn receives this character and the
SAME descriptor address before dispatch. The loop advances and wraps at 64.

Cases control ticks/frames, velocity/acceleration, effect spawning/removal,
child counters, opponent capture/position/damage, camera/flash requests and
scene-transition requests. Some paths return from the whole function; others
leave only the current switch. Those distinctions and the original random-call
order are explicit in the source. The machine code physically places type 443
before 442, while the provisional Ghidra output sorts case labels numerically;
the C++ source restores the original 441/443/442 order. Shared exit destinations
are also preserved, even where a local skip would produce the same final state.

### Descriptor, fields and support owners

EffectSpawn now derives naturally from the existing SecondaryEffectSpawn view.
Both describe the same observed 72-byte local object, constructed at 0x405490,
reset via 0x413090 and passed to both character/local and Context/global effect
emitters. The nonvirtual base conversion preserves the original address and
introduces no helper call or displacement. This is a source representation of
reviewed common storage and usage, not proof of original class inheritance or
translation-unit partitioning. Existing constructor/emitter callers all retain
complete exact comparisons. No fake ABI declaration or padding member is used.

Existing Secondary padding at C0/C8 becomes two doubles; byte 30C0 replaces one
byte of its four-byte unknown region, keeping three bytes at 30C1. Context exposes
byte F33, ints 1423C/14244 and byte 14280 while preserving the intervening unknown
storage and every following offset. These numerical views are target facts;
behavioral names below are provisional.

| Support owner | Entry | Complete code bytes | Original behavior |
| --- | --- | ---: | --- |
| SecondaryEffectSlot::SetVelocityPolar | 0x434010 | 77 | vx=cos(angle/57.29579143313326)*speed; vy=sin(angle/57.29579143313326)*speed, using the independently checked exact divisor payload |
| Secondary::SetVerticalShake | 0x410A10 | 43 | Store signed magnitude as Context double 14210, then hold at 14218 |
| Secondary::SetHorizontalShake | 0x410A80 | 63 | Store (1-player*2)*magnitude at Context 1423C, then hold at 14244 |
| Secondary::SetTint | 0x410B10 | 96 | Store byte 30C0 and int duration 30C4; halve duration when setting136C==0; store player at Context F33 |
| Context::RequestTransition | 0x407CE0 | 38 | Store 1 at state1427C and the request byte at 14280 |

All five support owners are independent complete exact functions, totaling
317 instruction bytes. The tint parameter's unsigned-byte view retains the
original 0xB0 caller pushes; the callee copies the byte without extending it.
The polar helper's receiver is the complete effect slot, with writes at 28/30,
not a pointer to a fabricated velocity-only ABI object. Cos/sin/float-to-int/CRT
random bindings remain explicit callee dependencies, not reconstructed CRT credit.

### Source and comparison details

The first complete source was compiled early. Normal local scope places the
two unsigned duration/count words at EBP-54/-58, the loop index at -4, the
72-byte descriptor at -50 and this at -5C. The complete frame is 0x328. Locals
are real used values; no dummy object or inert stack padding is present. Natural
short increments/decrements preserve the original word-width operations.
Original clamp order, early lifetime/cancellation exits, layer stores and
floating/integer operand grouping are restored from instructions, not assumed
from the decompiler. In particular, center+(RandomRange-40) preserves both call
order and LEA base/index identity; indexed-position-plus-scalar expressions
must retain their original operand order under VC7.1 /Od.

The final particle cases demonstrate why equivalent algebra is insufficient.
For type 497, VX is 1.2*B1+0.7*B2+1.7*B3-1.8 and VY is
-1.2-(0.6*B4+0.9*B5+1.4*B6). For type 498, VX is
B1+0.5*B2+1.5*B3-1.5 and VY is -1.0-(0.5*B4+0.8*B5+1.2*B6).
Each B is a DISTINCT rand()>16000 evaluation in the listed order, after two
earlier lifespan-bucket calls. Coefficients are recovered from the exact
canonical payloads, including the distinct 0.8 and 0.9 data addresses. Reordering
the calls changes which random value receives each coefficient. Every source
trial retains its full native artifact; normalized diagnostics confer no credit.

All **430 new relocation fields** were independently checked: the main owner has
60 compiler-local bindings, 141 direct calls and 225 floating operands; the polar
helper adds two math calls and two divisor references. Every constant payload
was checked in both COFF and canonical data. Every local pointer/table entry
has an explicit symbol, canonical destination and checked compiled offset.
The full 36,467-byte strict comparison includes BOTH tables without masking.
There is no compare-size override, byte injection, assembly or linked-data
approximation. Code and associated data are counted separately in progress.

### Focused acceptance and remaining work

Six new units and 168 Engine.h-dependent existing units compare strict exact
from **45 serial cold source/profile/dependency artifacts**. All 135 selected
compiler-local offsets/destinations and the constructor's literal identity are
checked after the header change. Per-unit final receipts preserve the actual
cold compiler/source/profile and reviewed recipe identities; binding-name
refreshes do not modify compiler inputs or object bytes. Standalone Input,
reader and configuration sources were unchanged and omitted. Focused ledger,
progress and whitespace checks pass; no full CI/cohort or runtime matrix ran.

Sources: `src/Character08Effects.cpp` and `src/SecondaryEffectControls.cpp`.
Public comparisons: `character-08-exact.json` and `secondary-effect-controls-exact.json`.

Authored acceptance is now **191 complete functions /164,306 instruction bytes**,
plus **667 associated local-table bytes**. Reviewed boundaries/origins are 229.
The new checkpoint contributes 36,452 code bytes and 332 local-table bytes.
Shiori has ten accepted child virtual bodies plus its constructor, totaling
69,874 code bytes. Slot 6 remains an unaccepted complete private draft; slot 8
is still open. No whole-game, original linked-data, runnable replacement,
runtime equivalence or portability closure is claimed.

## Battle scene construction, camera and events

Scene ID 3 is the battle owner. Startup constructs Scene3 at 0x7633A0 with a
0x598-byte allocation and the seven established Scene base arguments. The
constructor stores table 0x7895DC, independently read as renderer 0x7642A0,
Step 0x763C20 and keyboard 0x765660. These bodies are accepted complete strict
exact in the SceneBattleLoop group (docs/evidence/battle-loop-exact.json); do
not treat them as open owners. The collision and round-resolution callees remain
independent targets and must be evaluated separately from the accepted caller.
Scene ID 2 is a loading interlude: its Step 0x76C790 chooses system\\nl\\nl000..174
resources, performs fades and returns scene ID 3. Do not conflate it with battle.

| Authored owner | Entry | Complete instruction bytes |
| --- | --- | ---: |
| Scene3 constructor | 0x7633A0 | 2,129 |
| Scene3::UpdateCamera | 0x7647B0 | 1,530 |
| Scene3::PlayCharacterSounds | 0x764DB0 | 337 |
| Scene3::PlayEffectSounds | 0x764F10 | 296 |
| Scene3::UpdateIntro | 0x766070 | 292 |

All five boundaries were reviewed from entry through final RET, including every
conditional path, direct call and following CC alignment. There is no associated
local table. The constructor has 517 instructions, the camera has 426, the two
sound consumers 93/81, and the intro owner 73. All 45 relocation operands have
explicit original destinations: 31 direct calls, one Scene3 vptr and 13 floating
constant operands. Callee receivers/arguments were checked against original
instructions and the accepted shared implementations. IEEE payloads were checked
independently; the vtable is a binding, not reconstructed linked-data credit.

The constructor initializes 17 real SurfaceRect members at 0x464..0x564 using the
accepted MakeSurfaceRect return ABI. Its actual 0x224-byte frame arises naturally
from the used struct-return/assignment temporaries and this pointer. Initial
state includes camera coordinates/weights, an unsigned-byte update count of 3,
shorts 0/9999 at 574/576, double zero at 580 and three counters at 434/438/43C.
Context counter1354 becomes zero and effectFlag1350 becomes one. Numeric field
names intentionally retain uncertainty about unimplemented consumers.

UpdateCamera preserves the original weighted horizontal target, -319..0 clamp,
integer easing divisors 15 and 10, and 0..240 vertical clamp. It reads Context
14238/14240 for the temporary horizontal weighting and 1423C/14244 for vertical
composition. Those hold counters decrement only when both characters' shorts
14A/14C are zero. The vertical expression deliberately repeats casts and negative
comparisons, including `(int)y - (y < 0.0)`; replacing it with a generic rounding
function would change behavior for negative integral values. Preserve signed
integer division before unary negation. Context::UpdateCameraShake is then called,
Context cameraBounds at 14248 receives the actual 320x240 world rectangle, and
shake offsets 1421C/14220 feed Scene3 draw offsets 45C/460. The new Context fields
replace retained unknown storage without moving later fields.

PlayCharacterSounds consumes signed bytes 2C9 (Context slots 0..64) and 2C8
(character slots 0..49) for both players, calling Audio::StartSound(slot,0) and
clearing each consumed request to -1. In scene flag state 2 it only clears both
requests. PlayEffectSounds walks the 640-entry Context ring from field1382 to
field1380 and consumes the signed-byte view of record offset 6C, likewise
clearing requests or suppressing playback in state 2. The existing record member
is provisionally named palette; its signed sound-consumer view is an explicit
cast, preserving existing accepted unsigned users and the actual record ABI.
Do not infer a final semantic record model from that older member name.

UpdateIntro constructs one genuine EffectSpawn only after the initial nonzero
flag test. Its byte switch handles flag 1 (effect type 27, sound byte 255, hold
300) and flag 2 (type 5, sound byte effectSelector+11, hold 270). Both emit at
(160.0,120.0), group/layer 2, payload 1, then store flag 99 and short hold at
Context 1352. The EffectSpawn constructor, emission and Audio functions are
already accepted complete dependencies; no fabricated call ABI is introduced.

The first complete constructor source matched immediately. Camera operand order
and integer-negation grouping were corrected using the full instruction trace.
Used local declarations/scopes reproduce the remaining VC7.1 /Od stack slots;
every trial retains a complete comparison. A draft referred to nonexistent
Secondary x/y names; the source was corrected to the accepted numerical fields
and the required compiler/Wine execution smoke check passed. This adds no tests
to ordinary unit acceptance.

## Battle collision dispatch and world boxes

The battle owner now accepts five more complete Scene3 members, all on the
canonical target and explicit VC7.1 /Od /G6 /MT /Gy /W3 profile:

| Authored owner | Entry | Complete instruction bytes |
| --- | --- | ---: |
| DispatchCollisions | 0x766480 | 1,734 |
| TransformPoseBox | 0x767600 | 405 |
| TransformSnapshotBox | 0x7677A0 | 390 |
| BoxesOverlap | 0x767930 | 128 |
| TestBodyInteraction | 0x7679B0 | 1,456 |

Full boundary review covers 996 instructions, all 81 direct branches, 35 calls,
final RETs and following alignment. No local table belongs to these functions.
All 43 relocation fields were independently checked against original operands:
35 explicit callees and eight references to the exact double 0.5 at 0x787C50.
Callee ownership, receiver, stack arguments and result width are separate from
implementation credit. At this dispatcher-only checkpoint the large body/effect
hit owners remained open; their subsequent strict-exact source acceptance is
recorded in the later collision-owner section.

### Genuine snapshots and calling conventions

BattleCollisionSnapshot is the actual aggregate written by DispatchCollisions
and consumed by the collision helpers: SecondaryFrame at 0..C7, PatternFrame at
C8..D3, natural alignment before doubles X/Y at D8/E0, facing byte E8, state byte
E9 and signed command word EA. Its normal size is F0. The frame contains the five
body boxes at 0, four attack boxes at 50, special box at 90 and existing numerical
fields; it is not a fabricated ABI object. The dispatcher copies real 200-byte
frames and 12-byte image frames, then stores positions and facing independently.
Only after effect/body passes does it copy the low byte of Secondary field168
and the word at 16C into each snapshot. The original order and widths are retained.
Secondary field144 is the observed 32-bit reset field, replacing four of
the six unknown bytes after 142 while preserving the two-byte 142 region and all
later offsets.

Both box-transform functions are ordinary Scene3 members. ECX is the scene,
stack +8 is the hidden SurfaceRect return pointer, +C is the genuine pose or
snapshot pointer, and +10 is the EXPLICIT source-box pointer; each ends RET 0C.
Ghidra omitted that box argument and the x87 input values from its C output.
TransformPoseBox reads the existing SecondaryPose base view, including pattern
U/V, world X/Y and signed facing; TransformSnapshotBox uses the copied sprite
and pose. All values and widths are reviewed from instructions rather than the
incomplete decompiler signatures.

For facing==1, top/bottom are integer conversions of Y-V+sourceTop/Bottom, and
left/right are conversions of X-0.5-U+sourceLeft/Right. The other branch mirrors
horizontally: X+0.5+U-sourceRight/Left. Both branches keep the same vertical rule.
The original half-pixel operand is exactly 0.5; do not assume an epsilon or replace
the conversion with floor. The nested ordinary scopes retain the live horizontal
offset, real return rectangle and calculation-only vertical offset without dummy
locals or injected bytes. Each 3C-byte frame and all eight float-to-int calls are
part of the complete comparison.

BoxesOverlap rejects nonpositive width/height for either input, then returns
`~((b.right-a.left)|(a.right-b.left)|(b.bottom-a.top)|(a.bottom-b.top)) >> 31`.
Its signed result is -1 or 0, not Boolean 1. Edge contact counts when both boxes
are themselves nonempty. Keep all subtraction/bit operations and the signed
arithmetic shift; a conventional strict-overlap predicate changes behavior.
It is a member with two box pointers and RET 08, not an invented free-function ABI.
The three geometry functions now live in `src/SceneCollisionGeometry.cpp`,
separate from runtime dispatch. All five affected collision functions replay
Exact, including the complete 128-byte overlap test with no relocations.

### Pushbox response: local VC7.1 exact code generation

`Scene3::ResolvePushboxes` at `0x00766B50` is a complete 2,727-byte Exact
owner with 35 relocations. Source: `src/SceneBattlePushboxes.cpp`; recipe:
`scene-battle-resolve-pushboxes`; comparison: `docs/evidence/scene-pushboxes-exact.json`.
Reviewed game callees are `CollisionSide` at `0x0040FF70`, `TransformPoseBox`
at `0x00767600` and `BoxesOverlap` at `0x00767930`.

**Actual source-level breakthrough:** Four boundary checks originally
looked like unused named `int` locals, but declaring such locals before the
rest of the expression spills changes MSVC 7.1's stack allocation.
The exact C++ candidate instead evaluates the stand-alone conditional
expressions `(condition) ? 1 : 0;` with no named receiver; at `/Od` MSVC
still materializes their 32-bit comparison results at the original
stack locations. This moves `this` back from EBP-0x70 to EBP-0x60,
conditional pose pointers to EBP-0x64/-0x68, and the two hidden
`SurfaceRect` return buffers to EBP-0x4c/-0x5c. It also brings the x87
integer-to-float slots back inside the disp8 range: the former
function+0x269 relocation drift to 0x275 disappears.

**Final control-flow correction:** Two `return;` statements belong
*after* their inner velocity comparison blocks, but *inside* their
respective `CollisionSide()` branches. They select the original
function-end jump from offsets 0x35E and 0x4ED directly to 0xAA3;
putting the return inside the nested comparison instead introduces
extra unconditional jumps and expands the function to 2,737 bytes.
The completed source retains the asymmetric sign/clamping rules and
single shared-velocity average exactly as observed in x87 instructions.

Earlier Pushboxes experiments tried declaration order, aggregate locals,
explicit pointer lifetimes, comparison rewrites and `/O1`/`/O2`. None solved
the original stack layout. The useful correction was to retain the standalone
conditional expressions and put both returns at the original branch scope,
as described above. Accepted source: `src/SceneBattlePushboxes.cpp`.

Ordinary double literals now emit the four actual readonly COMDATs at the
same original operands; the writable stand-ins were removed. A stub-free
console link combines Pushboxes, the geometry object and SecondaryFrame.
All 13 complete authored bodies match at both placements (7,545 bytes,
105 fields). The 16 readonly input COMDATs (120 bytes) and the complete
117-byte `__ftol2` implementation also compare. Rebinding the right boundary
operand to the left-boundary definition fails. TH075's contact transforms
and TH105's extent accumulator illustrate related geometry, but do not
establish EFZ's signed overlap result or asymmetric response. Local evidence:
`.analysis/battle-pushbox-link`; the probe was not executed.

### Complete dispatch and body-contact test

`src/SceneCollisionContact.cpp` now isolates `TestBodyInteraction` from effect
and hit dispatch. Both owners remain Exact after selected replays. A second
stub-free host links the contact classifier, pushboxes, geometry, Secondary
frame/combat, surface and word-file objects. All 35 complete emitted bodies,
13,152 code bytes and 179 fields compare at both placements. The actual named
imports, 454 readonly input bytes (including original diagnostics), and full
`__ftol2` also match. This unexecuted host does not include the effects
or hit response dispatch, and is not a battle runtime test. Local comparison:
`.analysis/battle-pushbox-link/contact-comparison.json`.

A third host adds the actual collision dispatcher, all five hit/effect
resolvers, facing and the Context effect-pool object. It links without stubs
and compares 47 complete authored bodies (34,320 bytes and 358 fields) and
558 readonly input bytes, including named imports, shared literals and the
complete CRT conversion helper. Rebinding the clash call to the effect-pair
resolver fails. This closes the real linked dispatch contribution, not the
battle scene constructor, renderer, or collision behavior during execution.
Local comparison: `.analysis/battle-pushbox-link/dispatch-comparison.json`.

DispatchCollisions first tests both character directions with TestBodyInteraction
and clears field144 for both. Its 64-slot local-effect rings retain their signed
read/write indices, explicit wrap and active checks. Pass order is effect clash,
bidirectional effect-pair handling, player-1 effects against player 0, player-0
effects against player 1, then body hit processing in both directions. The last
calls are suppressed by the opposite initial contact-test result, preserving
which direction owns each result. All eleven direct calls bind explicitly to
0x7679B0, 0x76BAB0, 0x76B090, 0x7697D0, 0x76BD40 and 0x767F60. No unimplemented
callee receives credit through those calls.

TestBodyInteraction copies the two actual SecondaryFrames, transforms four attack
boxes and five defense boxes, and transforms the defender's special box. It
retains the original state/flag tests, the accepted AirActionReady call at
0x4102E0 and GuardInput call at 0x4100F0. The latter can consume random input and
alter CPU guard direction, so this owner is not a pure geometric predicate.
The ordinary branch builds a 4x5 overlap matrix. Attack flag 40 instead marks
only column zero and tests the special box. Other matrix cells are not initialized
by that path in the original; the subsequent intersection loop is preserved and
no clearing or failure behavior is added. Its starting rectangle is the genuine
MakeSurfaceRect(-10000,-10000,20000,20000) result. Return 1 requires the remaining
defender state, >=30 timer, guard input and attack-flag tests; otherwise return 0.

The source groups real per-pass snapshots, indices/results, frame copies, box
arrays and intersection state in local C++ work records. Every field is used;
these records are never passed as invented call ABI objects. Natural scopes
preserve the standalone loop index and special rectangle, including VC7.1's
actual aggregate/temporary alignment. Complete comparisons were retained after
every local-layout change. No explicit padding member, naked code, assembly,
original byte array, compare-size override or relocation mask is present. One
draft text edit accidentally qualified a local member declaration; it was fixed
and the required compiler/Wine execution check passed before final acceptance.

### Focused acceptance and next work

Scene3 and its genuine collision snapshot now live in src/SceneBattle.h, included
by Startup.cpp, SceneBattle.cpp and SceneCollision.cpp. Engine.h retains only the
Scene3 forward declaration. The nine existing Startup/battle unit recipes track
the new header precisely. Future changes confined to this battle declaration can
therefore select its actual consumer units rather than all Engine.h consumers.
This one-time shared-header change still receives complete affected comparison.

The target's `TransformPoseBox` call at `0x767600` uses ECX=`this`, stack `+8`
for the output `SurfaceRect *`, `+0xC` for the `SecondaryPose *`, and `+0x10`
for the source box pointer; it returns the output pointer in EAX and uses `RET
0xC`. Preserve this explicit caller contract when experimenting with natural
C++ aggregate-return declarations. `BoxesOverlap` at `0x767930` is an accepted
128-byte leaf with no relocations. `Secondary::CollisionSide` at `0x40FF70` is
also independently exact: all 222 bytes outside its six DIR32 fields match,
and all six relocation offsets/symbols are reviewed.

Raw target instructions, rather than the provisional Ghidra pseudocode, establish
these control-flow facts:

- The first horizontal correction is selected by
  `(first.left + first.right) - (second.left + second.right) > 0`; the opposite
  branch is `<= 0`. The target emits `sub; test; jle` at `0x766CAA..0x766CAE`.
- The four `CollisionSide()` tests are fighter 0 `-1`, fighter 1 `+1` in the
  first branch, then fighter 0 `+1`, fighter 1 `-1` in the opposite branch.
  Each branch masks both velocity locals before comparing them.
- Four additional x87 comparisons materialize boundary results even though the
  results are never read later in this function. First-fighter X is `<= 160.0`
  before and `> 160.0` after the first correction; second-fighter X is `>= 479.0`
  before and `< 479.0` after the opposite correction. The target stores four
  32-bit values at `[ebp-0x6c]`, `[ebp-0x70]`, `[ebp-0xdc]`, and `[ebp-0xe0]`.
  The x87 status tests are respectively `test ah,0x41; jp`,
  `test ah,0x41; jne`, `test ah,0x1; jne`, and `test ah,0x5; jp`.

An earlier union experiment overwrote a still-live horizontal displacement
with a boundary Boolean before both position updates consumed it. Keep these
live values separate; instruction-count similarity did not expose that error.

The five Video pixel owners at `0x409A90`, `0x40A0B0`, `0x40A440`, `0x40A7B0`
and `0x40AAE0` have natural C++ candidates in `src/VideoCharacterDraw.cpp` and
remain open for strict exact codegen.

## Battle body-hit resolution

Scene3::ResolveBodyHit at **0x767F60 /6,245 instruction bytes** is now complete
strict exact. It is the full character-versus-character hit owner called by the
accepted collision dispatcher, including all original special-defense, counter,
guard, chip, normal-hit, animation, freeze, combo and effect outcomes. Its entry
has the real Scene3 ECX receiver and four stack arguments: two complete Secondary
pointers and two genuine BattleCollisionSnapshot pointers, ending RET 10. The
exclusive end is 0x7697C5; eleven CC bytes precede the still-open effect-hit owner
at 0x7697D0. No associated local table belongs to this contribution.

The independently reviewed boundary contains **1,373 instructions, 124 direct
branches, 39 direct calls and six virtual slot-zero calls**. Every direct branch
lands on an instruction in the full body. Each virtual call uses the complete
defender Secondary receiver and the established ResetPose slot. All **59 relocation
fields** bind explicitly: 39 direct callees and 20 floating-data operands. The
original operand, symbol/destination and four/eight-byte IEEE payload are checked
independently for every floating binding. No address mask or prefix comparison
is used. Existing guard, facing, history, factors, scoring and effect functions
remain independent accepted dependencies; direct calls confer no linked-product
or runtime closure.

### Collision preparation and outcome order

The owner retains real 200-byte attacker/defender frame copies, the original
4x5 collision matrix, four attack boxes, five defense boxes and the special
box transform. An actual EffectSpawn is constructed after the frame copies and
before box transforms. The snapshot state BYTE at E9 and command WORD at EA
control eligibility here; the earlier TestBodyInteraction instead reads live
Secondary fields. Preserve that distinction and the original partially initialized
matrix path for attack flag 40. Intersection construction/updates are retained
and supply the hit-effect coordinates.

The full positive outcome chain follows original instruction order, which differs
from the decompiler's deeply nested negative form: defense flags 1000/800 with
matching attack direction and no attack flag 100; counter-ready guard; airborne
guard; grounded guard excluding animations 168/169; the three defense-200
attack-direction cases; ordinary guard; then normal hit or the original tint-only
state outcome. Numerical flag names and unimplemented consumers remain provisional.
Consecutive state168 writes 2 then 6 are actual target stores and remain present.
No extra state validation, clearing, bounds checks or failure behavior is added.

Guard/chip branches retain the original freeze words, effect emission, history
clears and minimum defender health of one. Normal guard preserves integer
`(damage / 30)` before conversion to float; its angle accumulation caps at the
actual 360.0f payload. The alternate angle-consumption path and field154 reset
are complete. Secondary field154 is a genuine observed 32-bit zero store, exposed
with a provisional int view in the previously unknown four-byte region; all later
fields and object extents remain unchanged.

Normal-hit animation selection first handles nonnegative Y, then the airborne
case. The explicit ground/air command shorts, fallback animation 59 and original
flag-derived animation arithmetic are retained. Counter/guard animation selection
uses `168 + (inputY == 1)` where the target does. The mathematically equivalent
`169 - (inputY != 1)` produces different VC7.1 /Od Boolean materialization and
changes subsequent GPR selection, so it is not substituted. Signed command-word
decrements and combo-word increments use natural --/++; field148 additions use
compound assignment to preserve the original right-hand-value/member evaluation
and word-result stores. These are real state operations, not inert codegen padding.

### Original x87 damage and combo expressions

The decompiler omitted two live x87 conversion arguments and incorrectly narrowed
an existing double in another expression. The complete original instructions
establish these source operations, including their evaluation order:

- Defender health decreases by integer conversion of frame damage * attacker
  DamageFactor() * defender HealthFactor() * attacker ComboFactor(). The three
  accepted member calls and intermediate double spills remain in that order.
- Defender field124 receives the signed-word conversion of frame fieldB2 *
  (attacker field178 /10000.0 *0.8). The 0.8 operand is its exact canonical
  eight-byte payload, not a guessed scaling factor.
- Frame float fieldA4 is divided by **1000.0f**, then multiplied by the existing
  **double** attacker field178. There is no intermediate conversion of that
  member to float. The operation repeats if the resulting double exceeds 10000.
- Defense flag 10 clears the combo word, subtracts the exact **20.0** payload
  when field178 is above 10000, and otherwise stores 10000. Preserve original
  ordered comparisons and branch directions.

The owner also preserves prior-health capture, flag-derived field144, field128/
12C, three byte clears, combo counters/scores, hit-stop words, command consumption,
midpoint hit-effect emission and the original KO pose/facing path. The complete
native comparison includes all of them rather than crediting an initial collision
or damage prefix.

### Character tint helper and native acceptance

Secondary::SetCharacterTint at **0x410AC0 /75 bytes** is independently complete
exact. It stores the byte at 30B8 and duration at 30BC, halving duration with signed
integer division when Context setting136C is zero. Its unsigned-byte argument view
reproduces the actual positive 0xDF caller push and byte store. It is distinct from
the accepted SetTint at 0x410B10, which writes 30C0/30C4 and Context F33.
The helper has 24 instructions, one direct branch, no relocations and RET 08;
five CC bytes precede the next accepted helper.

The first complete natural C++ body was built early at 6,250 bytes. Four successful
complete cold source/object trials, including the final readable else-if cleanup,
have retained full comparisons. Ordinary scopes and local work records preserve
the actual 3B4-byte body frame and genuine descriptor/frame ownership without
padding members, assembly or fabricated call ABI objects. One draft source-parser
edit misread a C++ member arrow as a relational operator; it was corrected and
the required pinned compiler/Wine --execute check passed before further comparison.

## Battle effect collision resolution

Canonical target: `resources/EFZ.exe`, SHA-256
`3a1616d6c76d2eea08a95bb198d853e96cb6b9b3266e277ca1d167426dd66481`.
Four complete Scene3 members are accepted from src/SceneEffectCollision.cpp under
explicit profile vc71-od-static and pinned VC7.1 RTM 13.10.3077:

| Member | Entry | Instruction bytes | Instructions | Direct branches | Direct calls | Slot-zero calls | Relocations |
| --- | --- | ---: | ---: | ---: | ---: | ---: | ---: |
| ResolveEffectHit | 0x7697D0 | 6,334 | 1,460 | 120 | 34 | 6 | 54 |
| ResolveEffectPair | 0x76B090 | 2,578 | 628 | 58 | 15 | 2 | 25 |
| ResolveEffectClash | 0x76BAB0 | 650 | 175 | 14 | 3 | 0 | 3 |
| ResolveBodyEffect | 0x76BD40 | 2,466 | 603 | 58 | 15 | 2 | 25 |

All **12,028 instruction bytes** compare strict exact through their original
RET 10/10/10/14 instructions and exclusive ends 0x76B08E, 0x76BAA2, 0x76BD3A
and 0x76C6E2. Following CC runs are respectively 2, 14, 6 and 14 bytes;
none belongs to the credited contribution. Original instructions are contiguous,
all 250 direct branch destinations are instruction starts inside their respective
complete contributions, and there are no indirect jumps or local tables.
All 107 relocation fields retain explicit reviewed symbols and canonical targets:
67 direct calls and 40 exact IEEE operands. The ten indirect calls are reviewed
Secondary defender slot-zero ResetPose calls with the real receiver, not fabricated
Ghidra register parameters. Compiler __ftol2 remains an explicit dependency without
new authored-function credit. Complete exact codegen does not establish runtime,
linked-data, original TU partitioning or whole-game closure.

### Effect hit eligibility and distinct outcomes

ResolveEffectHit uses a live SecondaryEffectSlot at Secondary+4D0+index*98,
its live 200-byte sequence frame, and the genuine defender collision snapshot.
Eligibility reads slot DWORD80 and signed WORD84, snapshot defense B0 flag20,
attack AA flag40 against live defender130, AirActionReady and live defender13C.
Unlike ResolveBodyHit, it does not copy both frames or construct EffectSpawn
before transforms: the descriptor is constructed only after nonzero collision.
The four attack boxes use TransformPoseBox with the full effect-slot pointer;
the five defense boxes and special90 box use TransformSnapshotBox.

The effect-slot cast is a reviewed source view of the actual common pose prefix:
type0, frame2, patterns8, X18/Y20 and signed facing BYTE48 are exactly the
positions read by TransformPoseBox. It does not claim original inheritance or
adjust the slot pointer by Secondary's eight-byte pose-base displacement. The
real slot has additional independent fields including integer facing4C.
The AA40 special path sets only matrix column zero before accumulating overlaps;
the target's remaining uninitialized cells and later reads are preserved.

The full positive outcome chain includes defense B0 flag400 with absent attack
AA100, special guards/counters, the three defense200 direction cases, ordinary
guard/chip, angle consumption and normal damage with alternate pose/tint
decisions. Original
slot states 2, 3 and 7, signed consumption/freeze words, history clears, minimum
chip health one, special live-attacker state168 writes, combo/score, descriptor
emission and KO are all included. Most ResetPose calls set defender facing to
**negative effect-slot BYTE48** instead of calling FaceOpponent; the KO path
still calls FaceOpponent. Its tint-only call is SetCharacterTint(E9,3), distinct
from BodyHit and the other effect-transfer paths using DF,2. Ordinary guard and
normal hit write defender D0=0, unlike the delegated-hit paths below.

Original x87 code supplies damage from frame A0 * attacker DamageFactor() *
defender HealthFactor() * attacker ComboFactor(), in that exact call/spill order.
The signed-word stun expression is frame B2 * (attacker178 /10000.0) *
(1 + ((attack AA2000 && defense B02000) ? 1 : 0)). Both masks are compared with
zero as in the original. This owner has **no 0.8 factor** in stun. The factor's
Boolean is materialized before signed B2 conversion, matching the actual frame.
Float A4 /1000.0f then multiplies the existing double attacker178 without an
intermediate float narrowing, and repeats above 10000. Defense flag10 subtracts
exact double20.0 above 10000 or stores 10000. These live x87 inputs were missing
or incorrectly narrowed in the provisional decompiler text.

### Effect pair, strength clash and body-to-effect ownership

ResolveEffectPair tests the first slot's state/remaining count and absent AA40,
then transforms its four attack boxes against five boxes of the second slot.
On overlap, absent second-frame B010 consumes the first slot and writes state5;
the second slot always receives state5. With second-frame B02000, the original
copies the defender character's current 200-byte frame **into the live second
effect sequence frame**, then uses that overwritten frame for flags. This is a
real target write to shared frame data; it is not a local snapshot substitution.
The delegated outcome may select/reset/face the character or tint DF,2, and
continues through real character damage, combo, hit-stop and KO. Stun uses
frame B2 * (attacker178 /10000.0 *0.8). D0 is one. The EffectSpawn constructor and
single midpoint descriptor emission occur after this optional character damage.

ResolveBodyEffect instead receives two genuine collision snapshots plus one
second-player slot index. Eligibility uses live attacker168/16C and the first
snapshot's AA40. It copies the second effect's frame into an ordinary local
SecondaryFrame before box testing. Four attack boxes use the first snapshot;
five defense boxes use the live slot's pose prefix with the local frame. Its
B02000 path replaces **only that local frame** with the second snapshot's frame,
then follows the corresponding delegated character damage/tint/KO operations.
The initial B010 test consumes live attacker16C/state168 rather than a first
effect slot. Full copy instructions, tests before/after replacement and the late
EffectSpawn construction are exact; the local and shared-frame owners are not
conflated.

ResolveEffectClash requires both live slots state zero, positive remaining counts
and positive signed sequence field0000 values. After special90 boxes overlap,
equal sequence values set both states to4; otherwise only the weaker side becomes4.
Each slot loses one remaining count only if the *opposite* sequence value exceeds
one. The meaning of numeric sequence field0000 remains provisional beyond these
observed comparisons.

### Focused native acceptance

The first complete EffectHit source was compiled at 6,311 bytes and its whole
comparison retained; real value scopes and branch/word expressions resolved the
remaining codegen. The first complete Pair source differed in two signed versus
equality condition jumps; original instructions determine the final != tests.
Clash and BodyEffect were complete exact on their first source builds. All work
records contain used pointers, indices, matrices, rectangles or real frame values;
there are no byte wrappers, assembly, padding fields or fake ABI declarations.
Readable else-if cleanup also received complete native comparisons.

## Battle main loop, rendering and round control

Canonical target: resources/EFZ.exe, SHA-256
`3a1616d6c76d2eea08a95bb198d853e96cb6b9b3266e277ca1d167426dd66481`.
Six complete authored Scene3 members are accepted from src/SceneBattleLoop.cpp
under the explicit vc71-od-static profile and pinned VC7.1 RTM 13.10.3077:

| Member | Entry | Bytes | Exclusive end | Instructions | Direct branches | Direct calls | Virtual calls | Relocations |
| --- | --- | ---: | --- | ---: | ---: | ---: | ---: | ---: |
| Step | 0x763C20 | 1,653 | 0x764295 | 448 | 41 | 32 | 10 | 34 |
| UpdateRound | 0x765040 | 1,562 | 0x76565A | 396 | 29 | 5 | 6 | 11 |
| UpdateRoundExit | 0x765FA0 | 205 | 0x76606D | 58 | 3 | 4 | 0 | 10 |
| Slot0 / battle render | 0x7642A0 | 1,285 | 0x7647A5 | 397 | 19 | 34 | 3 | 34 |
| ClipFrame | 0x7631F0 | 431 | 0x76339F | 136 | 6 | 8 | 0 | 8 |
| RenderBackground | 0x75DD50 | 1,249 | 0x75E231 | 369 | 26 | 10 | 1 | 14 |

All **6,385 instruction bytes** compare complete strict exact. Every original
instruction, all 124 direct branch destinations, 20 virtual calls and 111
explicit relocation fields are reviewed. The relocations comprise 93 direct
calls, two named timeGetTime import operands and 16 independently checked IEEE
operands. The full bodies have no local tables or indirect jumps. All end in
RET, followed respectively by 11, 6, 3, 11, 1 and 15 CC bytes outside credited
extents. Scene3's constructor-established table at 7895DC independently identifies
the render/Step/PollKeyboard entries. PollKeyboard was open at this checkpoint
and is accepted in the later keyboard/replay-control section.

### Main frame sequencing and cleanup

Step performs the original unsigned elapsed-time comparison against 1000,
refreshes the sampled frame count and increments the live frame count. Entry
phase 1 captures the two externally owned Secondary pointers, initializes camera/
simulation fields, updates the camera, invokes the scene's actual render slot,
fades in the shared character palette and clears entry phase. Keyboard polling
uses scene vtable offset 8. Pause field588 returns scene ID 3 immediately, before
simulation, effect updates and the background object's update.

Exit flag 1 fades out, deletes both character pointers and clears their external
slots, deletes/clears the Context137C allocation when present and resets scene
phase. This is real C++ deletion: Secondary deletion uses the accepted scalar
deleting helper at 401920; Context137C cleanup calls operator delete at 777E20.
The decompiler's _free label and apparent extra character null guards are not
copied. The guards around Secondary deletion are compiler-generated parts of
the delete expression. Replay close/music release and the mode 6/normal scene
returns retain their original positive branch order. Final-round exit uses the
separate integer-returning UpdateRoundExit; replay cleanup occurs before deleting
characters, and normal round completion returns scene ID 5.

The live byte578 controls simulation iterations, with the original unsigned byte
promotion. Each iteration updates both inputs, intro, shared state dispatch,
then virtual Slot08, Slot06 and Slot07 for both characters. Conditional collision
dispatch precedes the still-open pushbox callee, movement, signed freeze-word
clamp/decrement, timers, character/effect sounds and round outcome. Palette fade,
frame controls, camera and conditional drawing follow the loop. Drawing retains
the original setting136C/framePhase tests; Context effects and the background
object update run afterward. Virtual call receivers are real Scene3, Secondary
or the object stored at Context137C, with no inferred register parameters added.

### Round outcomes and fade

UpdateRound returns early for nonzero custom-health field574 or mode 1. While
counter1354 is nonzero, it clears all eight player button-pulse bytes and waits
for both characters' state predicates and absence of exit flag 2, then restores
health 9999 and requests intro state 2. This nonzero-counter path physically
precedes the new-outcome path in the original code.

With counter zero, a genuine EffectSpawn is constructed before testing health.
Simultaneous KO increments both signed win bytes, clamps each below the signed
round-limit byte, resets both characters to state 59 and advances the event
selector. A single KO adds the winner's remaining health to field 30DC. A further
round increments wins, adds 180 to both freeze words, resets the loser and emits
the exact round descriptor at X 80 or 240, Y 100. Preserve the different original
reset/emission order for the two player directions. Match completion instead
sets exit flag 2, zeroes double580 and stores the winning player byte at
Context134C. Other pending outcome/control states retain their complete early
returns, state predicates and intro request.

UpdateRoundExit is an **int** result, tested in full EAX by Step; Ghidra's bool
candidate is not the caller contract. Before double580 reaches 100 it lightens
the actual palette with integer conversion of 100-T and changes music volume by
integer conversion of -T*100/2 plus currentVolume. It then increments T by exact
double 1.0 and returns 1 at T>=200, otherwise 0. The explicit returns preserve the
original branch/result sequence without introducing a stored Boolean temporary.

### Rendering, disabled diagnostics and background composition

Slot0 advances both trails, draws background/health bars and the sprite-shadow
prepass, then Context
and player local effects in their original layer order. Character render order
switches at player two's state 200. Each character's X offset includes the
accepted IsStateGroupB result times signed freeze-word remainder2 times2;
original signed remainder behavior is retained. The background object can draw
a foreground layer only with both character tint durations zero and Context
state14278 zero. Player Slot01 calls, the then-open HUD and combo helpers,
snapshot capture and final ClipFrame retain their complete order.

The original capture branch writes a screenshot every even signed frame index,
using index/2 and the shared palette, then increments the index. The reviewed
Video callee at 40C1C0 writes snap/sn bitmap files; the member declaration is
SaveScreenshot(int,const unsigned char*), and its implementation remains open.
The decompiler removed **eight disabled diagnostic DrawNumber calls** at
76469B..764798. The original /Od contribution retains an actual constant-false
branch and the full player health/type/frame/tick diagnostics. Natural
`if (false)` C++ reproduces that branch and all dormant calls exactly; they are
not omitted, copied as bytes, or replaced with padding. DrawNumber's six stack
arguments are two int coordinates, unsigned number, two formatting bytes and
an int blending mode, independently reviewed against its full callee.

RenderBackground reads the actual double at Context14258. Its X/Y calculations
are integer truncation of -cameraX*scale+(160-160*scale) and
(240-cameraY)*scale+(120-120*scale). Preserve both live x87 inputs and repeated
reads, followed by the real coordinate clamps, offsets and two rectangle
assignments. With two active tint durations it uses ContextF33 to select color,
then decrements both durations only when both freeze words are zero. With one
active tint it fills that side's color and conditionally decrements that side.
Otherwise it draws extraB and conditionally decrements state14278, or draws
extraA and the background object's layer 0. All original rectangles, argument
order, repeated freeze tests and branch directions compare exact.

ClipFrame clamps camera-derived coordinates and computes the original signed
edge offsets. It uses three CRT abs calls and two genuine MakeSurfaceRect
returns to fill horizontal/vertical out-of-view areas with color zero, then calls
Video::Present. FillRectangle at 40B300 has a genuine SurfaceRect value argument,
byte color and int result; its full original callee uses back-surface Lock/Unlock
and RET 14. Its implementation remains open. The rectangles and all intermediate
return copies are part of the complete native comparison.

### Layout views, dependencies and focused acceptance

Engine.h exposes the observed existing byte 134C as winner134c and existing
8-byte storage 14258 as double backgroundScale. The Context extent and subsequent
offsets remain unchanged. It adds the two observed nonvirtual Video declarations.
SceneBattle.h adds the reviewed Scene3 helper contracts. Numerical names and
helper names remain provisional; no unimplemented callee receives new function
credit merely because a caller is accepted. The provisional RenderMeters label
at762C50 was a misnomer. The later accepted RenderShadows implementation draws
compressed player/effect sprite shadows around the Y210 plane. The B0 argument
is a fixed palette color index used by the callee blend lookup, not an alpha
value. HUD760060 owns the meter/status bars; its later implementation is exact.

The private Background interface in SceneBattleLoop.cpp is the reviewed two-slot
source view of Context137C: update at slot 0 with no arguments, render at slot 4
with two camera ints and a layer byte. Original object storage remains separately
owned; no inheritance, original class name, destructor slot or concrete
implementation is claimed. This view introduces no receiver adjustment, wrapper
calls or extra stores. Complete codegen does not prove original TU partitioning,
linked data, downstream implementations or runtime closure.

The first complete Step draft was built at 1693 bytes; removing duplicated
source-level deletion guards and matching original result/early-return branches
resolved it. Round/exit also received early complete builds and full retained
comparisons. Render, ClipFrame and RenderBackground matched their first complete
source compilations. Initial private header access/declaration errors and their
inputs/logs are retained; pinned toolchain --execute smoke checks passed before
subsequent final comparisons. All native builds are bounded, serial, CPU1/nice10
and use EFZ's own Wine state. Work records contain only used real values.

### Scene9 decimal digit power helper

The results renderer's decimal place calculation calls two complete natural-C++
owners in `src/IntegerPower.cpp`:

| Function | Entry | Bytes | Result |
| --- | --- | ---: | --- |
| IntegerPowerAsDouble | 0x00775810 | 30 | Exact |
| IntegerPower | 0x00775830 | 116 | Exact |

`IntegerPower` forms the unsigned magnitude of its signed exponent, then uses
binary exponentiation: the first bit multiplies by the original base, and each
subsequent bit squares the base before testing the next bit. The final negative-
exponent path deliberately uses integer `1 / result`, not a floating reciprocal.
The 30-byte wrapper calls this helper and converts its integer result to double;
its single REL32 relocation at wrapper offset 13 binds to 0x00775830. Scene9 uses
the wrapper for powers of ten when deciding where to draw leading zero glyphs.

Both complete extents were rebuilt independently with pinned VC7.1 `/Od /G6 /MT
/Gy /W3` and compared against the original PE. The 116-byte leaf matches all 116
bytes with no relocations; the 30-byte wrapper matches all 30 bytes after the
single call relocation is materialized. Public proof:
`docs/evidence/scene9-integer-power-exact.json`. The two extents are independently
reviewed in the function and boundary ledgers; adjacent CC alignment is excluded.

## Battle health, HUD and combo display

Canonical target: resources/EFZ.exe, SHA-256
`3a1616d6c76d2eea08a95bb198d853e96cb6b9b3266e277ca1d167426dd66481`.
Three complete authored Scene3 display members are accepted from
src/SceneBattleDisplay.cpp under explicit profile vc71-od-static and pinned
VC7.1 RTM 13.10.3077:

| Member | Entry | Instruction bytes | Exclusive end | Instructions | Direct branches | Direct calls | Relocations |
| --- | --- | ---: | --- | ---: | ---: | ---: | ---: |
| RenderHealthBars | 0x75E240 | 7,707 | 0x76005B | 2,054 | 31 | 64 | 72 |
| RenderHud | 0x760060 | 9,032 | 0x7623A8 | 2,382 | 58 | 87 | 115 |
| RenderCombo | 0x7623B0 | 2,205 | 0x762C4D | 654 | 15 | 30 | 32 |

All **18,944 instruction bytes** compare complete strict exact. All 104 direct
branch destinations are reviewed instruction starts inside the complete bodies.
There are no indirect jumps, virtual calls or associated local tables. Original
RET /RET /RET04 exits and following CC runs of 5/8/3 bytes establish complete
extents; the CC bytes receive no progress credit. All 219 relocation fields have
explicit reviewed symbols, original destinations and operand evidence: 181 direct
calls plus 38 independently checked exact IEEE operands. Source width, local
scope, float/int evaluation and full original branch order are included in the
comparison. Callee declarations and codegen do not prove callee implementation,
original TU partitioning, linked data or runtime closure.

### Health tracking and top display

RenderHealthBars first updates both players' live display-health fields, even
when the later positive Context1420C flag suppresses drawing. Field110 moves
toward actual health108 in increments/decrements of200 with overshoot correction.
Field10C decreases by100 only when above actual health and the *opposite* player's
combo WORD174 is zero, then is clamped upward to actual health. Preserve both
players' update order, original repeated reads and real signed comparisons.
Natural compound subtraction matches the original Boolean-scaled decay; adding
a negative product changes VC7.1 register selection and instructions.

The complete display then composes player pattern48 and45 frames, using their
actual texture index and signed width/height with the existing Secondary pose/
PatternSequence layouts. Every repeated frame access, MakeSurfaceRect return,
rectangle assignment, player mirroring flag and color key is retained. Both
players' bar widths use signed integer conversion of the relevant field10C or110
multiplied by exact double120.0 and divided by exact double9999.0. The four live
x87 arguments were absent from provisional decompiler output.

Prior-health bars draw only at positive width. Smoothed bars use a fixed region
at width>=40, otherwise a positive-width low-health region animated by
(field30F0%36)/18. The original right-player low-health **source height is8**,
while its destination height is6; this asymmetry is retained and exact. Round
limit and per-player wins are read with the original signed-byte interpretation,
and the three threshold tests use >=1, >=2, >=3 as encoded. The owner ends with
the sampled frame counter's DrawNumber call. No extra clamps, validation or
resource substitutions are introduced.

### Bottom status and world-space overlays

RenderHud returns immediately for positive Context1420C. It draws the complete
bottom texture strip and both signed WORD148 meter values. Width is the original
integer expression value*108/3000. The four value tiers (<1000, <2000, <3000,
otherwise) select the original icons and source regions, including the five-frame
(field30F0%90)/18 animation. Source/destination coordinates, all 42 rectangle
assignments and all branch-specific calls are part of the complete contribution.

The separate double118 gauge uses exact double constants60.0,500.0 and1000.0.
With byte120 zero, the lower half draws width60*value*2/1000. At value>=500 it
first draws the full60 segment, then width(value-500)*60*2/1000. With byte120
nonzero it instead draws width60*value/1000 from the animated source region.
Keep variable-first x87 comparisons and the original lower-half-first physical
branch order, including its floating status tests. The initial source derivation
rechecked every constant against its canonical IEEE payload before compilation.

When Context counter1354 is zero, the full owner also draws per-character
world-space overlays. The stun overlay requires positive signed field124,
field128 zero, negative Y, state in[50,150), and absent400 in the live character
sequence frame's AA flags. It uses three strokes, the original facing-specific
X arithmetic, conditionally limited length100 and color
211-(field124>30)*3-(field124>60)*7, followed by the original dark strokes.
The threshold comparisons are the exact >=50 and >=100 forms encoded by the
target; equivalent49/99 comparisons generate different code.

The angle overlay requires nonzero float134 and accepted IsStateGroupA. Its
length uses **float100.0f /360.0f**, with the original nested integer conversion
and different facing-specific addition/subtraction. Both overlays retain
cameraX+(int)worldX and cameraY+210+(int)worldY-(worldY<0) arithmetic, every
original signed/unsigned promotion and the real rectangle member stores.
No fabricated Boolean locals, dummy stores or approximate coordinate helper
replace the observed code. These are live character-frame reads, not collision
snapshot ownership.

### Combo display and native source behavior

RenderCombo receives a real Secondary pointer and caps its signed combo count
at99 without adding a lower clamp. Positive player byte draws the right side
first; otherwise the left side. It displays count, damage and the integer and
one-decimal portions of doubleF8, using the actual signed integer conversion and
signed remainder of (int)(F8*10.0)%10. The exact10.0 constant and all four live
x87 conversion calls are independently reviewed. The provisional decompiler's
register-only DrawNumber arguments are not copied into source.

Signed timer104<=6 selects the original DrawBlendedSurface path and DrawNumber
blend-mode argument; other values use DrawSurface. The two original count>9
branches contain identical DrawNumber calls. Both branches are present in the
/Od target contribution and remain natural source control flow; they are not
removed, filled with padding or counted as additional functions. Decimal-point
rectangles and each side's fade/emission order are included through RET04.

At the display checkpoint, DrawNumber75DB70 was a reviewed dependency with six stack arguments
(two int coordinates, unsigned number, two byte formatting controls and int mode).
The existing Video DrawSurface/DrawBlendedSurface/FillRectangle contracts and
compiler __ftol2 dependency retain their reviewed original destinations. This
checkpoint grants no authored-function credit to those implementations; DrawNumber
is accepted separately in the later number/shadows/keyboard section.

### Focused acceptance and retained evidence

Complete health, HUD and combo sources were built early, at 7700,9028 and2205
bytes respectively. Genuine work records hold only used rectangles, widths,
player/stroke indices or counts. The health derivation initially had private
parser errors involving a frame width name and a spaced dereference; the errors were corrected before subsequent comparisons. Original branch/literal order and ordinary subtraction resolved
the complete differences. Final formatting/comment cleanup also received full
native comparisons. There are no assembly, copied bytes, padding fields,
masked fields or shortened-prefix comparisons.

## Battle number, shadows and keyboard replay control

Canonical resources/EFZ.exe and pinned VC7.1 RTM13.10.3077 only. The already-running
reconstruction comparison was completed for the final checkpoint after the
operator requested cleanup/handoff. Four complete authored functions add 4,998 code
bytes and no local tables:

| Member | Entry | Bytes | Exclusive end | Instructions | Direct branches | Direct calls | Virtual/COM calls | Relocations |
| --- | --- | ---: | --- | ---: | ---: | ---: | ---: | ---: |
| DrawNumber | 0x75DB70 | 466 | 0x75DD42 | 145 | 3 | 2 | 0 | 2 |
| RenderShadows | 0x762C50 | 1,440 | 0x7631F0 | 407 | 23 | 8 | 0 | 9 |
| PollKeyboard | 0x765660 | 2,358 | 0x765F96 | 456 | 65 | 8 | 2 | 19 |
| ResetReplay | 0x7661A0 | 734 | 0x76647E | 201 | 2 | 20 | 3 | 24 |

The respective following CC lengths are 14,0,10,2, outside credited extents.
DrawNumber ends in RET18; the other three have no stack arguments. All 54
relocations are explicit: 38 direct REL32 calls and 16 DIR32 operands comprising
one IEEE double zero, two security-cookie references, ten actual DWORD latch
accesses and three independently checked NUL-terminated path literals.

### Number rectangles and shadow semantics

Scene3+464 holds seventeen 16-byte font rectangles, ending at +574. Constructor
stores and DrawNumber's indexed access agree on the genuine `numberStyles[17]`
view. No following field moves. DrawNumber uses unsigned remainder/division by10,
a do-while that draws zero, and right-to-left edge subtraction by glyph width
plus unsigned byte spacing. The source right edge is width*(digit+1), whose
original evaluation order matters to codegen. Nonzero mode selects blending.

RenderShadows replaces the incorrect RenderMeters name at762C50. It visits both
characters and their 64-slot effect rings. It uses min(signed frame v,height),
with offset v-height only in the latter branch, a source rectangle of full
frame width and that height, and destination height height/3. Character and
effect visibility gates, pattern/frame ownership and signed facing reads are
preserved. Ring wrap uses >=64 as encoded.

The actor Y formula is 210-((int)y-(y<0))+cameraY+offset; the effect formula is
(cameraY+210)-(int)effectY+offset, without the actor's negative-Y correction.
Effects read their signed facing BYTE at+48, distinct from the live character
facing field+4C. Original top<240/bottom>0 visibility tests and all conversions
remain intact. Work records contain only used indices, pointers and rectangles.

The complete 806-byte original Video callee at `0x40A7B0` independently
establishes `DrawShadowSurface(destination SurfaceRect, IUnknown*, source
SurfaceRect, unsigned byte color key, int mirror, unsigned byte color index)`,
the real Video receiver, int result and `RET 0x30`. Its natural C++ owner now
lives in `src/VideoCharacterDraw.cpp` under unit `video-draw-shadow-surface`.
The source preserves the asymmetric clipping rules (top and bottom only clamp
the destination, while left/right also adjust the source), source-right-relative
mirror transform, DirectDraw lock flags and lost-surface return. It reads the
mask bottom-up, stepping three source pitches for each destination row; mask
pixels equal to the key are skipped, and the others blend the current
 destination pixel through `meanBlend[destinationPixel][colorIndex]`. Destination
then source unlock order is preserved. `0xB0` is the fixed color index, not an
alpha parameter. This corrects the older interpretation.

This is a semantic candidate, not exact. The pinned VC7.1 `/Od` object is
1,091 bytes; the pointer-row/do-while control is 1,078 bytes. `/O2` variants
are 618 and 590 bytes respectively, versus the 806-byte target. Strict
comparison rejects all complete extents. The original body uses ESI/EDI/EBX,
body-local ESI/EDI saves, AH/AL comparisons and three repeated source-pitch
subtractions per row; those compiler-visible details remain unrecovered. No
exactness credit is assigned. Use target disassembly to review these instructions.

The later `video-draw-shadow-surface` replay retains one set of row work
for both paths, indexes `meanBlend` as its actual two-dimensional table,
and retains the original post-clip equality and first-iteration rules.
It improves the complete extent from 1,005 to 820 bytes (806 original)
and raw union differences from 959 to 784, with no relocations. The frame
is 0x10C versus 0x114 original. Moving the reverse scanline offset into the
source pointer before entering either branch worsened the result to 831
bytes/792 differences without changing the frame; reverting reproduced
820/784. A flat index using the destination byte as the high byte and the
color as the low byte gives 824/784. Binding the constant color column once
instead reduces the whole candidate to 814 bytes and 776 differences. The
lookup still reads the selected column of each destination byte's row; it
uses the byte representation of the complete table. Four COM slots, RET 0x30,
all branch bounds and all four unchanged sibling bodies were compared.

Testing the loaded source byte directly against the key removes the separate
mask spill in both paths. The full candidate is now 798 bytes (original 806)
with 755 raw differences, compared with 814/776. All four sibling bodies
remain byte-identical, and the four COM slots, branch bounds and RET 0x30
still match their reviewed forms. The 0x10C candidate frame, body-local saves
and pitch stepping still prevent Exact acceptance. Local comparisons:
`.analysis/shadow-flat-index` and `.analysis/shadow-key-direct`.

### Keyboard and replay behavior

PollKeyboard uses the actual DirectInput keyboard interface, char state[256],
GetDeviceState slot24 and Acquire slot1C only on DIERR_INPUTLOST. Original failure
flow does not zero the buffer or add a retry. Mode6 exit checks Context inputs
and Escape; normal Escape, music release, exhausted replay state and pause stores
retain their original branch order.

F4/F5 update the original control words and both players'30EC/30EE mirrors.
F5's positive equality branches and F6/F7 training controls are preserved. F8
stores the real DWORD key latch at7B1290 before later recomputation from F5..F8.
The missing decompiler store is included. No reconstructed linked global owner
is claimed for the external `battleKeyHeld` binding.

The original constant-true skip retains the FULL disabled F1/F2/F3 stepping,
F9/F10 capture, F11 counter reset and F12 health controls. Natural
`if (true) {} else { ... }` reproduces the original /Od branch and all fourteen
Ghidra-removed blocks; they are not padding. Playback reads the control words
only when signed Context byte1340>0, otherwise substitutes1000/9999. Recording
writes the two words only while unpaused. Genuine Scene3 friendship exposes
WordFile's actual exhausted field and Input's actual keyboard pointer.

ResetReplay is guarded by mode5 and recording flag2. Actual GS-protected path[40]
and number[8] buffers build replay\\data + (signed14282+1) + '-' + (signed14281+1)
+ '.rep'. After fade-out and close, it writes six words: both character IDs,
104, ContextF32 and both palette indices. Context reset, actual externally owned
character LoadResources virtual calls, control-word mirroring, intro/camera
reset, render and fade-in retain the original sequence. Context1340/14281/14282
replace existing unknown bytes without shifting layout. ResetReplay matched
its first complete 734-byte compilation.
A fresh targeted rebuild of `src/SceneBattleInput.cpp` also replayed
`Scene3::ResetReplay` (0x7661A0) at 734/734 bytes with all 24 relocation
bindings exact; no full cold replay was run.

### Acceptance and session closure

The public sources are src/SceneBattleVisuals.cpp (vc71-od-static) and
src/SceneBattleInput.cpp (vc71-od-static-gs). Final formatting also received full
native comparisons. Four new and 210 actual Engine/Input/SceneBattle header
consumers compare complete strict exact from 55 serial cold artifacts. All135
existing compiler-local destination/offset bindings were retained; the changed
Shiori constructor literal ID was independently checked against `shiori` at
787DF0 before receipts were finalized. No toolchain/Wine failure occurred.

## Video screenshot writer

`Video::SaveScreenshot` at 0x40C1C0 is a complete authored 962-byte member,
ending exclusively at 0x40C582 (RET8, followed by fourteen CC alignment bytes).
Final natural C++ source in `src/VideoScreenshot.cpp` passes complete strict
native comparison with the pinned VC7.1 static /Od /GS profile. All twenty
relocation fields bind explicit reviewed CRT, security-cookie, WINAPI IAT or
literal destinations. No local tables or assembly wrappers are involved.
The full boundary review covers 224 instructions, fifteen internal direct
branches, eleven direct calls, two DirectDraw COM calls and three WINAPI IAT
calls. Public proof is `docs/evidence/video-screenshot-exact.json`.

The filename starts with `snap\sn`, appends three independently stored `0`
literals when index <1000, <100 and <10, then decimal index and `.bmp`.
All five arrays now have actual definitions and reproduce the complete
25-byte readonly section at `00787874`. Swapping two equal `0` literals
fails the complete writer comparison by changing the actual relocation.
CreateFileA uses read/write, no sharing and OPEN_ALWAYS. It allocates 0x13036
bytes with new[], locks the actual back surface, and copies 320x240 byte
indices into vertically reversed BMP rows. The source stride is explicitly
(flag0004+1)*320 rather than the lock descriptor's pitch. It preserves the
unchecked Lock/Unlock HRESULT stores, byte sampling in the alternate mode,
and the original absence of file/allocation/error recovery.

Palette entries are written B,G,R,0 starting at 0x36, then the original loop
zeros 0x3A bytes, overwriting the first palette entry as well as the header.
Individual subsequent header byte stores, including the store at offset 47,
are target facts; do not replace them with a conventional BMP header. The
filename buffer is initially _strnset for thirty bytes, not all thirty-two.
Ordinary nested local scopes and a work record containing only live capture
values retain the original /GS frame and local storage; no inert padding is
present. Reformatting or changing these locals requires a new full comparison.

FillRectangle at `0x40B300` remains open: complete review found a second
body-local EDI save/restore around a register pixel loop, consistent with
handwritten assembly. Its decompile alone is not evidence for a permitted
natural C++ exact implementation.

## Loading scene and Mizuka creation

Scene2 owns the loading interlude, with the reviewed three-entry table at
0x7896B4: Slot0 76C980, Step 76C790, PollKeyboard 76DA10. Its allocation
remains 0x438; the actual loading surface pointer is at +434, following four
unresolved bytes at +430. Replacing the opaque Scene2 declaration with this
layout preserves every existing member/owner offset.

Seven complete authored contributions are recovered in `src/SceneLoading.cpp`
and `src/SceneLoadingCharacter.cpp`:

| Member | Entry | Instruction bytes | Local table bytes |
| --- | --- | ---: | ---: |
| Scene2 constructor | 0x76C6F0 | 74 | 0 |
| Scene2 destructor | 0x76C740 | 69 | 0 |
| Scene2::Step | 0x76C790 | 488 | 0 |
| Scene2::Slot0 | 0x76C980 | 203 | 0 |
| Scene2::PollKeyboard | 0x76DA10 | 11 | 0 |
| Scene2::LoadCharacter | 0x76DA20 | 2,551 | 100 |
| Character24 constructor | 0x4F8300 | 383 | 0 |

Full native strict comparisons cover 3,779 instruction bytes and all 100 bytes
of the 25-entry address table at 76E417..76E47B. Independent boundary/operand
review covers 1,173 instructions, 85 direct internal branches, one computed
switch jump, 74 direct calls, three genuine virtual/COM calls and all 110
relocation fields. Complete RET boundaries and following CC alignment are
checked independently. Public proof: `docs/evidence/scene-loading-exact.json`.
The complete `Scene2::LoadCharacter` owner at 0x76DA20 is also independently
relocation-bound: all 2,651 bytes match after resolving 76 relocations (26
local target offsets and 50 external symbols); only compiler-local label
spellings differ. See `docs/evidence/scene-loading-character-local-label-exact.json`.
The constructor, destructor, Step and no-op keyboard use the pinned static
/Od /GS recipe; renderer and creation/character constructors use static /Od.
Profiles remain per-unit codegen evidence, not original TU/build attribution.

Step chooses rand()%175, retaining the disabled override to image 112. It
refreshes both cached actor pointers and constructs system\nl\nlNNN.dat with
two distinct zero literals, retaining the disabled BMP alternative. It renders,
fades in, calls the still-open battle preparation owner at 0x76CA50, fades out
with arguments 0,-500,200, releases the loading surface, loads stage + 10 music
and returns scene ID 3. The renderer directly passes two MakeSurfaceRect return
values to DrawSurface, then presents. Named rectangle assignment temporaries
produce additional copies under VC7.1 /Od and are not equivalent exact source.

LoadCharacter switches on its explicit signed character byte, independently of
the selection scene's grid. All 25 branches retain allocation null paths and
call original constructors with opponent slot, Context/Video/Input/Audio and
player byte. ID 22 uses Character10; ID 24 creates an additional 0x3460-byte
Mizuka object via 0x4F8300, absent from the earlier selection dispatch. It stores
the requested ID, updates the cached actor slot, then copies the unsigned
Context CPU-player flag. The 25 address entries, including ID 22's
Character10 allocation, are part of the complete source contribution.
The called constructors remain open unless separately accepted.

Character24's resource name is the original `mizuka` literal at7885C8. Its
constructor calls Secondary, installs table7885D0, sets surfaceCount 668, four
state words at 0x3138..3144, three 64-word arrays at 0x3148/3248/3348, and five state
words at 0x3448..3458. Pose coordinates are -13,-60 and14,0. The six-command
configuration writes command slots 0/1/2/10 as 6/1/7/18. Its thirteen-entry table
uses inherited LoadResources at 0x410B70; other virtual bodies remain unaccepted.
The partial class view is local to the loading creation source. No new character
behavior/layout claim is inferred beyond the reviewed allocation and accesses.

PrepareBattle at 0076CA50 remains open. Its reviewed complete target owns
4,029 bytes, including both tables and the selector. The current natural
source uses the original condition-first scale selection; the former
extent-matching default-first candidate changed the write sequence and is
superseded. Canonical unit `scene-prepare-battle` now reports the real complete
4,031-byte candidate against that target without deleting its extra receiver
copy or rebasing local destinations. The latest strict report and native
source findings are recorded in the later section
"PrepareBattle original scale order and strict selected unit" below.

The former duplicate source, instruction-deleting comparator and normalized
mismatch reports were removed. The old 48-byte normalized figure was not an
Exact result and is no longer the current diagnostic. Pointer/base views,
receiver aliases, actual-size background types, ternary/switch/goto scale
forms, case order and per-case video locals supplied no exact owner; park them
until new evidence predicts a different result. Native DAT/BMP branches and
all complete target tables remain part of reconstruction. No accepted
background-family proof or shared source/header was refreshed.

## Animated background owners

The four animated background owners used by stages 1, 10, 12 and 16 now have
complete constructors, destructors, Update and Render bodies in
`src/Backgrounds.cpp`. Shared image/pattern loaders are complete in
`src/BackgroundResources.cpp`; `src/Backgrounds.h` records the target-bound
28-byte object layout. Eighteen authored functions add 9,248 instruction bytes
and the complete 16-byte stage16 Update address table. Two compiler-generated
auxiliaries (implicit abstract-base constructor /23 and PatternSequence scalar
-deleting destructor /44) are independently exact and excluded from authored
progress. Public proof: `docs/evidence/backgrounds-exact.json`.

| Owner | Constructor | Destructor | Update | Render |
| --- | --- | --- | --- | --- |
| Background01 | 751370 /390 | 751500 /194 | 7515D0 /337 | 751730 /694 |
| Background10 | 751A40 /384 | 751BC0 /194 | 751C90 /337 | 751DF0 /693 |
| Background12 | 7520B0 /394 | 752240 /194 | 752310 /347 | 752470 /1168 |
| Background16 | 752900 /393 | 752A90 /194 | 752B60 /588+16 | 752DC0 /1170 |

LoadImages is 750D30 /757; LoadPatterns is 751030 /820. Complete independent
boundary/operand review covers all twenty contributions: 2,929 instructions,
151 internal direct branches, one computed jump, 148 direct calls, eight actual
COM/IAT calls, all 216 relocation fields, and following CC alignment. Stage16
Update ends code at752DAC, followed by four reviewed table destinations through
752DBC. The Ghidra code-only /588 candidate is not the complete contribution.

The two actual virtual slots are Update and Render(int,int,char). Render's
layer argument is signed, while EffectSlot.layer is unsigned. The common fields
are signed stage /last-surface at4/6, Video* at8, surface array atC, EffectSlot*
at10, PatternSequence* at14 and unsigned color key at18. The base implicit
constructor installs the pure-call table7890B8; concrete tables are7890B0,
7890C0,7890C8,7890D0. No global table/data implementation credit is implied.
SceneBattleLoop now includes this shared declaration; its six actual accepted
source consumers all remained completely exact. Engine.h is unchanged.

Constructor surface counts are58/5/2/4 and active-effect counts2/1/2/4.
Effects start at x=0,y=-450, with frame/tick0, flag0048=1 and blend group2.
Layer values are respectively0,1,1-i,i>1. Image/pattern loading occurs before
these effect writes. Both animation updates for stages1 and10 retain switch
cases0 and1 even though stage10 has one active effect. Every Update reads actual
pattern duration/count metadata before dispatch, including the scrolling-only
owners. The two metadata words, and the pattern loader's stored serialized ID,
are original disk/memory reads; they are not invented initialized temporaries.

Stage12 deliberately falls through from type0 (advance0.5 and wrap at640) to
type1 (advance0.25 and wrap at640), so type0 advances twice. Stage16 types0..2
advance1.0/1.4/1.8 and subtract widths850/806/789 after the threshold. Type3
advances2.2 and clamps to947 instead of wrapping. Render01 returns for layer1;
Render10 returns for layer0. Render12/16 skip mismatching effect layers and
render a repeated rectangle displaced by640 or the current frame width.
All renderers preserve signed mirroring and blend-group >0 branch order,
original integer truncation, coordinate arithmetic and local frame copies.

Image loading retains the enabled packed-data branch and full disabled BMP
alternative. Paths are system\bg\bgNN\NNN.dat or .bmp, with independent original
prefix/separator literals. The complete 153-byte path contribution at
`00789008` now matches from seventeen definitions in `src/BackgroundResources.cpp`.
Both loaders and all three generated array helpers match in the same object
(1,766 bytes and 95 fields). Equal-text prefix substitution fails. The loader
processes indices0 through lastSurface,
reads whole files with the original unchecked WINAPI calls and decodes from
buffer + buffer[0]*3+1. Color key comes from surfaces[0]. Pattern paths use
system\bg\bgNN\bgNN.pat. It reads a count, allocates new PatternSequence[count],
reads/stores a serialized pattern ID then discards two words, narrows the frame
count to a byte, allocates frames using a separate int copy, then reads frame
fields in duration/texture/width/height/u/v order. Each frame then discards
fourteen ints and ten16-byte records. Retain exact narrowing, read order and
loop bounds; conventional format cleanup changes bytes and behavior.

Original ownership bugs remain: constructors allocate PatternSequence arrays
before LoadPatterns allocates a replacement, and destructors use scalar delete
on that pointer. The scalar-deleting helper at751A10 calls the original
PatternSequence destructor and optional operator delete; it is not a vector
-deleting helper. No runtime repair is part of this exact reconstruction.

## Mizuka action selection and lifetime

Eight additional Character24/Mizuka virtual bodies are complete exact in
`src/Character24Input.cpp` and `src/Character24Frame.cpp`, adding 10,953
instruction bytes with no local tables. The existing partial view moved from
SceneLoadingCharacter.cpp into `src/Character24.h`; fields, allocation extent
and virtual contracts are preserved. Engine.h and CharacterViews.h are unchanged.
Public certificate: `docs/evidence/mizuka-exact.json`.

| Member | Entry | Complete bytes |
| --- | --- | ---: |
| InitializeState | 0x4F8480 | 263 |
| ResetPose | 0x4F8590 | 58 |
| RemoveLocalEffect | 0x4F85D0 | 80 |
| Slot03 locomotion delegation | 0x4F8620 | 19 |
| Slot04 action selection | 0x4F8640 | 10,464 |
| Slot01 render no-op | 0x4FAF20 | 11 |
| Slot08 frame no-op | 0x4FAF30 | 11 |
| EmitLocalEffect | 0x4FAF40 | 47 |

Independent boundary/operand review covers 2,783 instructions, 433 internal
branches, 47 direct calls, 43 actual virtual calls and all 92 relocation fields.
The action selector alone has 2,655 instructions, 430 branches, 42 direct calls,
42 genuine ResetPose slot0 calls and 87 relocation fields. Complete RET and
following CC boundaries were checked. The 13-slot table at 7885D0 confirms
these members and inherited Secondary::LoadResources at 410B70. The later
complete constructor-TU comparison now binds all thirteen fields to their
independently accepted owners and matches the entire 52-byte vtable. The
actual seven-byte `mizuka` name section at `007885C8` also matches. Both the
383-byte constructor and 2,651-byte Scene2 factory match in the same compiled
object, with all 80 relocation fields and the complete factory switch table.

InitializeState resets four words at3138..3144, the four constructor pose
coordinates, five words at3448..3458 and all three64-word arrays, then calls
Secondary::InitializeState. ResetPose clears only3138/313C/3140 before the base
reset. RemoveLocalEffect clears the three arrays at the signed short index,
then calls the base removal routine. EmitLocalEffect first makes the actual
virtual removal call using effectWrite and then invokes Secondary::EmitLocalEffect.
The locomotion wrapper calls the already accepted UpdateLocomotionState.

Slot04 is the complete command-to-animation priority owner. It clears buffered
commands for animation <200, maintains the unsigned input latch/countdown and
resets field3458 on exact ground height. It preserves the original ordered
meter/command, animation phase, current-frame permission and frame-limit tests,
including all repeated field reads and original early returns. Transitions call
the real virtual ResetPose and shared ClearBufferedButtons; directional movement
transitions instead retain FaceOpponent and their original byte counters.
The owner handles ground/air commands, directional actions and button variants,
using actual current SecondarySequence/SecondaryFrame records, input pulses,
latched masks and the real opponent slot. No new offset view or fake ABI is used.

Exact source required recovering facts obscured by the decompiler: field01AA,
01A9 and0159/015A are unsigned, and their positive/<1 checks and byte increment
or decrement operations must retain original widths. Standard action checks use
field0168 >=2, but the first command52 special test retains >1. Frame permission
is a positive `(flags &8)>0` test. Meter comparisons are >=3000/>=2000/>=1000,
not the decompiler's adjacent strict inequalities. Airborne animation comparisons
use the unsigned animation field. Preserve the literal half-open ranges and
any seemingly redundant tests rather than algebraically simplifying them.

The directional product evaluates opponent.x-self.x before `(1-command*2)`;
its negative-facing test multiplies that integer factor by -1. Commuting x87
operands, replacing multiply with unary negation, reversing a floating-point
comparison or expressing the air-command branches as sequential failure returns
changes the complete VC7.1 /Od function. The final facing-dependent air animation
store uses an ordinary conditional assignment followed by the common return.
The entire 10,464-byte result, not a normalized instruction diagnostic, is the
acceptance authority.

PrepareBattle was tested with the accepted real background layout, base
inheritance and declarations; changing those types did not improve the
candidate. The original condition-first scale order is now the source baseline;
its complete 4,031-byte result remains unaccepted against the 4,029-byte owner.
The old default-first extent match and normalized comparison are superseded.
Do not repeat the type/layout hypothesis without new evidence.

## Mizuka circular command recognition

Character24::Slot02 at 0x4FAF70 is complete exact: 11,423 instruction bytes,
ending exclusively at0x4FDC0F, followed by one CC byte and the next owner's
prologue. It occupies slot2 of the original table7885D0. Source is
`src/Character24Commands.cpp`; explicit recipe is character-24-recognize-commands
with pinned static /Od. Public proof: `docs/evidence/mizuka-command-exact.json`.

The complete function has 3,352 instructions, 547 direct internal branches and
32 backward loop edges corresponding to32 ordered scans. Every instruction,
branch destination, entry/RET/next-owner boundary and the source COFF extent was
reviewed. There are no calls, relocations, compiler-local bindings or associated
local tables. Acceptance compares all11,423 bytes; instruction normalization is
never used as evidence of a match.

The scanner writes default command99, then applies32 command recognizers in
priority order, returning immediately after a successful match. It reads the
unsigned180-byte history at `i - (i >=180)*180`, with signed field0260 as its
head. Scans use distinct start offsets0,45,90,100,110,125,135 and175 relative to
that head, each ending at head+180. Preserve the exact single-wrap index and
individual window start; replacing it with modulo or a common timeout changes
the target. The source keeps one int index and unsigned byte buttons/stage,
matching the original12-byte frame including the saved receiver.

Each recognizer uses sequential state tests, so a single input sample can
advance multiple stages. Failure masks, zero-input transitions and the sequence
of button/direction checks are significant. Facing is the real signed byte;
2+(facing==-1?0:-1), the6/5 selection and the other subtractive facing predicates
retain the original integer codegen. The final short release/press8 scan uses
the same byte stage with explicit ==1 and ==0 checks, rather than the decompiler's
inferred separate bool. The existing action selector consumes field0262; its
implementation and this scanner remain separate exact units.

The first complete natural C++ scanner already had the full11,423-byte extent,
with14 differing bytes. Original operands exposed the distinction between gate-mask predicates and
positive boolean command-ID sums, together with the true/false branch and store
order of the20-button stage6/7 selection. Those differences
were corrected from the target and the complete body then matched. In source,
gate masks retain !=0, while command-ID arithmetic retains >0 for each of the
E0/C0/80 masks without intermediate narrowing casts. Source scopes, scan
ordering and actual state transitions are preserved; there is no artificial
padding, byte wrapper or fake ABI.

## Mizuka CPU command and movement owner

Character24::Slot05 at0x4FDC10 is complete exact:16,912 instruction bytes,
exclusive end0x501E20. The next local-effect owner begins immediately, with no
alignment bytes or local tables. Original table7885D0 slot5 points from7885E4
to this entry. Source: `src/Character24Cpu.cpp`; recipe character-24-cpu-input
uses pinned VC7.1 static /Od. Public proof: `docs/evidence/mizuka-cpu-exact.json`.

The complete boundary review covers4,368 contiguous instructions,818 internal
branches and109 direct calls:104 RandomRange calls to4108A0, four CollisionSide
calls to40FF70 and one cdecl fabs call to77842D. All341 relocation operands are
explicitly bound and independently checked against the original instruction:
109 REL32 calls and232 DIR32 float/double operands. The38 distinct floating
payloads were checked in both the canonical target and the native COFF constant
sections, including operand width and symbol bits. No virtual/indirect calls or
local tables occur. The external fabs dependency is identified, not claimed as
an authored reconstruction.

The owner clears command/input pulses, decays both movement timers and derives
its forward and absolute vertical distances. Both real values occupy a natural
sixteen-byte local record; target stack slots are EBP-10 and EBP-8, receiver at
EBP-14 and complete frameD0. There is no padding member or fake declaration.
RandomRange returns short under the accepted ABI; every original caller here
zero-extends AX before integer/floating use, so source preserves the unsigned
short conversion. Consecutive buttonPulse[3] assignments consume two independent
random draws even though the second overwrites the first.

Preserve the priority exits before ordinary decisions: special mode2 handling,
opponent animation96, initial state50..150/tick0 input generation, grounded
movement/attack guards, command52 and the positive field3458 timer owner. The
latter has its own attack and movement decisions before returning; merging it
into the general CPU tree changes the original ordering. Active movement timers
also exit before selecting new random timers. Conditional tails and separate
state204 successful-choice/outer exits retain the original control flow.

Exact codegen depends on the target's floating operand order and original
integer thresholds: >=3000 and >=1000 meter checks, difficulty multiplication
by two, a signed integer boolean product in the initial threshold, and the
vertical-minus40 comparison against forward distance. Reassociating subtraction
or reversing floating operands changes behavior for exceptional values as well
as emitted x87 instructions. Do not normalize these tests from decompiler output.
Existing Shiori CPU source supplied field/ABI hypotheses; all Mizuka acceptance
comes from this canonical target's complete comparison and operand review.

## Mizuka local effect dispatch and controls

Three new authored functions add42,383 exact instruction bytes and348 associated
local-table bytes. Main source is `src/Character24Effects.cpp`; support source
is `src/MizukaEffectSupport.cpp`. Public proof:
`docs/evidence/mizuka-effects-exact.json`. Explicit recipes use pinned VC7.1
static /Od, never masked or partial comparison.

| Complete owner | Canonical entry | Exact code bytes | Associated local tables |
| --- | --- | ---: | ---: |
| Character24::Slot07 | 0x501E20 | 42,279 | 348 |
| SecondaryPose::VectorAngle | 0x4C0480 | 45 | 0 |
| Context::StartFade | 0x408040 | 59 | 0 |

The Mizuka dispatcher ends its code at50C347. A62-destination address table
occupies50C347..50C43E, followed by the100-byte type400..499 selector map at
50C43F..50C4A2. The complete42,627-byte contribution ends exclusively at50C4A3;
thirteen following CC bytes precede the next function50C4B0. Original owner
7885D0 slot7 points from7885EC to501E20. Complete review covers9,600 contiguous
instructions,715 direct internal branches, one compressed indirect switch and
61 explicit effect cases;39 selector entries share the default. Every table
entry and destination was checked independently.

All505 new relocation operands are reviewed: main64 compiler-local fields,
108 direct calls and331 typed floating operands; VectorAngle adds one CALL and
one constant. Both native COFF constant bytes and canonical payloads agree for
65 distinct floating literals. Each field records a real symbol, destination
and evidence, including each table destination and compiler-local offset.
The main owner also makes104 real virtual calls to ResetPose, EmitLocalEffect
or RemoveLocalEffect; their original receiver and slot accesses remain intact.
They are indirect instruction operands, not invented relocations.

The real72-byte EffectSpawn descriptor is reused through its existing shared
SecondaryEffectSpawn base for local emission and Context effects. The ordinary
active-effect scope contains frameDuration/frameCount. Complete source recovers
index atEBP-4, descriptor atEBP-50, duration/count atEBP-54/-58, receiver atEBP-5C
and full frame17C without padding or a fake ABI. Animation increments/decrements
and frame rollback use the original word-width operations; field000C's specific
unsigned read and the ring-wrap >=64 threshold retain target codegen.

Type437 is physically placed between420 and421; sorting source labels changes
the full native contribution. Preserve the hit/cancel exits before normal work
for417..420, the positive first-hit branch for444..451, original group0/else
bounce ordering and the independent type440 transition/expiry exits. The expiry
branches in440,497 and498 jump directly out of the switch; a byte-identical-size
jump merely skipping an else body has a different destination and is rejected.
The first complete strict comparison exposed these three remaining jump fields;
normalized branch diagnostics could not establish acceptance.

Particle types497/498 consume independent random samples with ordered scalar
coefficients. Preserve the association between each actual rand CALL and its
coefficient rather than reusing an algebraically remembered formula. Floating
operand order, first/else ordering, integer center-minus-facing products and
short compound frame updates also matter. Type496 cancellation emits its full
particle sequence before returning; it is separate from the surviving frame
update. Original target evidence, rather than similarity with Shiori, proves
all of these emitted instructions.

VectorAngle is an ordinary method on the existing pose subobject. Its caller
passes ECX=this+8 and two doubles; the helper stores that receiver, calls
atan2(y,x), multiplies by the exact57.29579143313326 payload at787FF8 and returns
with RET10. The CRT entry778970 loads descriptor78F220, which explicitly names
atan2. This identifies an external CRT dependency, not an authored reconstruction
of the math runtime. StartFade writes fadeDirection=1, fadeAttack=arg1,
fadeHold=arg2 and fadeRelease=arg3 in that order, then RET0C. Layouts and original
class/type names remain reconstruction views, not claims about recovered names.

## Mizuka animation and state owner

Four new complete authored units add65,964 exact instruction bytes and836
associated local-table bytes. Main source: `src/Character24State.cpp`; support
source: `src/MizukaStateSupport.cpp`. Public proof:
`docs/evidence/mizuka-state-exact.json`. All four explicit recipes use pinned
VC7.1 static /Od and complete strict comparison.

| Complete owner | Canonical entry | Exact code bytes | Associated tables |
| --- | --- | ---: | ---: |
| Character24::Slot06 | 0x4E7EC0 | 65,782 | 836 |
| Secondary::SetHorizontalOffset | 0x410A40 | 63 | 0 |
| Context::StartReverseFade | 0x408080 | 59 | 0 |
| Context::SetSceneTimer | 0x4080C0 | 60 | 0 |

The main function has17,962 contiguous instructions,1,636 direct internal
branches and one compressed indirect switch. Code ends exclusively at4F7FB6;
the520-byte address table then ends at4F81BE, followed by316 selector bytes for
animation IDs1..316. Its complete66,618-byte contribution ends at4F82FA. Six CC
bytes precede the existing accepted constructor4F8300. All130 destinations are
reviewed:129 explicit animation cases and a default selected by187 entries.
Original vtable7885D0 slot6/operand7885E8 contains4E7EC0, independently checked.

All1,454 relocation fields are individually reviewed:442 direct CALL operands,
880 typed floating operands and132 compiler-local fields (130 table entries and
two dispatch operands). The83 distinct floating payloads match canonical memory,
native COFF bytes, symbol bits and original operand widths. The three support
functions have no relocations. No original byte arrays, patched code, padding,
fake ABI, masked addresses, size overrides or prefix acceptance are used.

The ordinary source has frameDuration/frameCount atEBP-4/-8, one real72-byte
EffectSpawn descriptor atEBP-50, receiver atEBP-54 and complete frame42C. Existing
shared member and virtual declarations supply the real receiver adjustments.
The source preserves signed-short RandomRange with explicit unsigned caller
conversion: all seven original AX results are zero-extended. Additional masks
on those already-converted values emitted unwanted AND instructions and were
removed only after checking the original operands.

Every promoted tick load in this owner uses MOVZX (328 occurrences), as do all
17 promoted field0158 loads. Public field declarations remain compatible with
prior accepted code; this source uses explicit unsigned short/byte read casts.
Original word/byte stores and increments retain their widths. A target-backed
view splits existing unknown storage into word field00DC and byte field00DE:
4F21AE stores4 toDC and4F21BA storesEC toDE. Remaining offsets and object size
are unchanged; signedness of unused read behavior is not claimed recovered.
The reserved-storage name had no existing source consumers.

Original control flow includes immediate collision, landing, action-cancel and
state-transition exits. Animation178 has both an inner completed-frame exit
and its outer case exit. Animations180/181,212,220,303..305 and313..315 preserve
their direct dispatch exits, positive first/else order and original thresholds.
Animation206's slide first checks positive velocity, flag1 and frame<3, then
subtracts its scalar; other paths clear the flag. Its floating comparison is
not the decompiler's negated <= expression. Integer center-minus-facing products,
short frame rollback, x87 operand order and random draws remain target-bound.

The first complete natural source contributed66,643 bytes against66,618. Full
comparison and per-case diagnostics exposed decompiler-normalized conditions,
unsigned reads and early exits. The last32 differing bytes came from two wrong
exit destinations and animation206's slide branch. Restoring these yielded a
strict whole-contribution exact result, retained after source formatting.
Per-case sizes and normalized branches never conferred progress credit.

The three concrete support bodies retain the real ABIs. SetHorizontalOffset
writes `(1-player*2)*magnitude` to Context14238 and hold to14240, returning RET08.
StartReverseFade writes direction-1 then attack/hold/release and returns RET0C.
SetSceneTimer stores Context14278, halves it with signed division only when
setting136C==0 and returns RET04. These methods retain existing provisional view
names rather than asserting recovered original source names.

With this accepted owner, every one of the13 original Mizuka vtable destinations
has a complete exact source-bound proof, including the inherited shared resource
loader. This closes that virtual-entry code inventory only: linked data/assets,
original translation-unit partitioning, complete runtime behavior and whole-game
reconstruction remain independently open. The earlier parked Shiori dispatcher
receives no credit from this function's result and must not be retried without
new falsifiable evidence.

## Misuzu construction input and indicator owners

Ten complete authored functions add 21,917 exact instruction bytes without
associated local tables. Sources: `src/Character23Frame.cpp`,
`src/Character23Input.cpp` and `src/Character23Commands.cpp`. Public proof:
`docs/evidence/misuzu-exact.json`. Explicit recipes use pinned VC7.1 static /Od
and complete strict comparison, with no masks, size overrides or prefix credit.

| Complete owner | Canonical entry | Exact code bytes |
| --- | --- | ---: |
| Character23 constructor | 0x519E00 | 615 |
| Character23::InitializeState | 0x51A070 | 555 |
| Character23::ResetPose | 0x51A2A0 | 58 |
| Character23::RemoveLocalEffect | 0x51A2E0 | 80 |
| Character23::Slot03 locomotion | 0x51A330 | 19 |
| Character23::Slot04 action input | 0x51A350 | 12,340 |
| Character23::Slot01 indicators | 0x51D390 | 2,631 |
| Character23::Slot08 frame control | 0x51DDE0 | 330 |
| Character23::EmitLocalEffect | 0x51DF30 | 47 |
| Character23::Slot02 command scanning | 0x51DF60 | 5,242 |

The canonical selection ID is 23. Its creation dispatch allocates 0x3488 bytes
and calls 519E00; the constructor copies the NUL-terminated resource literal
"misuzu" from 788648 and installs vtable 788650. All 13 original destinations
were checked directly. Nine child virtuals above plus inherited LoadResources
410B70 now have exact proofs. Slot05 CPU 51F3E0/17127, slot06 state
50C4B0/54769 and slot07 local effects 5236D0/54139 remain open. Constructor
acceptance is an additional function, not a fourteenth virtual entry. This
inventory does not establish linked-resource, runtime or character closure.

Complete independent boundary review covers 5,766 contiguous instructions and
780 direct internal branches, all within the reviewed extents. Every following
padding interval and next entry is recorded. All 136 relocation fields have
explicit reviewed symbols, original destinations and evidence, including typed
floating payloads, the real vtable and resource string. No compiler-local tables
occur in these new functions. Existing source similarity supplied hypotheses;
only this canonical target's instructions and complete comparisons establish
acceptance.

The constructor sets surfaceCount to 872, commandCount to 5, command entries
0..5 to 1,19,2,0,1,6 and entry 10 to 23. It clears 19 scalar fields and three
64-int arrays at 3158,3258,3358. Constructor and InitializeState have distinct
store order and box values. Constructor boxes are (-2,-62), (1,-10), (24,-18),
(-11,-23), (21,-22); initialization uses (-13,-60), (14,0), (17,-6), (7,-25),
(27,-25). Only the existing opaque Character23 tail is expanded into observed
fields. The final field starts at 3480 and natural inherited alignment retains
size 3488; no explicit tail padding is added. Both existing creation consumers
retain their complete original allocation/call instructions.

InitializeState calls the shared initializer, constructs one real 72-byte
EffectSpawn descriptor, resets through the base and emits type400 at (320,-320),
group0, layer1, field0028=1, owner1 and flag0018=facing. Ordinary locals recover
frame50, receiver EBP-50, loop index EBP-4C and descriptor EBP-48. ResetPose
clears 3138,313c,3140 before the base reset. RemoveLocalEffect clears all three
arrays at the requested slot before the base removal. EmitLocalEffect removes
effectWrite through the real virtual slot before the shared emitter.

Frame control decays field345c, applies tint (203,3) to the opponent while
field3460 is positive and drives field3458's timer. It periodically reduces
opponent field0108 by ten, clamps at one and resets counters on the original
hurt-state, timer and opponent-health gates. An initial self-receiver draft
emitted 324 bytes; the target's actual opponent receiver yields all 330 bytes.
The indicator renderer draws three status sprites from pattern42, then an icon
and gauge from patterns43/44. It uses one PatternFrame and actual source/target
SurfaceRect records, 15 real MakeSurfaceRect calls and five DrawSurface calls.
The gauge width evaluates `field345c * frame.width / 3000` in that operand
order. Reversing the multiplication emitted 2619 bytes against 2631 by dropping
register moves. The real frame214 and saved ESI require no inert locals.

Action input has frame44, receiver EBP-4, 3,141 instructions, 507 internal
branches and 102 relocations: 44 direct calls and 58 floating operands. Preserve
unsigned latch/countdown reads, actual byte increments/decrements, field01aa
<=0 versus ==0, field0159/015a <1 and positive frame-permission masks. Meter
thresholds are >=3000/>=2000/>=1000; the first phase gate is >1 and the others
>=2. Directional products evaluate opponent.x-self.x before the integer factor
`1-field0262*2`. Positive combined air guards and the original special/normal
action priorities retain exact exits. Two final differing byte extents were
real field0158 byte increments, rather than widened read/add/store expressions.

Command scanning has frameC, receiver EBP-C, index EBP-4 and unsigned byte
buttons/stage at EBP-5/-6. Its 1,513 instructions and 243 internal branches
implement 16 ordered scans over the 180-entry circular history, with single-wrap
indexing `i-(i>=180)*180`. It defaults to command99; preserve each window,
sequential stage advancement, facing-dependent IDs, first meter3000 gate and
later >=1000 gates. Gate-mask !=0 and positive command-ID sums emit different
branches. The first complete source already had size5242 but seven differing
bytes; three gate jumps and two meter-threshold pairs required correction.
Size agreement alone never conferred acceptance.

## Misuzu CPU command and movement owner

Character23::Slot05 at 0x51F3E0 now has complete strict exact source in
`src/Character23Cpu.cpp`, profile vc71-od-static. Its 17,127 instruction bytes
end exclusively at 5236C7. Nine CC alignment bytes precede local effects
5236D0; they are excluded, and no local contribution tables occur. Original
vtable 788650 slot5/operand788664 contains 51F3E0, independently verified.
Public proof: `docs/evidence/misuzu-cpu-exact.json`. Names remain reconstruction
views rather than recovered original identifiers.

Independent full review covers 4,399 contiguous instructions, 809 direct
internal branches and all 318 relocation fields: 108 calls to accepted
Secondary::RandomRange 4108A0, two to CollisionSide 40FF70, one to external
fabs 77842D and 207 typed floating operands. Every original operand has an
explicit actual symbol, canonical destination and evidence. All 39 distinct
float/double payloads match target memory, native COFF bytes and symbol bits.
The fabs implementation's caller ABI and actual FABS operation are retained
as external dependency evidence without authored runtime credit.

The CPU clears command0262 to 99, decrements positive movement timers01a0/01a4
and clears input/button/guard outputs before its decisions. The random guard
thresholds preserve the original precomputed ternaries, float additions and
double multiplication order. The field0170==1/mode3114==2 exit and opponent
state96 exit precede distance calculation. A real used sixteen-byte distance
record recovers forward at EBP-10 and vertical at EBP-8, receiver at EBP-14 and
frame FC, without inert locals, fake declarations or padding.

Target branch order handles the current hurt-state/tick-zero path before the
regular decisions, then exits from grounded movement animations or the original
opponent/current animation guard. The special command52 gate tests own resource
or flag, a fresh random draw, opponent states150..156 and four current-state
alternatives with their separate random draws. Preserve all random samples and
unsigned AX caller conversions; no redundant AND mask is added to a converted
RandomRange result. Clearing an invalid mode2 returns before general choices.

The original mode choices and animation-specific command selections retain
their physical order, separate successful-choice exits and positive conditional
tails. The target computes thresholds as constant minus boolean times constant,
including 70,80,90; replacing these with negative multiplication plus a constant
changes register allocation and codegen. The late opponent-state predicate
really uses a 4.0f coefficient, and another late source condition requires
forward distance >800.0 and <120.0. Both canonical literal payloads and original
comparisons were checked. Apparently contradictory conditions are preserved;
logical cleanup would change target instructions. Positive active movement
timers own separate CollisionSide/clamp exits before new random choices.

The first compiling complete source contributed 17,267 bytes. Original entry
priority, early exits, positive conditional tails and integer arithmetic order
reduced it to 17,127. The final four differing bytes identified incorrect source
literals, corrected to the original 4.0f and 800.0 before acceptance. Final
formatted source retained the full zero-difference result. Diagnostic branch
normalization and size agreement supplied no acceptance credit.

Eleven of the thirteen original Misuzu vtable destinations now have exact
source-bound proofs, including the inherited resource loader. State50C4B0/54769
and local effects5236D0/54139 remain open, as do linked data/assets, original
translation-unit partitioning, runtime behavior and whole-game reconstruction.

## Misuzu animation and state owner

Character23::Slot06 at 0x50C4B0 has complete strict exact source in
`src/Character23State.cpp`, profile vc71-od-static. It adds 54,769 instruction
bytes and 853 associated local-table bytes. Public proof:
`docs/evidence/misuzu-state-exact.json`. The complete 55,622-byte contribution
ends exclusively at 519DF6; ten CC alignment bytes precede constructor519E00
and are excluded. No size override, masked address or partial acceptance is used.

Code ends at 519AA1. Its 536-byte table holds 134 canonical destinations; the
317-byte compressed selector starts at 519CB9 and covers animation IDs1..317.
All 133 explicit cases have their own reviewed destination, with 184 selectors
using the shared default. Independent review covers 14,960 contiguous
instructions, 1,430 direct internal branches, one indirect switch and the
original vtable788650 slot6/operand788668 pointing to 50C4B0. Following tables,
padding and next entry were checked directly against canonical target bytes.

All 1,300 relocation fields are reviewed independently: 343 direct CALLs,
821 typed floating operands and 136 compiler-local fields (134 address entries
and two dispatch operands). Every declaration names the actual symbol,
canonical destination and evidence. All 77 distinct float/double payloads agree
in original memory, native COFF bytes and symbol bits; original operand widths
match. All calls use existing accepted shared declarations, including FadeMusic,
SetHorizontalOffset and SetSceneTimer. The 217 real virtual calls retain actual
owners and slot accesses and do not introduce invented relocation fields.

A real used 72-byte EffectSpawn descriptor and ordinary duration/count locals
yield frame2B4, receiver at EBP-54, descriptor at EBP-50 and duration/count at
EBP-4/-8. The four-byte epilogue has no saved nonvolatile register. Public
Engine.h, CharacterViews.h and Input.h remain byte-identical. Source views use
the existing actual class layout and methods, without extra ABI views or padding.

Every promoted word tick read in the target uses MOVZX, 305 occurrences; source
uses explicit unsigned reads while preserving the accepted shared declaration.
Original word increments/decrements and byte updates retain their actual widths.
Clamp branches, landing/collision exits and input cancellation preserve original
positive branch order, floating operand order and exact destinations. Restoring
>= thresholds for field3138/313c retains the original immediate operands rather
than only equivalent integer truth values.

Animation210 rolls back the frame on its original negative landing predicate.
Animation211 first tests field0028<0, updates vertical velocity
there and performs its positive landing exit before ordinary animation work.
Animation212's field0168>1 transition exits before normal landing/tick work.
Animation248 sets its follow-up flag using the original opponent-y<0 guard and
state alternatives; animation249's landing exit precedes grabbed-opponent
positioning. States259..261 retain their frame>8 positive landing exits.

Specials300..302 and304 have separate direct dispatch exits after success,
frame8 transitions and local effect emission. Repeat owners310..312 also exit
after frame rollback/counter updates. Replacing these with an else continuation
can preserve apparent behavior while changing branch bytes and destinations.
Particle coordinates use integer center-minus-facing products before double
conversion; negative multiplication plus addition changes codegen. The cutscene
writes actual Context state1420c/state1420e word fields through self/opponent
Context owners. Provisional integer-pointer decompile text must not become
scaled Context-pointer arithmetic in source.

The first complete source compiled successfully and contributed 55,578 bytes
against 55,622. Whole-function comparison and case diagnostics identified
unsigned reads, control polarity, direct exits, operand order and pointer views.
After target-backed corrections all 133 cases aligned diagnostically, and the
entire unmodified contribution passed strict zero differences. Final source
formatting retained that result. Case-local or branch-normalized diagnostics
confer no acceptance credit by themselves.

## Misuzu local effect dispatch and controls

Character23::Slot07 at 0x5236D0 has complete strict exact source in
`src/Character23Effects.cpp`, profile vc71-od-static. It adds 54,139 instruction
bytes and 372 associated local-table bytes. Public proof:
`docs/evidence/misuzu-effects-exact.json`. Every byte of the complete 54,511-byte
contribution is compared; no prefix, size override or masked address acceptance
is used. Canonical vtable788650 slot7/operand78866C contains5236D0.

Code ends exclusively at530A4B. A 272-byte table holds 68 original destinations;
the 100-byte type400..499 selector starts at530B5B and ends at530BBF. There are
67 explicit effect cases and 33 default selectors. One CC alignment byte precedes
next prologue530BC0 and is excluded. Independent review covers all12,296
contiguous instructions, 832 direct internal branches, one indirect switch,
all table entries, selector values and following code boundary.

All662 relocation fields are independently reviewed:173 direct CALL operands,
419 typed floating operands and70 compiler-local fields (68 address entries and
two dispatch operands). Each records a real symbol, original destination and
evidence. All78 distinct float/double payloads agree in canonical memory, native
COFF bytes, symbol bits and operand widths. Direct calls include112 RandomRange,
36 real x87 integer conversions,16 external rand calls and existing shared
emitter, descriptor, fade and polar-velocity helpers. All112 original RandomRange
calls immediately zero-extend AX. There are128 real virtual emitter/removal
calls, using actual owners and slots rather than invented relocations.

The original freeze gate checks the opponent's field014c before traversing the
64-entry effect ring. Effect active/type/frame/tick and freeze-permission reads
use the existing actual slot view. The source has one real72-byte EffectSpawn
descriptor at EBP-50, ring index at EBP-4, active-scope duration/count at
EBP-54/-58 and receiver at EBP-5C. Sixty coordinate expressions compute and
spill x/y offsets before their RandomRange calls; recovering that original
operand evaluation order naturally yields full frame494 and saved EBX/ESI.
No inert locals, padding, byte wrappers or fake ABI declarations are introduced.

Word-width frame increments/decrements and rollbacks are retained. Float
comparisons keep actual operand order, including opponent-first collision bounds
and effect-coordinate-first orientation terms. The main follower multiplies its
computed velocity by effects[i].flag0048 only after the original scalar operations.
Particle coordinates preserve integer subtraction before conversion to double;
negative multiplication plus addition changes native code. Polar emission uses
`45 - field3154 * 2` and real compound velocity updates, retaining the original
address calculation across random calls.

Type400's six state transitions jump directly to the ring continuation. The
initial positive cancellations for412/413/416/419, the hit/lifetime transitions
for415/418/421..423/453..455, bounce emission for428..430 and the state/collision
exits for456..458 retain their original branch priority. Cases403/405 have their
own frame2 exits. Case457 retains distinct completed-frame and outer exits.
The final raw comparison exposed nine real jump fields that normalized branch
diagnostics concealed; every original destination was restored in natural
source before acceptance.

The cutscene449 owner reads Context selection134e through an explicit signed
char view and writes actual Context state1420c/state1420e members. Provisional
integer-address decompile expressions must not become scaled Context-pointer
arithmetic. Original opponent-health tests use <=0 and <=5000, retaining their
exact immediate values and conditional jumps. Its frame18/tick900 release exits
before ordinary animation work. Type496 emits all cancellation particles before
its original direct exit. Types497/498 preserve every independent rand sample's
coefficient association and their direct expiry exits; algebraically commutative
rewrites would assign coefficients to different draws.

The first compiling complete contribution was54,096 bytes. Full comparison
identified lost word updates, unsigned RandomRange reads, pre-call coordinate
spills, natural compound updates, operand order and original branch polarity.
The eventual54,511-byte source still had24 differing bytes: nine internal jump
fields and three threshold comparisons. Restoring original direct exits and
threshold expressions yielded complete strict zero differences, retained after
source formatting. Case extents, register-normalized shapes and branch-normalized
diagnostics never conferred acceptance credit.

Every one of the13 original Misuzu vtable destinations now has complete exact
source-bound evidence, including inherited LoadResources. This is a virtual-entry
code inventory milestone only. Linked data/assets, original translation-unit
partitioning, runtime behavior and whole-game reconstruction remain open.
The next constructor546480 uses original "mishio" literal788760 and table788768;
its creation ID, full virtual extents and exact source still require review.
## Mishio construction input and indicator owners

Ten complete authored functions add 23,968 exact instruction bytes without
associated local tables. Sources: `src/Character15Frame.cpp`,
`src/Character15Input.cpp` and `src/Character15Commands.cpp`. Public proof:
`docs/evidence/mishio-exact.json`. Explicit recipes use pinned VC7.1 static /Od
and complete strict comparison, without masks, size overrides or prefix credit.

| Complete owner | Canonical entry | Exact code bytes |
| --- | --- | ---: |
| Character15 constructor | 0x546480 | 513 |
| Character15::InitializeState | 0x546690 | 413 |
| Character15::ResetPose | 0x546830 | 58 |
| Character15::RemoveLocalEffect | 0x546870 | 80 |
| Character15::Slot03 locomotion | 0x5468C0 | 19 |
| Character15::Slot04 action input | 0x5468E0 | 13,534 |
| Character15::Slot01 indicators | 0x549DC0 | 3,278 |
| Character15::Slot08 frame control | 0x54AA90 | 701 |
| Character15::EmitLocalEffect | 0x54AD50 | 47 |
| Character15::Slot02 command scanning | 0x54AD80 | 5,325 |

Canonical selection ID15 allocates 0x3478 bytes and calls constructor546480.
The constructor copies the complete NUL-terminated resource literal "mishio"
from788760 and installs vtable788768. All13 original virtual destinations were
read directly. Nine new child virtuals plus inherited LoadResources410B70 now
have exact proofs. CPU54C250/15066, state530BC0/87313 instruction bytes and
effects54FD30/29568 instruction bytes remain open; the latter two associated
table extents still require review. Constructor acceptance is additional to the
13 virtual entries. This inventory does not establish character, resource or
runtime closure.

Independent complete boundary review covers6,271 contiguous instructions,
880 internal branches and all following padding/next entries. All156 relocation
fields have reviewed original operands, symbols and destinations:97 direct
calls,57 typed floating operands, one resource string and one vtable store.
All nine floating payloads agree independently in canonical target and COFF.
There are51 real virtual calls and no new compiler-local tables. Decompiler
annotations and prior characters supplied hypotheses; only original EFZ
instructions and complete native comparisons establish acceptance.

Constructor and initializer clear15 scalar ints at3138..3170 and three64-int
arrays at3174,3274,3374. Their final field ends3474; ordinary inherited
alignment retains allocation3478 without explicit padding. Only Character15's
opaque tail is expanded. Constructor surfaceCount is1303, commandCount is7,
commands[0] is3 and commands[10] is15. The observed byte stores are30F4,30F5
and30FF respectively. Both initialization paths use boxes(-4,-57),(18,0),
(21,-12),(18,-15),(38,-39) in that store order. InitializeState calls only the
shared initializer after its stores and loop. Both creation consumers retain
their original complete allocation/call instructions.

ResetPose clears3138,313c,3140 before the shared reset. RemoveLocalEffect
clears all three arrays at the requested slot, then calls the base. The emitter
removes effectWrite through the actual virtual slot before the shared emitter.
Locomotion calls the accepted shared movement owner.

Frame control constructs one used72-byte EffectSpawn and resets it through the
shared helper. State3's positive3168 timer decrements except during state318,
and exhaustion clears3158. Active states decrement315c. State3 advances3160
through144 and applies eight self tints at18-frame intervals, using the original
209,208,207,177,207,208,209,210 sequence and duration27. Outside hurt states
50..149, expired315c emits type34/36 according to3158; state3 uses an unsigned
RandomRange(0,100) result against50. Position casts, facing multiplication and
unsigned random returns retain the target's order; group2/layer1 emission
resets315c to2. Ordinary locals recover frame54, receiver EBP-4C, descriptor
EBP-48 and saved ESI, without inert locals.

Indicators advance3164 through29. Four independent state tests draw patterns
39..42; active states use frame3164/6. Two independent positive3168 tests draw
icon43 and gauge44. Mirrored player coordinates and all18 MakeSurfaceRect /
six DrawSurface calls are preserved. Gauge width evaluates
`field3168 * frame.width / 4500` in that order. Width-first multiplication
removed12 bytes of register moves; field-first source recovers all3278 bytes,
including frame274, receiver EBP-274 and saved ESI.

Action input has frame14, receiver EBP-4,3,397 instructions,583 branches and
107 relocations:46 ClearBufferedButtons calls, four FaceOpponent calls and
57 floating operands. Preserve unsigned latch reads, byte increments/decrements,
01aa<=0,0159/015a<1 and positive permission masks. The first two phase gates
are >1; later gates use >=2. Directional products evaluate opponent.x-self.x
before `1-field0262*2`; opposite facing uses multiplication by-1. Positive
combined air guards, the three independent3158==3 final assignments and the
original special/normal attack priorities recover all exits. Mishio's own
3158 state gates remain explicit rather than copied from another character.

Commands have frameC, receiver EBP-C, index EBP-4 and unsigned byte buttons /
stage at EBP-5/-6. Their1,541 instructions and249 branches implement16 ordered
scans over the180-entry history using single-wrap indexing. Command99 is the
default; command98's staged button sequence precedes the facing-dependent
motions. Preserve actual windows, sequential advancement, three >=1000 meter
gates and the distinction between gate-mask !=0 and positive command-ID sums.
The first complete source had the full5325-byte size but seven differing bytes;
three threshold pairs and one gate branch required original-instruction fixes.

Final formatted sources passed50 complete strict comparisons from23 serial
cold source/profile/dependency artifacts: ten new units and40 actual consumers
of CharacterViews.h. All515 refreshed generated-symbol identities across nine
old units retain reviewed destinations, local offsets or literal payloads
(513 local bindings and two strings). The other254 units retain earlier proofs.
Engine.h and Input.h remain unchanged. Focused tracking, ledger/progress CI and
whitespace checks passed; no full CI/cohort or runtime matrix ran.

## Mishio CPU command and movement owner

Character15::Slot05 at 0x54C250 is complete strict exact in
`src/Character15Cpu.cpp`: 15,066 instruction bytes, exclusive end 0x54FD2A,
without local tables. Six following CC alignment bytes precede effect owner
0x54FD30 and are excluded. Public proof: `docs/evidence/mishio-cpu-exact.json`;
explicit recipe: character-15-cpu-input, pinned vc71-od-static.

Independent boundary review covers all 3,883 contiguous instructions and 722
internal branches. All 297 relocation fields have explicit reviewed symbols,
original destinations and typed evidence: 90 RandomRange calls, two CollisionSide
calls, one external fabs call and 204 floating operands. All 38 distinct literal
payloads agree independently between canonical target and native COFF. Every
RandomRange caller zero-extends AX. The fabs call preserves its real cdecl double
argument, caller cleanup and x87 return; the external implementation is ABI
evidence, without authored credit. There are no indirect calls or local tables.
The original virtual slot05 operand at 0x78877C points directly to this owner.

The entry defaults command99, decrements positive movement timers01a0/01a4,
clears directional/button output and resets014e. Three independent random
comparisons set014e to60; preserve 25.0f plus airborne30 scaling, the signed
integer mode3/400 and state170/300 terms, the hurt-state multiplier and the
original floating evaluation order. A provisional unsigned mode term added a
64-bit conversion and moved later spills. Signed inline ternaries recover the
original operations. CPU mode is the shared field3114; it is distinct from
Mishio's field3158 indicator/special state.

Ordinary used locals are one sixteen-byte forward/vertical distance record at
EBP-10/-8 and receiver EBP-14. The full natural frame is C0. Forward distance
evaluates opponent.x-self.x before facing multiplication; vertical distance is
fabs(self.y-opponent.y). Preserve the early opponent-state96 return, the positive
hurt-state owner before normal decisions and the grounded locomotion/guard exits.
Hurt-state inputX uses `1 - (RandomRange(0,100) < 50) * 2`; button3 is assigned
first from vertical and then forward distance, followed by the original cancel.
Both assignments are actual target behavior.

The positive special-command guard checks field0118>500 or field0120>0,
then the random8.0f gate, opponent state150..156 and self state250/251/252 or
270/271/272, assigning command52 and returning. Shared mode clearing and
mode4..12 priorities follow. State-specific command windows, meter gates and
random sample order remain explicit. Positive nested phase/random and distance
tails recover original jumps without inert locals. At 54E15D and 54E162, the
successful nested random path and its enclosing path each return to the epilogue;
retaining both source returns recovers the final five bytes. Merely merging the
exits produces15061 bytes and does not receive exact credit.

The airborne command40..42 window tests forward against vertical+40 and
vertical-40. Preserve subtraction from vertical before comparing forward;
algebraic reassociation changes the x87 operations. Positive movement timers
precede the final random movement owner. The original close/far facing-command
guards, thresholds and immediately returning branches are retained.

Eleven of thirteen original Mishio virtual destinations now have exact proofs.
State530BC0 and effects54FD30 remain open, including unreviewed associated tables.
Linked resources/data, original TU partitioning, runtime and game remain open.

## Mishio animation and state owner

Character15::Slot06 at 0x530BC0 is complete strict exact in
`src/Character15State.cpp`: 87,313 instruction bytes plus 934 associated table
bytes, total contribution 88,247. Public proof: `docs/evidence/mishio-state-exact.json`;
explicit recipe: character-15-update-state, pinned vc71-od-static.

Code ends at 0x5460D1. The contiguous 154-destination address table occupies
0x5460D1..0x546338 (616 bytes); the 318-byte selector occupies
0x546339..0x546476 for animation IDs 1..318. Nine CC alignment bytes precede
accepted constructor546480 and are excluded. All 153 explicit state entries and
165 default selectors were checked directly; all destinations are instruction
starts. The original slot06 operand at788780 contains530BC0. A normal C++ switch
emits both complete tables; no original table bytes are copied into source.

Independent review covers 23,524 contiguous instructions, 2,363 direct internal
branches, one indirect switch and 418 virtual calls. All 1,612 relocation fields
have explicit reviewed symbols, original destinations and evidence: 516 direct
calls, 940 typed floating operands and 156 local table bindings. All 79 distinct
64-bit floating payloads agree independently in target and native COFF. All 12
RandomRange callers zero-extend AX. Relocation operands are compared without
masking, including every destination in the complete address table.

The used72-byte EffectSpawn is EBP-50, receiver EBP-54 and ordinary duration /
count locals EBP-4/-8. Natural source recovers the complete49C frame with saved
ESI and the five-byte epilogue. Promoted tick reads use unsigned short; byte
slide flags use explicit unsigned reads. Preserve real byte/word increments,
positive landing/collision branches, source operand order and actual immediate
thresholds rather than algebraically equivalent decompiler conditions.

Nineteen original calls to shared polar helper434010 add8 to the character
receiver, addressing the pose/velocity prefix beginning at field0008. The source
uses the existing reviewed SecondaryEffectSlot velocity view at that actual
address. The accepted callee accesses only vx/vy at prefix offsets28/30,
corresponding to character0030/0038; both arguments are real doubles and cleanup
is unchanged. No new ABI declaration or duplicate helper credit is introduced.
Original common class ownership and translation-unit partitioning remain open.

The physical slide branch decelerates only while horizontal velocity is positive
and the unsigned0158 flag equals1, otherwise clearing both. State178 retains
its inner completion break and outer dispatch break; merging these loses five
bytes. State212 takes the positive phase>1 hit exit before normal landing work.
State248's successful opponent grab exits directly, while its frame1 airborne
opponent predicate assigns016c positively. State249 tests frame>6 and negative
height before applying0.035 gravity; landing immediately resets to frame16.
States315..317 use their own frame>9 /0.02-gravity landing owners and direct exits.

State271 selects the opponent x coordinate inside the strict150/-150 range;
outside it, original opponent.x>self.x and opponent.x<self.x comparisons select
the two bounded positions. State272 retains its different range test and the
same physical operand order. Reversing relational operands changes x87 status
checks even where ordinary finite values appear equivalent.

States253/255/259..266 and306..310 retain direct dispatch exits for repeating
frame rollback. States300..302 first handle the positive phase3, airborne
opponent and frame<10 guard, resetting the opponent and exiting immediately.
Their frame10 repetition and failed-hit branches also exit directly. All original
meter costs, state3158 changes, descriptor values, action priority and repeated
emissions remain explicit. Integer particle coordinates subtract facing times
positive constants in the original order. Six decompiler &0xffff masks were
removed only after original MOVZX callers proved the actual unsigned return;
keeping those masks emits six extra AND instructions. Three register-result
comma assignments required explicit natural RandomRange expressions before
the first successful native source build.

The first complete successful native contribution had88,216 bytes; common
unsigned/branch restoration produced88,218, specific state control88,281, and
final byte reads/range ordering/random-mask corrections recovered all88,247.
All153 diagnostic cases align, followed by the unmodified complete strict
zero-difference comparison. Diagnostic case normalization alone has no acceptance
authority. Final formatting also received complete comparison and renewed operand
review before one selected final cold native replay.

## Mishio local effect dispatch and controls

Character15::Slot07 at 0x54FD30 is complete strict exact in
`src/Character15Effects.cpp`: 29,568 instruction bytes plus 308 associated table
bytes, total contribution 29,876. Public proof:
`docs/evidence/mishio-effects-exact.json`; explicit recipe:
character-15-update-local-effects, pinned vc71-od-static.

Code ends5570B0. The 52-destination address table occupies5570B0..55717F
(208 bytes), followed by the100-byte selector557180..5571E3 for effect types
400..499. Twelve CC alignment bytes precede next function5571F0 and are
excluded. All51 explicit types and49 default selectors were independently
checked; every destination is an instruction start. A normal C++ switch emits
both complete tables without original bytes in source. Original slot07 operand
788784 contains54FD30.

Complete review covers6,781 contiguous instructions,477 direct internal
branches, one indirect switch and79 virtual calls. All279 relocation fields
have explicit reviewed symbols, canonical destinations and evidence:95 direct
calls,130 typed floating operands and54 compiler-local bindings. All34 distinct
double payloads agree independently in target and native COFF. All20 RandomRange
callers zero-extend AX. The16 real rand calls retain original sample and
coefficient order; equal distributions would not establish exact codegen.

The freeze guard exits while the opponent's014c is positive. Otherwise, the
64-slot circular queue advances from effectRead to effectWrite, preserving
activity, palette and own-hit-stop gates. Each active slot reads its actual
pattern duration/count and resets one reused72-byte EffectSpawn. Natural locals
recover frame1C8, index EBP-4, receiver EBP-5C, descriptor EBP-50 and
frameDuration/frameCount EBP-54/-58, with saved EBX/ESI. The final epilogue is
six bytes. Shared helpers and public layout declarations remain unchanged.

Type400's positive hit/frame<49 branch resets frame49/tick0 and clears3148
before exiting the dispatch. Effects403..407 and412..416 retain original
character-state and frame6/26 cancellation guards. Type417 has two original
identical negative state/frame guards, each capable of writing its cancellation
state and directly exiting; do not collapse the duplicate source conditions.
The physical code order places type414 before413, despite numeric/decompiler
order. Reordering the source cases to that independently reviewed order preserves
VC7.1's original register allocation and complete table destinations.

Types422..428 and433/434 handle positive predicted-ground contact before normal
work. Their grounded flag/frame cancellation also exits directly; later rollback
and repeat counters retain their own original limits. Types437/438/444/445 use
the original invalid-state removal exit and x coordinate evaluation:
`double(int(field0020)) + (effects[i].vx + 20.0) * facing`.
The integer conversion precedes the effect velocity and orientation terms.
Type443 repeats only while3174[i]<10; exact immediates matter independently
of similar-looking branch shapes.

Type496 emits its original particle sequence when the character leaves the
specified83..86 states or advances past the frame1 guards for83/84. Integer
coordinates subtract positive facing products in the target order. Types497/498
retain all original rand draws, velocity coefficients, bounce conditions and
lifetime counters. Negative lifetime removal exits directly before normal tick
work. Fifteen original exits branch directly to queue advancement; routing via
a case-local final jump changes instruction operands despite equal function size.

The first complete native contribution had29,888 bytes; common word updates,
unsigned random returns and operand normalization produced29,857. Restored
positive cancellation/landing owners and original rand terms recovered the full
29,876 size. Canonical source case order and exact3174 thresholds then reduced
the raw mismatch to32 bytes. Unmodified complete comparison caught the remaining
direct-exit destinations and type443 immediate, which branch-normalized diagnostic
cases could conceal. Final source and both complete tables have zero differences;
formatting received another complete comparison and independent operand review.

All13 original Mishio vtable788768 destinations now have complete exact recipes,
including inherited LoadResources410B70. The constructor is additional to this
virtual-entry inventory. This closes only these entry-code proofs; linked
resources/data, original TU partitioning, runtime and game remain open.

## Misaki construction input and indicator owners

Ten complete authored functions add15,615 exact instruction bytes without local
tables. Sources: `src/Character07Frame.cpp`, `src/Character07Input.cpp` and
`src/Character07Commands.cpp`. Public proof: `docs/evidence/misaki-exact.json`.
Explicit recipes use pinned VC7.1 static /Od and complete strict comparison;
no masks, size overrides or partial-function credit are used.

| Complete owner | Canonical entry | Exact code bytes |
| --- | --- | ---: |
| Character07 constructor | 0x567900 | 390 |
| Character07::InitializeState | 0x567A90 | 270 |
| Character07::ResetPose | 0x567BA0 | 58 |
| Character07::RemoveLocalEffect | 0x567BE0 | 80 |
| Character07::Slot03 locomotion | 0x567C30 | 19 |
| Character07::Slot04 action input | 0x567C50 | 10,656 |
| Character07::Slot01 empty entry | 0x56A5F0 | 11 |
| Character07::Slot08 empty entry | 0x56A600 | 11 |
| Character07::EmitLocalEffect | 0x56A610 | 47 |
| Character07::Slot02 commands | 0x56A640 | 4,073 |

Canonical creation case7 allocates0x3448 and calls567900. The constructor
copies complete NUL-terminated literal "misaki" from788800 and installs
vtable788808. All13 canonical destinations were read directly. Nine child
virtuals above plus inherited LoadResources410B70 now have complete exact proofs.
CPU56B630/17127, state5571F0/66501 code and effects56F920/15562 code remain
open; associated table extents for the last two are unreviewed. Constructor
acceptance is additional to the virtual-entry inventory. Neither code inventory
nor source similarity establishes character/resource/runtime closure.

Independent complete boundary review covers4,100 contiguous instructions,
638 internal branches and every following padding/next-entry interval. All100
relocation fields have explicit reviewed original operands, symbols and
canonical destinations:49 direct calls,49 typed double operands, the constructor
resource string and vptr. All eight distinct floating payloads agree independently
in target and native COFF. There are no new local tables. Prior characters and
provisional decompiler output supplied hypotheses only.

Only Character07's opaque tail is expanded into four observed scalar ints at
3138..3144 and three64-int arrays at3148/3248/3348. The final array ends3448,
preserving actual allocation without padding. Constructor and initializer clear
those fields/arrays in the original order and use boxes(-13,-60),(14,0),
(17,-6),(7,-25),(27,-25). Constructor surfaceCount is474, commandCount is5,
and the four explicit command stores are1,11,18,7 at entries0..3. No extra
command-ID store is invented. InitializeState calls only the shared initializer.
Both creation consumers retain complete original allocation/call bytes.

ResetPose clears3138,313c,3140 before the base reset. RemoveLocalEffect clears
all three arrays at the actual short slot before the base removal. Locomotion
calls the accepted shared owner. EmitLocalEffect removes effectWrite through its
real virtual slot before the shared emitter. Slots01 and08 are actual empty
bodies: each has an ordinary receiver spill and RET,11 bytes including prologue/
epilogue. Their acceptance does not supply HUD or frame behavior absent in the
target.

Action input preserves unsigned latch/countdown reads, field01aa<=0, byte
increments/decrements and positive sequence permission masks. The first phase
gate is >1; later gates use >=2. Directional products evaluate opponent.x-self.x
before `1-field0262*2`, with multiplication by-1 for opposite facing. Positive
combined air guards and the original special/normal attack priorities retain
all exits. The normal second-button distance window is strict -70..70, while
the third-button grounded throw first checks opponent height then horizontal
input; its airborne special retains the original -100..100 range and state gates.
A first complete10702-byte source became10677 after common corrections, then
all10656 after target-backed arithmetic/branch/byte recovery.

Commands implement13 ordered scans over the180-entry circular history with
single-wrap indexing `i-(i>=180)*180`. Preserve each window and sequential stage
advance, facing-dependent IDs and the actual grounded floating guard. Gate-mask
!=0 and positive command-ID arithmetic emit distinct branches. The one1000-meter
threshold is >=1000. The first complete4073-byte source already had the full
size but four differing bytes: two gate jumps and one threshold pair required
original-instruction corrections. Equal size alone never conferred acceptance.

Final formatted sources passed63 complete strict comparisons from29 serial cold
source/profile/dependency artifacts: ten new units and53 actual CharacterViews.h
consumers. All726 refreshed generated symbol identities across12 units retain
reviewed local offsets, destinations or literal payloads (723 local bindings,
three strings). The other254 existing units retain earlier artifacts. Focused
tracking, ledger/progress CI and whitespace checks passed; no full CI/cohort or
runtime matrix ran. No compiler/Wine failure occurred in this checkpoint.

## Misaki CPU command and movement owner

Character07::Slot05 at0x56B630 is complete strict exact in
`src/Character07Cpu.cpp`:17,127 instruction bytes, exclusive end56F917,
without associated local tables. Nine excluded CC alignment bytes precede
local-effect owner56F920. Public proof:`docs/evidence/misaki-cpu-exact.json`;
explicit recipe:character-07-cpu-input, pinned vc71-od-static.

Complete independent review covers4,399 contiguous instructions and809 internal
branches. All318 relocation fields have explicit reviewed symbols, actual
canonical destinations and evidence:108 RandomRange calls, two CollisionSide
calls, one external fabs call and207 typed floating operands. All39 distinct
literal payloads (nine floats,30 doubles) were freshly inventoried from this
canonical target and independently checked against native COFF. Every random
caller zero-extends AX. There are no indirect calls or local tables. Original
virtual slot05 operand78881C contains56B630.

The accepted Character23 CPU source provided a complete natural-source reuse
hypothesis. Changing only owner names/comments produced all17,127 exact bytes
on its first complete native build. Acceptance still required this Misaki
function's own boundary review, original relocation operands, typed literal
payloads, vptr operand, following padding and final selected cold comparison.
The relationship establishes shared instruction form and reviewed call/constant
bindings, not raw identical CALL displacement bytes at different addresses or
original translation-unit/class partitioning.

Used forward/vertical distance locals occupy EBP-10/-8 and receiver EBP-14;
the natural frame is FC. Preserve opponent.x-self.x before facing multiplication,
fabs vertical distance, actual random sample order, unsigned AX conversions,
positive hurt-state and action-selection priority, direct conditional-tail exits,
movement-timer priority and original integer constant-minus-boolean arithmetic.
The three independent guard/recovery comparisons, state-specific command windows,
meter checks and separate successful/outer exits remain explicit. The actual
late far-facing condition requires forward distance >800 and <120; the target
retains both comparisons, so do not simplify or repair their contradiction.
Shared CPU mode3114 and random selector3110 remain separate from Character07's
four child fields.

The external fabs call preserves the actual cdecl double argument, caller cleanup
and x87 return. Retained external callee bytes are ABI evidence only, without
new authored reconstruction credit. Existing real shared declarations remain
unchanged; no fake ABI or inert locals were introduced.

Eleven of thirteen original Misaki virtual destinations now have complete exact
proofs, including inherited LoadResources. State5571F0 and effects56F920 remain
open with associated tables unreviewed. Resource/data/runtime/TU and game phases
remain independently open.

## Misaki animation and state owner

Character07::Slot06 at0x5571F0 is complete strict exact in
`src/Character07State.cpp`:66,501 instruction bytes followed by841 associated
table bytes, total67,342. Code ends exclusively at5675B5; the132-entry DWORD
address table occupies5675B5..5677C4 and the313-byte animation selector occupies
5677C5..5678FD. Two excluded CC bytes precede accepted constructor567900.
Original vtable788808 slot06 operand788820 contains5571F0. Public proof:
`docs/evidence/misaki-state-exact.json`; recipe:character-07-update-state,
pinned vc71-od-static.

Independent review covers18,119 contiguous instructions,1,658 internal direct
branches, the indirect dispatch and every original table destination. The
selector covers animation IDs1..313, with131 explicit cases and182 defaults.
Every destination starts an instruction; default entry131 reaches55729D.
All1,519 relocation fields have explicit reviewed symbols and canonical
destinations:432 direct calls,953 double operands and134 local bindings
(132 address entries plus the two selector/address dispatch operands).
All101 distinct64-bit literal payloads were freshly extracted from the target
and independently checked against native COFF. All eight RandomRange callers
zero-extend AX. Virtual calls comprise221 ResetPose calls and33 local emitters.

Natural C++ retains one real EffectSpawn descriptor at EBP-50, duration/count
at EBP-4/-8, receiver at EBP-54, saved ESI and frame414. Initial freeze guards,
unsigned frame ticks, signed facing, float operand order, positive action and
landing tails, and separate successful/outer exits remain explicit. The target
really compares promoted unsigned frame numbers against-1 twice in state164;
retain those guards despite their apparent redundancy. Its decompiler omitted
them. Preserve original particle arithmetic, random sample order and throwing
state transitions rather than simplifying equivalent expressions. Original
class/translation-unit provenance remains open.

Twelve of thirteen Misaki virtual destinations now have complete exact proofs.
Effects56F920/15,562 instruction bytes remains open, with associated tables still
unreviewed. Resource/data/runtime/TU and game phases remain independently open.

## Misaki local effect dispatch and controls

Character07::Slot07 at0x56F920 is complete strict exact in
`src/Character07Effects.cpp`:15,562 instruction bytes plus224 associated table
bytes, total15,786; complete exclusive end5736CA. The31-entry DWORD address table
occupies5735EA..573665, followed by100 selector bytes573666..5736C9. Six excluded
CC bytes precede the next prologue5736D0. Vtable788808 slot07 operand788824
contains56F920. Public proof:`docs/evidence/misaki-effects-exact.json`;
recipe:character-07-update-local-effects, pinned vc71-od-static.

Independent review covers3,572 contiguous instructions,228 direct branches,
the full RET/data boundary and every compressed-switch destination. Effect
types400..499 select30 explicit cases and70 defaults. Default entry30 reaches
the shared next-effect tail5735C9. All193 relocation fields have reviewed symbols,
actual canonical destinations and evidence:69 direct calls,91 double operands
and33 local bindings (31 address entries and two dispatch operands). All26
distinct double payloads match freshly read canonical memory and native COFF.
Direct calls include42 __ftol2,16 CRT rand, nine RandomRange and the descriptor
constructor/reset. All nine RandomRange results zero-extend AX. Virtual calls
comprise36 removals and23 local emissions; these remain separate from direct
CALL relocation bindings.

Natural used locals retain frame19C, receiver EBP-5C, effect cursor EBP-4,
descriptor EBP-50, duration/count EBP-54/-58 and saved EBX/ESI. Keep the entry
opponent-freeze guard and per-slot own-freeze/activity checks separate. The ring
cursor wraps at64. Original lifecycle conversions, successful removal/restart
exits, unsigned frame/tick increments, signed facing particle subtraction and
float operand order remain explicit. CRT random multipliers must retain their
actual evaluation order; mathematical commutativity does not establish exact
codegen or random-draw correspondence. Existing field3148/3248 arrays and shared
effect-slot views suffice without public-header changes.

## Mayu construction input and indicator owners

Ten complete Character05 owners add17,957 strict exact instruction bytes without
local tables: constructor5DDDF0/410, initializer5DDF90/270, reset5DE0A0/58,
removal5DE0E0/80, locomotion5DE130/19, input5DE150/12047, empty indicator/frame
slots5E1060/11 and5E1070/11, emitter5E1080/47, commands5E10B0/5004. Sources:
`src/Character05Frame.cpp`, `src/Character05Input.cpp` and
`src/Character05Commands.cpp`; pinned profile:vc71-od-static. Public proof:
`docs/evidence/mayu-exact.json`; explicit recipes:character-05-*.

Canonical creation ID5 allocates3448, calls5DDDF0, copies complete NUL-terminated
literal "mayu" from788A60 and installs vtable788A68. Both accepted creation
consumers retain their complete allocation/call bytes. Character05's opaque tail
is replaced only by four observed scalar ints3138/313C/3140/3144 and three64-int
arrays3148/3248/3348, ending naturally at3448. Public shared Engine/Input views
are unchanged. Constructor surfaceCount386 and commandCount5 follow actual stores.
Its explicit command entries are0/6/3, followed by commands[3]=2 and then4, and
commands[10]=5. Preserve both stores to commands[3] and the sparse later entry;
do not invent a corrected command list. Initialization restores real child
fields and calls the shared base; reset clears only the first three scalars.
Indicator/frame slots01/08 really are empty, and the emitter removes the current
write slot before forwarding to the shared emitter.

Independent review covers4,731 contiguous instructions,730 internal branches,
all complete RET boundaries, following padding/next prologues and all13 original
vtable destinations. All119 relocation fields have reviewed symbols and actual
canonical destinations:54 direct calls,63 typed double operands, one resource
string and one vptr. Eleven distinct64-bit double payloads and the complete
five-byte resource string match target and native COFF. There are48 indirect
virtual calls, separate from direct CALL bindings. Candidate inventory and fresh
read-only decompiler annotations remain private, without acceptance authority.

The eight complete frame/construction functions were exact on their first native
build. Input's first12,133-byte source was corrected from target evidence:
unsigned byte updates, original phase/meter thresholds, ordered distance and
direction products, air frame overrides and positive action/throw tails yield
all12,047 bytes. Commands preserve15 ordered circular-history scans, original
mask-gate versus positive-mask arithmetic, meter thresholds and facing-dependent
diagonal selection. Its first5,009-byte source yielded all5,004 exact bytes after
those operand/control corrections. Formatting changes received complete native
comparisons; no inert locals, fake ABI or original-byte wrappers were introduced.

Ten of thirteen Mayu virtual destinations now have complete exact proofs,
including inherited LoadResources. CPU5E2440/14310, state5C8580/87209 instruction
bytes and effects5E5C30/10512 instruction bytes remain open; their associated
table boundaries require independent review. Original class/TU provenance,
resource/linked-data, runtime and game phases remain independently open.

## Mayu CPU command and movement owner

Character05::Slot05 at0x5E2440 is complete strict exact in
`src/Character05Cpu.cpp`:14,310 instruction bytes, exclusive end5E5C26,
without local tables. Ten excluded CC bytes precede effects5E5C30.
Original vtable788A68 slot05 operand788A7C contains5E2440. Public proof:
`docs/evidence/mayu-cpu-exact.json`; recipe:character-05-cpu-input,
pinned vc71-od-static.

Independent review covers3,705 contiguous instructions,649 internal branches
and all275 relocation fields:100 RandomRange calls, two CollisionSide calls,
one external fabs and172 typed floating operands. All38 fresh literal payloads
(eight32-bit floats,30 doubles) match canonical memory and actual native COFF.
Every RandomRange result zero-extends AX. No indirect calls or tables occur.
The real used distance record occupies EBP-10/-8, receiver EBP-14 and frameCC.
The complete external fabs body at77842D..7784DD independently establishes
cdecl double input, caller cleanup, sign-bit handling, x87 return and RET0;
its bytes are ABI evidence only, without authored reconstruction credit.

The first complete14,466-byte native source was built early. Target-backed
entry/owner/tail refinements recover the full function. Preserve sample order,
unsigned conversions, float operand order, inlined real state predicates,
positive hurt/action exits and active movement-timer priority. The successful
near-facing owner performs its random guard before checking forward distance
<100; failure of that final distance test still exits this update. A single
remaining branch-destination byte exposed this distinction after all instruction
forms and extents matched. Keep that outer return explicit. No far-facing guard
from another character is inferred. Original class/TU provenance stays open.

Eleven of thirteen actual Mayu virtual destinations now have exact proofs.
State5C8580/87209 and effects5E5C30/10512 instruction bytes remain open, with
associated tables unreviewed. Resource/data/runtime/TU and game phases remain
independently open.

## Mayu local effect dispatch and controls

Character05::Slot07 at0x5E5C30 is complete strict exact in
`src/Character05Effects.cpp`:10,512 instruction bytes followed by168 local-table
bytes, total10,680; complete exclusive end5E85E8. The17-entry DWORD address table
occupies5E8540..5E8583 and100 selector bytes occupy5E8584..5E85E7. Eight excluded
CC bytes precede next prologue5E85F0. Vtable788A68 slot07 operand788A84 contains
5E5C30. Public proof:`docs/evidence/mayu-effects-exact.json`;
recipe:character-05-update-local-effects, pinned vc71-od-static.

Independent review covers2,374 contiguous instructions,146 direct branches,
the indirect dispatch, full RET/data boundary and every switch destination.
Effect types400..499 select16 explicit cases and84 defaults. Default entry16
reaches the shared next-effect tail5E851F. All144 relocation fields have explicit
reviewed symbols and actual canonical destinations:46 direct calls,79 double
operands and19 local bindings (17 address entries and two dispatch operands).
All36 fresh64-bit literal payloads match canonical memory and native COFF.
Direct calls comprise22 __ftol2,16 CRT rand, two ResetFrame, two ApplyDamage,
two Context emitters and descriptor construction/reset. Virtual calls comprise
12 removals,10 local emissions and two opponent ResetPose calls; they remain
separate from direct CALL relocation evidence. No RandomRange call occurs.

Natural used locals retain frame12C, receiver EBP-5C, ring cursor EBP-4,
descriptor EBP-50, duration/count EBP-54/-58 and saved EBX/ESI. Preserve the
separate entry opponent freeze and per-slot activity/own-freeze checks, cursor
wrap64, positive frame3/frame9 landing transitions and frame5 conversion exits.
The frame6 loop compares child counter3138<=730 directly. Original damage,
minimum-opponent-life clamp, effect conversion order and signed-facing coordinate
association remain explicit. Types408/409 really return from the complete update
after converting the slot, rather than continue the ring. CRT particle random
multiplier order follows target instructions. Existing child fields/shared views
suffice without public-header changes; original class/TU provenance stays open.

## Mayu animation and state owner

Character05::Slot06 at0x5C8580 is complete strict exact in
`src/Character05State.cpp`:87,209 instruction bytes followed by954 local-table
bytes, total88,163; complete exclusive end5DDDE3. Code ends5DDA29. The158-entry
DWORD address table occupies5DDA29..5DDCA0 and322 selector bytes occupy
5DDCA1..5DDDE2. Thirteen excluded CC bytes precede accepted constructor5DDDF0.
Vtable788A68 slot06 operand788A80 contains5C8580. Public proof:
`docs/evidence/mayu-state-exact.json`; recipe:character-05-update-state, pinned
vc71-od-static. The complete selector covers animation IDs1..322, with157 explicit
cases and165 default selections; address entry157 reaches default5C862C.

Independent original review covers24,252 contiguous instructions,2,361 direct
branches, the indirect dispatch, full RET/data boundary, all switch destinations
and following constructor/padding. All2,059 relocation fields have independently
checked symbols and actual canonical destinations:482 direct calls,1,417 double
operands and160 local bindings (158 address entries and two dispatch operands).
All135 fresh64-bit literal payloads match target memory and native COFF. Direct
calls comprise137 ResetFrame,111 __ftol2,79 FaceOpponent,49 Context emitters,
25 horizontal shakes,16 tints,13 CollisionSide,13 ApplyDamage,10 scene timers,
nine horizontal offsets,eight vertical shakes,seven trails,three RandomRange
and descriptor construction/reset. All three random results zero-extend AX.
The269 virtual calls comprise260 ResetPose and nine local emissions; these
remain separate from direct CALL relocation evidence.

Natural used locals retain frame0x448, receiver EBP-54, descriptor EBP-50 and
16-bit duration/count EBP-4/-8 without a saved ESI. Preserve positive landing,
action and throw exits, original frame thresholds and branch joins, integer
particle subtraction, opponent coordinate association, direction-expression
order and x87 comparisons. State307 tests frame equality9/15/20 for its three
landing transitions and compares child counter3138<=730 directly. State261's
frame6 repeat tests counter<4 before its terminating path. State303/304 and
308..310 retain the original signed-int lower bound before the frame<3 shake
range. The two WORD stores atF2 use the real existing opaque byte range through
a typed short reference; shared ABI/headers are unchanged. Original class/TU
provenance and field semantics remain separate from complete codegen evidence.

The first complete88,250-byte native source was built early. Target-backed
control flow, actual 16-bit updates, double operands and expression association
recover the full contribution. A broad private text rewrite accidentally changed
some hexadecimal !=0x... tests; direct original instruction review corrected
those draft errors before acceptance. Two native source errors were corrected,
each followed by the required successful verify-toolchain --execute smoke;
complete bounded logs and exit records remain private. No compiler/Wine failure
is outstanding. The read-only typed state decompile completed successfully but
still split double literals into DWORD stores; those hypotheses were checked
against fresh target operands rather than trusted as source declarations.

## Makoto construction input and indicator owners

Ten complete Character03 owners add17,018 strict exact instruction bytes without
local tables:constructor5F6D90/393,initializer5F6F20/283,reset5F7040/58,
removal5F7080/80,locomotion5F70D0/19,input5F70F0/11312,empty slots01/08
at5F9D20/11 and5F9D30/11,emitter5F9D40/47,commands5F9D70/4804. Sources:
`src/Character03Frame.cpp`, `src/Character03Input.cpp`,
`src/Character03Commands.cpp`; profile:vc71-od-static; public proof:
`docs/evidence/makoto-exact.json`. The 393-byte constructor was reselected
on 2026-11-16 after a stale string-literal COFF symbol binding was found in its
recipe. The source/object emits `$SG62346` at relocation `+0x33` for the exact
`makoto\0` literal at `0x788AC0`; the former `$SG62194` declaration was wrong.
The selected single-unit VC7.1 replay now reports **393/393 bytes exact**, zero
differences and all four relocations independently bound. The public aggregate
certificate and exact-ledger digests were refreshed from that replay. This was
a focused constructor replay, not a whole-project cold replay.

Both original creation paths select constructor5F6D90 for character ID3, push
allocation3450 at758849/76DB58 and CALL the constructor at758892/76DB95. The
constructor copies canonical "makoto\0" from788AC0 and installs13-entry table
788AC8. Only Character03's previously opaque body is expanded:five scalar ints
3138/313C/3140/3144/3148,three64-int arrays314C/324C/334C and the retained four
unmodeled bytes344C..344F. The complete allocation remains3450; no other class
layout or shared ABI is changed. Constructor/initializer clear all five scalars
and all three arrays. ResetPose clears only the first three scalars; removal
clears corresponding array entries. Preserve commandCount5 and the actual sparse
stores commands[0]=1,commands[1]=5,commands[10]=3; do not invent missing stores.

Independent complete boundary review covers4,478 contiguous instructions and
693 branches, every RET and following CC/next prologue interval. The already
reviewed393-byte constructor boundary is reused rather than counted again.
All105 relocation fields have reviewed canonical destinations:51 direct calls,
52 typed doubles,one string and one vptr. All nine64-bit literal payloads match
original target memory and actual native COFF. Input has40 ClearBufferedButtons,
four FaceOpponent and44 virtual ResetPose calls. Constructor/base entry owners
supply the remaining seven direct calls. Each original13-slot destination is
checked directly; resource loading remains the inherited accepted owner410B70.

Input preserves positive air/ground action guards, actual sequence/phase order,
byte updates and signed-facing direction/product association. Its three special
air frame adjustments set frame3. The heavy airborne normal first selects211,
then selects209 when inputY>0. Actual air/ground throw predicates retain opponent
position/state priority. Commands preserve15 ordered circular-history scans,
each original stage transition/window and directional expression form. Meter
guards compare>=1000 directly; original 0x80 branch tests remain !=0 while the
command ID sum retains positive-mask boolean arithmetic. Similarities with other
characters supplied hypotheses only; complete original bytes are the authority.

## Makoto CPU command and movement owner

Character03::Slot05 at0x5FB040 is complete strict exact in
`src/Character03Cpu.cpp`:17,531 instruction bytes without local tables;
exclusive end5FF4BB. Five excluded CC bytes precede local-effect owner5FF4C0.
Original vtable788AC8 slot05 operand788ADC contains5FB040. Public proof:
`docs/evidence/makoto-cpu-exact.json`; recipe:character-03-cpu-input, pinned
vc71-od-static. Existing shared/member views suffice without header changes;
original TU/class provenance remains independently open.

Independent original review covers4,504 contiguous instructions,818 internal
branches, all returns and the complete next-entry/padding boundary. All329
relocations have independently checked symbols and canonical destinations:
122 RandomRange calls,two CollisionSide,one external fabs and204 typed floating
operands (26 DWORD floats and178 QWORD doubles). All39 fresh literal payloads
(seven floats,32 doubles) match canonical memory and actual native COFF. Random
returns zero-extend AX at120 calls and directly store low AL at two inputY
assignments. Full original177-byte external fabs implementation77842D..7784DD
is retained as ABI evidence only:cdecl double input,caller cleanup,x87 ST0 return,
RET0 and preserved classification/exception path; no extra authored credit.

Natural frameFC retains receiver EBP-14 and the used16-byte forward/vertical
distance record at EBP-10/-8 without saved ESI. Preserve the initial airborne
boolean before the random draw,25.0f factor and mode/state integer additions,
and the complete double-precision second decision product order. Later random
thresholds deliberately use different factor/coefficient orders in different
owners; blanket arithmetic rewrites are invalid. Four opponent-state-dependent
bounds retain positive constant-minus-condition products; state206 compares
counter3110 > 600 - (phase==3)*400. Two frame-normal distance>160 tails remain
positive guards. Opponent vertical velocity tests load the actual member first.

The entry mode/animation owner, special command52, close/far movement choices,
positive active timers and actual epilogue exits retain physical target order.
Special command52 checks states256,232-with-random-zero,257,238 in that order.
The far movement guard really tests distance>800 and distance<80; its contradictory
conditions are present in original instructions and must not be simplified away.
The two final timer random draws retain their separate conditions and original
nested facing/return joins. All of these are target facts rather than inferred
intent or another character's algorithm.

## Makoto local effect dispatch and controls

Character03::Slot07 at0x5FF4C0 is complete strict exact in
`src/Character03Effects.cpp`:33,673 instruction bytes plus224 local-table bytes,
total33,897; complete exclusive end607929. Code ends607849. The31-entry DWORD
address table occupies607849..6078C4 and100 selector bytes occupy6078C5..607928.
Seven excluded CC bytes precede next prologue607930. Vtable788AC8 slot07 operand
788AE4 contains5FF4C0. Public proof:`docs/evidence/makoto-effects-exact.json`;
recipe:character-03-update-local-effects, pinned vc71-od-static.

Independent review covers7,687 contiguous instructions,544 direct branches,
the indirect dispatch, full RET/data boundary and every canonical destination.
Types400..424 and495..499 supply30 explicit cases;70 selectors use default entry30,
shared next-effect tail607828. All308 relocation fields have independently
reviewed canonical destinations:73 direct calls,202 double operands and33 local
bindings (31 entries and two dispatch operands). All52 fresh64-bit payloads match
target memory and native COFF. Direct calls comprise42 __ftol2,16 CRT rand,nine
RandomRange,four Context emitters and descriptor construction/reset. Virtual
calls comprise88 removals and23 local emissions; they are distinct from CALL
relocation fields. Existing real headers suffice without layout/ABI changes.

Natural frame194 retains cursor EBP-4,receiver EBP-5C,descriptor EBP-50,duration /
count EBP-54/-58 and saved EBX/ESI. Preserve separate opponent freeze and per-slot
activity/own-freeze gates,ring wrap64,positive projectile landing/conversion
exits,and word-width frame/tick updates. Effects403..405 retain the original
opponent-state/position and own-state250..252 conversion priority. Effects406..408
retain the phase0 landing and shutdown transitions. Effects410..412 are three
coherent signed-direction wall-bounce owners. Vertical bounds are tested before
horizontal bounds; every successful bounce exits the current effect before
normal frame advancement. Their complete natural branches replace provisional
decompiler gotos while preserving exact original instructions.

Effects418..420 stop processing the current slot after inactive removal.
Effect421 removes on child counter>180. Effect422 multiplies own facing by1.5
before opponent facing. Effect423 negates its slot facing before positive
integer coordinate multipliers and preserves the actual random-call range.
Effect496 retains integer coordinate subtraction. Effects497/498 preserve each
CRT sample's original multiplier/order,the actual counter<10 group transition
and removal exits. Do not exchange independent random samples or rewrite these
expressions solely by mathematical equivalence.

## Scene2 PrepareBattle owner boundary

`Scene2::PrepareBattle` is a substantial, authored member function at
`0x0076CA50`. The accepted `Scene2::Step` directly calls this exact
address from instruction `0x0076C8FD` (`E8 4E 01 00 00`), proving
its real receiver/call-site relationship rather than relying on a
provisional decompiler signature. Independently rechecked canonical
EFZ.exe bytes establish the following **4,029-byte** full contribution:

- x86 code `[0x0076CA50,0x0076D985)`, **3,893 bytes**, original
  `55 8B EC` prologue and shared `RET` at `0x0076D984`;
- first address table `[0x0076D985,0x0076D9E9)`, **100 bytes** with
  25 distinct in-code branch destinations;
- background address table `[0x0076D9E9,0x0076D9FD)`, **20 bytes**
  with five more distinct in-code destinations;
- selector `[0x0076D9FD,0x0076DA0D)`, **16 bytes**, choosing
  index 4 (default) 12 times and indices 0–3 once each.

The full target SHA-256 is
`1b529588799198f4fd6d913e877c029fe53e129cccb391a928cea0a1dae03d99`,
followed by three `CC` alignment bytes and the next function's
prologue at `0x0076DA10`. The proof
`docs/evidence/prepare-battle-boundary-review.json` grounds every
boundary/table/caller claim. Origin and complete boundary are now
reviewed in the ledgers, **not the codegen or Exact source status**.

The complete natural C++ candidate, provisional local headers,
reproducible VC7.1 comparison script and source-form findings are tracked in
workbench/prepare-battle/. Its selected /Od /G6 /MT /Gy /GS /W3
compile has **4,029 owner bytes (3,893 code bytes) and 115 relocations**.
After binding all relocations, both tables/selector are exact; code still
differs at **87 bytes / 37 runs**, first differing byte 0x0076D744.
The first LoadResources call has a different register shuffle: at
0x0076D881 the candidate emits mov ecx,edx where native emits mov eax,[eax];
the indirect call remains at 0x0076D883. The second call's instruction
sequence matches. The candidate is not codegen Exact. No target
bytes have been masked, and no full cold replay was performed. Do not copy
private header views into accepted src/.

## Shiori state owner boundary and selector review

Target `0x004136D0` is an authored, non-thunk `Character08::Slot06`
state dispatcher. The original Character08 virtual table at
`0x00787DF8`, slot-6 pointer at `0x00787E10`, contains this exact
entry, and the original body contains 134 explicit animation
branches plus a true default path. An independent read of canonical
EFZ.exe bytes confirms the complete owned extent:

- **62,273 instruction bytes**, `[0x004136D0,0x00422A11)`, ending with
  the original `pop edi; pop esi; mov esp,ebp; pop ebp; ret` epilogue;
- **540 address-table bytes**, `[0x00422A11,0x00422C2D)`, with 135
  distinct DWORD branch destinations, *all* inside that code extent;
- **319 selector bytes**, `[0x00422C2D,0x00422D6C)`, mapping
  animation IDs 1–319 to those 135 entries; index 134 (default)
  occurs **185** times and each explicit index occurs once.

The complete 63,132-byte owner has SHA-256
`b677461e2b0e0104de11fc3ed40c47545c86ea0f02c4d6dc68437e0ea475aded`.
Four `CC` bytes align to the next constructor's `55 8B EC` prologue
at `0x00422D70`. Function origin and complete boundary are now
formally reviewed with the independently checked byte report
`docs/evidence/shiori-state-boundary-review.json`. This is a
**boundary/origin review, not a claim of source or codegen Exact**.
The full, still-unaccepted natural C++ candidate and its isolated
provisional views are tracked in `workbench/shiori-state/`. A fresh
single-unit VC7.1 build emits 63,133 bytes, not the target 63,132,
and register/branch-byte mismatches remain in the late states.
The candidate must not be accepted until the full code, both tables
and every relocation strictly compare. No cold replay was run.

## Makoto state dispatch boundary and selector mapping

`Character03::Slot06` begins at `0x5E85F0`. The Character03 vtable at
`0x788AC8` has `ResetPose` at slot 0, `Slot01` through `Slot08` at slots 1
through 8, and the DWORD at slot-6 operand `0x788AE0` is exactly
`0x5E85F0`. This is an authored, non-thunk character state machine; the
`Character03` declaration and the neighboring accepted Character03 slot owners
confirm the class/slot interpretation.

The independently decoded code extent is `[0x5E85F0, 0x5F6A62)`: 58,482 bytes
ending with `RET` at `0x5F6A61`. The indirect dispatch at `0x5E8696` indexes a
125-entry DWORD jump table at `0x5F6A62` (500 bytes). Its destinations are all
unique instruction starts inside the code extent. The selector map begins at
`0x5F6C56` and contains 310 bytes for animation IDs 1 through 310. Its values
0 through 123 each occur exactly once; value 124 occurs 186 times and selects
the default path at `0x5E869D`. Thus there are 124 explicit animation cases and
186 defaulted IDs. Ghidra's normalized `case 0..124` values are dispatch-table
indices, not the original animation IDs; the exact animation-to-case mapping is
recorded in `docs/evidence/makoto-state-case-map.csv`.

The selector map ends at `0x5F6D8C`. Four `CC` bytes follow, and the next
Character03 constructor begins at `0x5F6D90`. The complete owned code-plus-table
extent is therefore `[0x5E85F0, 0x5F6D8C)`, 59,292 bytes. The function boundary
and authored origin are reviewed in the ledgers. The complete natural
source and strict code-generation match have now been independently accepted
(see immediately below); only linked-product/runtime closure remains open.
The Ghidra switch-normalization warning remains provisional and was never
used as an authoritative animation-ID mapping.

### Exact acceptance of Makoto's full 59,292-byte state owner (2026-11-09)

Natural C++ accepted source: `src/Character03State.cpp` implementing
`Character03::Slot06`; selected VC7.1 unit `character-03-state-slot06`;
public strict proof `docs/evidence/nagamori-affected-consumers-exact.json`.
Unlike the earlier workbench-only checkpoint, this is a complete
**59,292/59,292 byte** source reconstruction: **58,482 code bytes**,
**500 switch-address bytes** and **310 selector bytes**. The full native
COFF has **1,386 explicitly declared relocation entries**, comprising
**369 REL32 external** operands, **890 DIR32 external** operands and
**127 DIR32 internal branch/table** operands. Original target bytes
and compiler addends give **220 distinct symbol target addresses**;
all multiple uses agree, and all 127 internal destinations match exact
compiled function-local offsets. Every original x87 double constant
was checked against its encoded IEEE-754 bytes in EFZ.exe. The complete
strict native oracle reports `result=exact`, zero different bytes and
relocated/target SHA-256
`430e18ae01c539e7b2b93228261cba667760633e16e0a10769910ece8aea3d2d`.
No relocation sites or selector bytes were masked, skipped or substituted.

The important natural-codegen change is a small `FrameTiming` struct
whose two 16-bit members are individually 4-byte-aligned. It puts the
source timing cache at original stack addresses `[ebp-0x8]` and
`[ebp-0x4]` while retaining the `EffectSpawn` local at `[ebp-0x50]`.
The prologue, all 125 dispatch addresses, complete code and both tables
then align exactly; this was verified after copying the source into
`src/` and using its actual selected unit, not just a workbench trial.
All 124 explicit state arms and the unmapped-state default are included.
Earlier attempt notes about an unresolved case-70 six-byte drift,
missing state branches or uncertain table ownership are superseded.
This does **not** claim complete game linkage, runtime equivalence or
freshness of unrelated historic receipts. Only targeted builds were run.

## VC7.1 x87 floating-to-integer helper

`0x007783B8` is a 117-byte compiler-generated VC7.1 floating-to-integer
support leaf, ending at `0x0077842D` (exclusive); `_fabs` begins immediately
at `0x0077842D`. Its input is already in x87 `ST(0)`, it uses `FISTP`/`FILD`
and an x87 fractional-correction sequence, returns the 64-bit integer in
`EDX:EAX`, and makes no calls. The Ghidra `FUN_007783b8(void)` signature is
therefore incomplete: the value is passed through the x87 stack, not ordinary
arguments. `Character03::Slot06` contains 178 direct calls to this helper.

Do not reconstruct this as a game-authored C++ leaf or call it explicitly from
source. Write the original floating-point expression and its natural integer
conversion; VC7.1 should emit the helper as a compiler-support dependency. Its
boundary and compiler-generated origin are now reviewed, but this does not
substitute for checking the accepted Makoto state function's own
strict code-generation and relocation proof.

## Legacy bitmap-to-object converter

The target contains a complete authored, zero-argument conversion helper at
0x004019B0 to 0x00401C16 (614 bytes), immediately followed by ten CC
alignment bytes and the next function at 0x00401C20. The canonical extent
SHA-256 is ad527aa021a9503f037a53e6ff18f211b04c3610f41de1a20f6d781ff76c0b1f.
The function has no known incoming direct calls; it may be a retained tool
routine rather than a production startup path. Origin is classified as authored,
not a C runtime or compiler-generated helper.

The natural C++ source src/LegacyObjectConverter.cpp reconstructs a one-pass
loop that builds numbered ayu0\ BMP and ayu\ DAT names but, remarkably,
actually opens the fixed paths system0\object.bmp for reading and
system\object.dat for writing with OPEN_ALWAYS. It reads the entire BMP,
allocates size - 10 output bytes, skips the first ten input bytes, XORs each
remaining byte with decimal 100, writes the result, closes both handles and
deallocates both arrays. No sanitization, error recovery or path substitution
was added: the unusual fixed path and size-underflow behavior are in the
original instructions. No claim is made that executing this helper is safe for
arbitrary external files.

VC7.1 /Od /G6 /MT /Gy /GS /W3 generates 202 instructions in exactly
614 bytes. Natural structures grouping the two filename buffers and the seven
per-iteration locals recover the original stack slots, including a distinct
WriteFile size copy. The complete native COFF contains 37 individually
reviewed relocations (original named CRT calls, Windows PE import-table slots,
the security cookie/checker and original string literal locations). The
original encoded operands, literal bytes and unique symbol destinations were
independently checked against EFZ.exe. A successful strict receipt is kept
in docs/evidence/legacy-object-converter-exact.json; it covers **all** bytes
and relocation sites, not merely the disassembled instruction forms. Neither
whole-product linkage nor runtime equivalence is established by this owner.


<a id="nanase-lifecycle"></a>

## Nanase Character00 local effect and locomotion lifecycle

Four additional native Nanase `Character00` vtable owners are recovered as
**ordinary C++** in `src/Character00Lifecycle.cpp`. The canonical vtable at
`0x00788334` selects `ResetPose` slot0 (`0x0048ABF0`, 58 bytes),
`RemoveLocalEffect` slot10 (`0x0048AC30`, 80 bytes), `Slot03` slot3
(`0x0048AC80`, 19 bytes), and `EmitLocalEffect` slot9 (`0x0048E260`,
47 bytes). Full reviewed original RET boundaries and call targets establish
these 204 executable bytes; the intervening INT3 alignment is excluded.

`ResetPose` clears Nanase's three child state words at `0x3138..0x3140`
before `Secondary::ResetPose` at `0x0040F110`. `RemoveLocalEffect(short)` clears
three 64-int per-slot arrays at `0x314C`, `0x324C`, `0x334C` before calling
`Secondary::RemoveLocalEffect` at `0x00412E60`. `Slot03` forwards directly
to `Secondary::UpdateLocomotionState` at `0x0040E740`. `EmitLocalEffect`
performs the virtual slot10 removal using the original `effectWrite` field
at `0x02CA`, then calls `Secondary::EmitLocalEffect` at `0x00412B10`.

The child fields are private offset-preserving views within this translation
unit; shared class layouts and existing exact units are not modified. Each
normal VC7.1 `/Od /G6 /MT /Gy /W3` object has the exact original size and
one original-bound REL32 relocation, yielding **204/204 native executable bytes
Exact, 4/4 relocation targets**. The four strict selected receipts are in
`docs/evidence/character-00-lifecycle-exact.json`. Only these units were
replayed, not the full cold replay. Other Nanase methods remain separately open.


<a id="nanase-initialize"></a>

## Nanase reset-bank initialization and no-op render leaf

Nanase's original vtable at `0x00788334` slot12 selects complete
`Character00::InitializeState` at `0x0048A9B0` (332 executable bytes), and
slot8 selects `Slot08` at `0x0048E250` (11 bytes). Ordinary natural C++ in
`src/Character00Initialize.cpp` restores both without inline assembly,
emitted opcodes or artificial storage. InitializeState clears the five child
state words at `0x3138..0x3148` and three at `0x344C..0x3454`, calls the
independently exact `Character00Layout::SetAlternateMode(0)` at `0x0048E140`,
restores five collision X/Y pairs, zeros three 64-int arrays at
`0x314C/0x324C/0x334C`, then calls `Secondary::InitializeState` at
`0x0040EDF0`. Slot08 is an actual empty virtual override, not missing source.

The pinned VC7.1 `/Od /G6 /MT /Gy /W3` selected strict replay proves all
**343/343 native executable bytes Exact** and both independently checked
original call targets (2/2 REL32); the 11-byte Slot08 has no relocations.
Exact proof: `docs/evidence/character-00-initialize-exact.json`. Source is
in a separate TU so that previously accepted constructor/lifecycle receipts
are not invalidated by changing a shared header. No full cold replay.


<a id="nanase-alternate-patterns"></a>

## Nanase full alternate pattern parser and LoadResources wrapper

The **949-byte** Nanase nonvirtual pattern-bank loader at `0x0048D940`
reads the literal `nanase\nanase2.pat` (canonical string at `0x00788320`).
It parses the original 505-entry `PatternSequence` and `SecondarySequence`
banks at Nanase offsets `0x345C/0x3460` rather than Ikumi's `0x3464/0x3468`.
The natural C++ member `Character00ResourceView::LoadAlternateResources`
in `src/Character00AlternatePatterns.cpp` retains the exact original parser's
field read order, frame-duration conversion, two signed scaling divisors,
eight attack/guard fields and rectangle serialization order. The review
compared all **39 original relocation operands**, including original filename,
reader calls, pattern allocators and IEEE-754 constants, with the independently
exact Ikumi parser's method pattern and the canonical EFZ.exe operands.
It compiles with VC7.1 `/Od /G6 /MT /Gy /W3` to **949/949 executable bytes
Exact**, with zero difference after complete relocation binding.

Nanase's vtable slot11 at `0x00788360` selects the **60-byte**
`Character00::LoadResources` wrapper at `0x0048ABB0`: it first invokes the
nonvirtual alternate parser, then `Secondary::LoadResources` at `0x00410B70`,
and saves current pattern/sequence pointers at Nanase offsets `0x3464/0x3468`.
Both of its direct calls bind the original destinations. The normal
C++ source is `src/Character00Resources.cpp`, with **60/60-byte** strict exact
replay. Both TUs use an identical private layout view, avoiding changes to
shared class declarations or previously accepted source receipts.

The two strict selected units produce **1,009/1,009 native executable bytes
Exact** and **41/41 originally bound relocations**, preserved at
`docs/evidence/character-00-resources-exact.json`. No ASM, `_emit`,
artificial padding, whole-game linkage claim or full cold replay. Remaining
Nanase state/action/render owners remain separately open.


<a id="nanase-gauge-render"></a>

## Nanase Character00 dual gauge renderer

`Character00::Slot01` is now fully recovered as ordinary natural C++ in
`src/Character00Render.cpp`. Its canonical virtual slot1 at `0x00788338`
selects the original complete **1,080-byte owner at `0x0048DD00`**, ending
at RET `0x0048E137` before the following INT3 alignment. The function uses
original pattern sprites 43 and 44, sharing the one Nanase `field3148`
charge meter at child offset `0x3148`: the first sprite is drawn full, while
the second sprite is horizontally clipped by `field3148 * frame.width / 3000`
with the same original source and destination widths. It retains the exact
player-dependent positions `(49-u, 31-v)` and `(u+271-width, 31-v)` and
the six original `MakeSurfaceRect` calls at `0x0040C590` and two
`Video::DrawSurface` calls at `0x00409A90`. This is the real original visual
behavior, including integer multiplication order; no target bytes or no-op
padding are added.

A complete selected native comparison using the pinned VC7.1
`/Od /G6 /MT /Gy /W3` toolchain yields **1,080/1,080 bytes Exact**, zero
differences, and **8/8 original-bound REL32 calls**. Public certificate:
`docs/evidence/character-00-slot01-exact.json`. The renderer uses a private
child-field view to avoid invalidating other exact character units. Only this
unit was rebuilt; no full cold replay or whole-game runtime parity claim.


<a id="nanase-command-recognition"></a>

## Nanase 5,108-byte command-recognition boss: complete natural C++ Exact

Nanase's `Character00::Slot02` at `0x0048E290` is now completely authored as
ordinary C++ in `src/Character00Commands.cpp`, preserving the original
priority order of **15 input-history scans**, their distinct
`0x2D/0x5A/0x78/0x87/0xAF` offsets within the 180-frame circular history,
directional mirroring,
button-bit decoding and each recognized-command return. Its complete original
virtual slot2 pointer is `0x0078833C -> 0x0048E290`; the 5,108-byte function
ends with RET at `0x0048F683`, followed by twelve `CC` bytes before the next
owner's prologue at `0x0048F690`.

The first full 45-frame scan recognizes the high-priority charged motion, and
the two following 90-frame charged scans are separately gated on the native
`field344c == 0/1` pattern-bank mode plus the inherited 1000-point meter.
The second mode uses the **opposite direction test**, expressed naturally as
`2/6 + (facing == -1 ? 0 : -1)`; a plain `(facing != -1)` rewrite is logically
similar but produces different VC7.1 instructions. The remaining scans include
four directional/quarter-circle priorities, the five-frame release-to-button
pulse, mode-specific 0x60 animation gating and neutral/4/button command tests.
The exact case-specific order of comparisons, early high-button finishes,
and signed facing operations is retained; none is replaced by a data table or
abstracted dispatcher that would alter code generation.

The pinned VC7.1 `/Od /G6 /MT /Gy /W3` source builds the full
**5,108/5,108 native instruction bytes byte-for-byte Exact**, with **zero COFF
relocations** and zero byte differences. This is a whole-owner proof, not a
normalized or partial instruction-structure metric. Public selected strict
certificate: `docs/evidence/character-00-slot02-exact.json`. No ASM, `_emit`,
forced opcode bytes, padding or full all-unit cold replay. Nanase's other large
state/action/effects owners remain separately open.


<a id="nanase-action-natural"></a>
<a id="nanase-cpu-a8-aa-progress"></a>

### Nanase Slot05 original A8/A9/AA CPU decision branches — source progress

The still-open `Character00::Slot05` 14,102-byte original CPU boss has a
separately compiled ordinary-C++ prototype at
`the former Nanase CPU workbench (now src/Character00Cpu.cpp)`. Native Ghidra review
now covers the `0xFB` air-intercept, the six `0xA8/0xA9` close command
possibilities (bank-0 and bank-1), native 160/220 forward-distance mid/far
fallbacks, the `0xA8` startup charge and counter-response pulses, and
`0xAA` one-frame startup. `inputX/inputY` at 0x188/0x189 are distinct
from `buttonPulse[0..3]` at 0x18A..0x18D; the natural source now writes
the exact independently decompiled target fields. The candidate compiles
with VC7.1 `/Od /G6 /MT /Gy /W3` to 15,173 bytes, original 14,102,
with natural stack frame 0xE0 versus original 0xEC and 298 COFF sites.
**This source remains nonexact**, the remainder still depends on a
character-relative CPU template and needs native branch and relocation
reconstruction. Selected focused original proof checks 13 native numeric
literal values and the original slot5 vtable; see
`the historical Nanase CPU progress receipt (superseded by docs/evidence/character-00-slot05-exact.json)`. No all-unit
cold replay or ASM/PADDING.

<a id="nanase-action-exact"></a>

## Nanase Character00 Slot04 action-selection boss — 11,424-byte strict Exact

Nanase's complete **11,424-byte** `Character00::Slot04` action-selection boss
at `0x0048ACA0` is now recovered as **ordinary natural C++** in
`src/Character00Action.cpp`. The original `Character00` virtual slot4
`0x00788344` points to this native owner, whose final `RET` is at
`0x0048D93F`, directly before the next body at `0x0048D940`; no alignment
or padding is included in the reconstructed source or matching extent.

The body reproduces all **39** prioritized action transitions, the original
`ClearBufferedButtons` call positions, four `FaceOpponent` calls, and the
Nanase-specific `0x96..0x99` / `0x64..0x66` / `0x6e..0x70` command banks.
It preserves the mode-bank condition at child offset `0x344C`, the
`0xFC..0xFF` special transition exception, the jump/air-dash handling,
`0x48/0x47/0x46` projectile-state fallthrough and the complete ordinary
button/air-action paths. The exact **short-circuit evaluation order** matters:
restoring the sequence-duration comparisons ahead of the active-state
eligibility checks in the `0x70` family, `0x15/0x14`, `0x20/0x1F/0x1E`,
`0x0C/0x0B/0x0A`, and finally `0x48/0x47/0x46` removed 668 remaining
native comparison-byte differences naturally, without hand-authoring ASM.

The pinned VC7.1 `/Od /G6 /MT /Gy /W3` **selected single-unit strict replay**
reports **11,424/11,424 executable bytes Exact**, **zero differences**,
and **93/93 independently bound original COFF relocations**: 39 direct
`Secondary::ClearBufferedButtons` calls (target `0x0040F170`), four
`Secondary::FaceOpponent` calls (target `0x0040E630`), and 50 `DIR32`
original IEEE-754 constant operands. All floating literal bytes were
independently verified at their native target addresses. Formal accepted
certificate: `docs/evidence/character-00-slot04-exact.json`; recipe and
hashes are in `config/match-units.toml` and `config/matches.csv`.

The completed draft and diagnostic verifier were removed. Formal acceptance
is anchored to src/Character00Action.cpp and its selected strict proof.
Nanase Slot05 is also independently Exact; its normal/alternate state and
effect owners remain open. No assembly, emitted bytes or padding were used.


<a id="nanase-cpu-natural"></a>

## Nanase Character00 Slot05 CPU boss: native-specific natural C++ prototype

The **14,102-byte** Nanase `Character00::Slot05` CPU state selector at
`0x0048F690` (vtable slot5 `0x00788348`) has a compilable pure C++
workbench prototype at `the former Nanase CPU workbench (now src/Character00Cpu.cpp)`.
It starts from the structurally related Mayu CPU owner but reconstructs
real Nanase-only behavior: the bank0 `0xFB` interception guard (positive
opponent X velocity, special `-280/-220/-20/-100` height windows, random
thresholds and command selection), and both `0xA8` startup sequences, which
use Nanase-specific command `0x46` and bank0/bank1 button pulse choices.
The original 40/60/80/120 distance thresholds and all eight floating-point
literal target values were checked against the original EFZ executable.

The pinned VC7.1 `/Od /G6 /MT /Gy /W3` prototype compiles to 14,922 bytes,
**820 bytes longer** than native, with a **0xD4** frame versus native **0xEC**
and 293 COFF relocations. The code is not byte Exact and still has unresolved
Mayu-derived decisions in later CPU branches. The diagnostic evidence is
`the historical Nanase CPU progress receipt (superseded by docs/evidence/character-00-slot05-exact.json)`, produced only by
`scripts/replay-exact-units.py --unit character-00-slot05`. This candidate is
not registered in the formal exact ledgers, never uses ASM or padding,
and is not evidence of complete Nanase CPU parity. Further natural C++
source reconstruction is required.


<a id="ayu-lifecycle"></a>

## Ayu (Character01) six exact local lifecycle/effect/empty leaves

The reviewed original Character01 `ayu` constructor establishes the canonical
virtual table at `0x00788E4C`. Six complete owners now reconstruct naturally
in `src/Character01Lifecycle.cpp`: `ResetPose` (58 native bytes,
`0x006E8420`, vtable slot0), `RemoveLocalEffect` (80 bytes,
`0x006E8460`, slot10), `Slot03` locomotion forwarding (19 bytes,
`0x006E84B0`, slot3), `EmitLocalEffect` (47 bytes, `0x006EAFA0`, slot9),
and actual empty virtual overrides `Slot01`/`Slot08` (11 bytes each,
`0x006EAF80`/`0x006EAF90`, slots1/8). These are real complete native owner
extents, not padding alignment bytes.

The local private child view places three reset state fields at `0x3138..0x3140`
and local effect slot arrays at `0x3150`, `0x3250`, `0x3350` (Ayu has one
additional child word at `0x314C` relative to Nanase's layout). The effect
removal zeroes all three array slots, then invokes the original
`Secondary::RemoveLocalEffect`; effect emission invokes the virtual removal
and then forwards to `Secondary::EmitLocalEffect`. All original direct
callee operands are independently reviewed and normal-COFF materialized.

Six selected-only pinned VC7.1 `/Od /G6 /MT /Gy /W3` strict replays establish
**226/226 native executable bytes Exact**, **four/four originally bound REL32
calls**, and zero differences. `docs/evidence/character-01-lifecycle-exact.json`
contains the accepted proof, with independently reviewed vtable and return
boundaries. No shared class headers were edited and no ASM, `_emit`, padding
or full cold replay were used. Ayu's larger action/state/CPU owners remain open.


<a id="ayu-initialize"></a>

## Ayu Character01 original 296-byte state initialization

`Character01::InitializeState` is now recovered as a complete ordinary-C++
function in `src/Character01Initialize.cpp`. Its canonical vtable slot12 at
`0x00788E7C` selects the 296-byte native owner `[0x006E82F0,0x006E8418)`.
It clears Ayu's six child state words `0x3138..0x314C`, restores all five
collision X/Y pairs `(-17,-51), (13,0), (12,-14), (22,-19), (27,-41)` from
the original constructor, zeros all three 64-int local-effect arrays at
`0x3150/0x3250/0x3350`, then invokes original
`Secondary::InitializeState` at `0x0040EDF0`. The child view is private to
this TU and does not change previously accepted `Character01`/`Secondary`
class layouts.

The pinned VC7.1 `/Od /G6 /MT /Gy /W3` **selected single-unit strict replay**
proves **296/296 executable bytes Exact**, zero differences, and its one
independently bound original REL32 call. Original complete RET is at
`0x006E8417`. Certificate:
`docs/evidence/character-01-initialize-exact.json`. No ASM, `_emit`, padding
or all-unit cold replay. Ayu's larger Slot02/04/05/06/07 remain separately
open.


<a id="ayu-command-recognizer"></a>

## Ayu 4,482-byte command-recognition boss — whole-owner strict Exact

The complete Ayu `Character01::Slot02` action recognizer at `0x006EAFD0`
(original vtable slot2 at `0x00788E54`) is reconstructed in ordinary
natural C++ as `src/Character01Commands.cpp`. It contains the original
**14 sequential input-history windows**, not a lookup dispatcher or patched
machine code. Original priority begins with meter-3000 `0x5D` charge start
using the 45-frame history window, followed by the 105-frame `0x78`
chain, the 90-frame `0x6E/0x64` families, 120-frame `0x14`, 135-frame
`0x0A/0x1E`, and the native final release/neutral/4-button states
`6/0x35/0x34/0x33/0x32/1/0`. All directional comparisons,
`(facing == -1)` polarity, history modulo-180 wrap, button masks,
command priority and early returns are preserved in the exact original
control-flow order.

The original owner is **4,482 executable bytes** ending at `RET`
`0x006EC151`; trailing CC bytes before the next owner at `0x006EC160`
are not included. Normal pinned VC7.1 `/Od /G6 /MT /Gy /W3`
compilation yields **4,482/4,482 byte-for-byte Exact** with **zero COFF
relocations**, zero instruction-byte differences and the original exact
virtual entry. The selected single-unit strict replay is recorded at
`docs/evidence/character-01-slot02-exact.json`. No ASM, `_emit`,
padding, synthetic opcode injection or full cold all-unit replay.
Ayu's Slot04/05/06/07 bosses remain open.


<a id="ayu-action-progress"></a>
<a id="ayu-action-exact"></a>

## Ayu 10,923-byte action-selection boss: natural C++ whole-owner Exact

Ayu `Character01::Slot04` at `0x006E84D0` is **strict whole-owner Exact**.
The original character vtable slot4 (`0x00788E5C`) selects the complete
10,923-byte executable range `[0x006E84D0, 0x006EAF7B)`; its last instruction
is `RET` at `0x006EAF7A`, followed by five `CC` alignment bytes that are
excluded. The accepted **ordinary C++** translation unit is
`src/Character01Action.cpp`; it is not a jump table, hand-patched object,
inline assembly or an emitted-opcode substitute.

The full state machine reproduces all **38 original ClearBufferedButtons
calls and their ordered action states**, the original four FaceOpponent
calls, and Ayu-specific command priorities `0x5D`, `0x7A/79/78`,
`0x70/6F/6E`, `0x66/65/64`, `0x16/15/14`, `0x20/1F/1E` and `0x0C/0B/0A`.
The actual airborne and ground A/B/C/D-button decision trees include Ayu's
`0xCF/0xCC/0xC8`, `0xD0/0xCD/0xD2/0xC9/0xCA`,
`0xF0/0xD4/0xD1/0xCE/0xDC/0xD3/0xCB` and final `0x28` actions. Recovered
side effects include both `airDashCount` and `airActionCount` increments for
airborne dashes, the second grounded dash's momentum increment, the original
secondary grounded-opponent test, and the nested conditional shared returns.
Normal VC7.1 short-circuit expression ordering mattered in seven remaining
floating/guard predicate families; reordering the natural C++ comparisons to
the native source evaluation pattern eliminated all remaining codegen differences.

Pinned VC7.1 `/Od /G6 /MT /Gy /W3` **selected-only strict replay** verifies
**10,923 / 10,923 executable bytes Exact, zero differences** after binding
all **87/87 original COFF relocations**: 38 clearing calls, four facing calls
and 45 original floating literal operands. Float targets are verified against
original native literal bytes (including the shared zero operand). Formal
certificate: `docs/evidence/character-01-slot04-exact.json`; recipe and
hashes are in `config/match-units.toml` / `config/matches.csv`.

The completed drafts and their preliminary report were removed. The selected
strict receipt for src/Character01Action.cpp certifies this complete owner.
Ayu Slot05 is independently Exact; Slot06/Slot07 remain open. No assembly,
padding or unrelated native replay was used.


<a id="akane-lifecycle"></a>

## Akane Character02 original lifecycle and local-effect leaves

Akane's canonical original vtable at `0x00788EB0` selects six fully recovered
native functions implemented as **ordinary C++** in
`src/Character02Lifecycle.cpp`. Slot0 `ResetPose` is 58 bytes at
`0x00703C90`; slot10 `RemoveLocalEffect` is 80 bytes at `0x00703CD0`;
slot3 `Slot03` locomotion forwarding is 19 bytes at `0x00703D20`;
slot9 `EmitLocalEffect` is 47 bytes at `0x00706AA0`; and virtual slots1/8
are true original 11-byte empty overrides at `0x00706A80` and `0x00706A90`.
The original `Character02Constructor` establishes the same child-state
offsets as Nanase: three reset words at `0x3138..0x3140`, and 64-element
local effect arrays beginning at `0x314C/0x324C/0x334C`. The accepted natural
functions clear the actual child slots, forward to original base methods,
use the correct original `effectWrite` field and preserve both empty owners.

Six selected-only normal-COFF strict VC7.1 `/Od /G6 /MT /Gy /W3` replays
prove **226/226 native executable bytes Exact, zero differences, 4/4
independently bound REL32 native calls**. Public proof:
`docs/evidence/character-02-lifecycle-exact.json`. No shared class layout
modification, injected opcodes, ASM, artificial padding or all-unit cold
replay. The initialization and larger command/action/CPU/state owners have
separate function proofs.

### Akane linked character contribution

A stub-free diagnostic link verifies all 13 complete Akane functions from
constructor through state/effect dispatch: 128,412 bytes and 2,271 relocation
fields, including the complete dispatch tables. It checks 205 read-only COFF
contributions (1,650 input bytes before coalescing), including the `akane`
name and all 13 entries of the vtable at `0x00788EB0`. Substituting Slot07
for Slot06 fails. The separate Secondary base table, actual `__purecall`
and `__ftol2`, and named/ordinal device adapters also bind. The wider host
checks 148 complete application bodies (164,271 bytes, 2,946 fields).

Both original factory paths independently request `0x3450` bytes and call
this same constructor at `0x007039D0`; the factories are not linked into the
host. TH075's concrete construction and TH105's roster setup put allocation
and virtual initialization in different owners, so neither sister layout was
used to infer EFZ's table or call order. Local host, link inputs and comparison:
`.analysis/akane-link/`. The host was not executed; neither whole-image layout
nor runtime behavior is implied.

<a id="akane-initialize"></a>

## Akane Character02 original 283-byte full initializer Exact

`Character02::InitializeState` (`0x00703B70`, original vtable slot12
`0x00788EE0`) is now naturally authored in `src/Character02Initialize.cpp`.
The original 283-byte function clears Akane's five child state words at
`0x3138..0x3148`, restores the five native collision XY pairs
`(-8,-53), (21,0), (0,-5), (2,-13), (31,-29)`, zeroes the three
64-element local effect arrays at offsets `0x314C/0x324C/0x334C`, then
calls original `Secondary::InitializeState` at `0x0040EDF0`.

One selected-only pinned VC7.1 `/Od /G6 /MT /Gy /W3` strict replay proves
**283/283 native code bytes Exact**, zero differences, and **1/1 original
REL32 relocation**. The original body ends at RET `0x00703C8A` before CC
alignment, not substituted by padding or emitted instructions. Certificate:
`docs/evidence/character-02-initialize-exact.json`. Along with the six
accepted Akane lifecycle leaves, seven new Akane owners now total
**509/509 exact bytes**, with five original-bound call relocations. The
remaining large Akane input/CPU/state owners remain open. No full cold replay.


<a id="akane-command-recognition"></a>

## Akane Character02 native 4,981-byte command-recognition boss: strict Exact

Akane's entire `Character02::Slot02` command recognizer at `0x00706AD0` is
now recovered as **ordinary natural C++** in `src/Character02Commands.cpp`.
The canonical Akane vtable at `0x00788EB0` selects it through slot2
`0x00788EB8`. Original executable owner `[0x00706AD0,0x00707E45)` has
4,981 instruction bytes and ends at `RET` `0x00707E44`, before 11 excluded
`CC` alignment bytes. This is the complete 15-stage original circular input
history algorithm, not a stub, translated byte-table, or hand-authored ASM.

Priority order is original: meter-3000 `0x5A` 45-frame opener,
`0x78` 105-frame motion, `0x6E` and 100 families at 90 frames,
`0x14` at 120 frames, then 135-frame `0x0A/0x28/0x1E`, followed by
`6/0x35/0x34/0x33/0x32/1/0` end priorities. The four Akane-only grounded
scan guards for `0x78/0x6E/100/0x14` and the first scanner's meter-3000
neutral-ground condition were reconstructed from the actual native logic.
The facing test is written as `2 + (facing == -1 ? 0 : -1)`; this natural
ternary compiles into the original `sub/neg/sbb/add` sequence, whereas a
boolean subtraction changes the native register/allocation instruction bytes.

Pinned VC7.1 `/Od /G6 /MT /Gy /W3` **selected-only strict normal COFF
replay** reports **4,981/4,981 original executable bytes Exact**, zero
differences, with **5/5 original-bound DIR32 double-literal operands**
(all verified against the eight zero bytes at `0x007872F8`). Certificate:
`docs/evidence/character-02-slot02-exact.json`. Together with Akane's six
accepted lifecycle leaves and full initializer, this brings the character
to **eight accepted functions totalling 5,490 original executable bytes**.
The large Akane Slot04/Slot05/Slot06/Slot07 owners remain open. No full
cold replay, inline ASM, `_emit` or artificial padding was used.

## Kanna Character19 CPU/AI Slot05 — complete natural C++ owner

`src/Character19Cpu.cpp` reconstructs the complete `Character19::Slot05`
virtual member at `0x00678C30`. The Kanna vtable at `0x00788CE0` has the
Slot05 function pointer at `+0x14`. The reviewed owner extent is
`[0x00678C30, 0x0067CF48)`, ending at the original RET at `0x0067CF47`; the
next vtable method begins at `0x0067CF50` after eight excluded alignment
bytes. Ghidra reports a 17,176-byte body and `is_thunk=false`, supporting the
reviewed authored origin.

The routine maintains movement cooldowns and guard frames, clears per-frame
input/pulse state, evaluates random guard and attack gates, measures opponent
distance, and drives the CPU state/command selection through the ground and
air decision paths. The source preserves the original x87 floating-point
comparison behavior and branch-local exits, including state `0x0f`, `0x11`
and `0x1f` return paths. It uses 83 `Secondary::RandomRange` calls, two
`Secondary::CollisionSide` calls and one `fabs` call.

Selected-only VC7.1 `/Od /G6 /MT /Gy /W3` normal COFF replay proves
**17,176/17,176 bytes Exact**, zero differences, with **298/298 original-bound
relocations** (212 DIR32, 86 REL32; 44 unique symbols). All 41 unique
floating-point literal destinations were checked against their original target
bytes. Certificate: `docs/evidence/character-19-slot05-exact.json`. This is
a complete authored boss function, not a leaf-only substitution, ASM wrapper,
padding or byte patch. No full cold replay was run.

## Kanna Character19 Slot06 — compiler and state-boundary findings

The active natural-C++ workbench reconstructs all 310 native state IDs through
118 selector cases; it is not Exact. In the 2,400-byte selector 0x73 KO handler,
native code makes 12 float-to-int helper calls. Across the full dispatcher the
native `__ftol2` call count is 102. Keep conversions as natural C++ expressions:
a shared-temporary probe collapsed the frame to 0x1d4, which is smaller than the
native 0x244 and does not reproduce native lifetime/stack allocation.
The dispatcher now uses explicit `this->` member accesses without a
`Character19 *self = this` alias. VC7.1 saves incoming ECX at [EBP-0x60],
keeps EffectSpawn at [EBP-0x50], stateIndex at [EBP-0x54], and the switch
selector at [EBP-0x64]. The current candidate frame is 0x22c, twenty-four
bytes smaller than native. Do not infer source scope from frame size alone.

Selectors 0x41/0x42 originally reused the dispatcher stateIndex local for
four position conversions, collapsing their native-distinct stack temporaries
to one [EBP-0x58] slot. Rewriting only those four expressions as natural
(double)(int) casts yields four independent candidate temporaries, keeps the
full dispatcher __ftol2 count at 102, and restores both case intervals to
342 bytes / 96 instructions each. The shared-fallback rewrite removed the
duplicated default body and two relocations. The subsequent boolean and local
lifetime experiments removed 18 materialized comparison-result slots by
rewriting (velocityY < 0.0) != (velocityY == 0.0) as the equivalent ordered
velocityY <= 0.0 predicate. Nine position-below-ground conversions reuse the
existing stateIndex scratch after selector dispatch (its value is dead), with
explicit if/else assignments instead of nine independent VC7.1 temporaries.
Two continueAirborne locals became a short-circuit comma expression that
preserves the conditional gravity update, and five dash-attack cancel locals
became direct predicates. Duplicate nested effect-frame guards were removed
from selectors 0x4e/0x50/0x52.

The dispatcher frame is now 0x22c versus native 0x244, with 102 __ftol2
calls and 98 distinct conversion-result stack slots unchanged. Its COFF
function symbol is 58,926 bytes (58,454 code + 472 jump-table bytes); the
separate 310-byte selector table brings candidate code plus switch data to
59,236 bytes. Native is 58,363 code + 782 switch bytes (59,145 total), leaving
91 excess candidate code bytes. The no-alias form also removes one saved-this copy from the
prologue. The largest selector 0x73 now matches 2,400 bytes and all 643 normalized
instructions and operands. These are source/compiler experiments;
no ASM or padding was used.

The selector source now mirrors the native branch structure: decrement the
state ID unconditionally, compare it unsigned against 0x135, enter the
selector-byte switch only in range, and route selector 0x75 plus out-of-range
IDs to one shared C++ label. This removes the duplicate default handler.
The candidate still spills the selector to [EBP-0x64] and checks it against
0x75 before the jump table; native code keeps it in EAX and dispatches
directly. VC7.1 /Od probes with register locals and __assume did not remove
that spill or check. The no-alias source currently saves ECX at [EBP-0x60]
and keeps stateIndex at [EBP-0x54]; the native this-pointer and state-index
slots are [EBP-0x54] and [EBP-0x58]. This remains a source/codegen difference,
but the direct member-access form reduces both frame size and total function
code without adding a pointer alias.

The 594-byte selector 0x5d stage-combo interval now matches the native
177/177 normalized instruction sequence exactly. This required removing the
local Secondary *target cache, dereferencing opponentSlot at each access,
using 16-bit prefix increments for both frame counters, and expressing the
two timer tests in native comparison operand order. Selector 0x6a's 120-byte
face/pose transition is now inlined into Slot06, with 33/33 instruction
mnemonics and the former helper/declaration removed.

The EFZ-pinned VC7.1 C2 backend DLL is byte-identical to the TH075-pinned
C2 DLL (verified against both repositories' toolchain locks). TH075's GDB
trace therefore provides version-matched C2 instrumentation points:
register-request entry 0x10775ACC, scratch-cursor advance 0x10776893,
machine-code emission 0x107B1490, and scratch cursor 0x108A7D0C. Its trace
records C2 request opcodes 0x01 and 0xC5. These addresses are valid only for
that exact C2 build. The trace has not yet been run on EFZ Slot06; next capture
the dispatch-prologue span and compare C2 register requests around the
selector spill at [EBP-0x68] against the native EAX-only jump-table dispatch.

A native case-boundary review removed an erroneous frame-4 local effect 0x194
from selector 0x66/state 251. The effect belongs to selectors 0x65/state 250
and 0x67/state 253; removing the duplicate restores candidate `__ftol2`
relocations from 104 to 102. Continue by tracing VC7.1 /Od local lifetimes,
temporary slot reuse and the remaining 0x18 stack-frame difference against
the native prologue, one falsifiable source experiment at a time.

Selector 0x73 (state 309): restoring the eight spawn stores before each of
0x1b5 and 0x1b6, matching the native per-effect field order, and using the
positive landing condition (frame > 0x37 and positionY + velocityY > 0)
reproduces the native 2,400-byte interval and all 643 normalized instruction
and operand shapes. The positive condition also preserves the native
unordered x87 comparison behavior (NaN does not trigger landing). The
health boundary is <= 0 and the frame-0x36 decrement is a 16-bit prefix
decrement. Two early exits route through the candidate's final case jump,
rather than directly to the native shared function exit. Stack operands,
relocations and absolute destinations still require full strict comparison;
this is not an Exact function certificate.

Slot06 no longer defines a redundant range predicate. The original calls in
selectors 0x21-0x25 all target Secondary::CollisionSide (0x0040ff70), already
accepted as a 222-byte Exact leaf. The selected replay passes 222/222 bytes
and 6/6 relocations. The provisional helper had collapsed the native +1/-1
results and used a different unordered comparison; callers now use the
canonical source directly. Removing the redundant declaration renumbered
119 compiler-local labels without changing any target offsets. A before/after
COFF comparison confirmed identical raw code and all non-leaf relocation
bindings. The dispatcher is still not Exact.

### Kanna Slot06 checkpoint: two more native-shaped handlers (2026-12-02)

The earlier manual-selector Slot06 boss candidate was 58,926 bytes with a 0x22c VC7.1 /Od frame and 1,207 relocations. The 310-byte selector table plus the 472-byte jump table leave a 91-byte total code surplus against the native owner; the 102 __ftol2 calls and 98 distinct conversion-result slots remain preserved. Selector 0x65/state 250 now matches 465/465 bytes and 127/127 normalized instruction/operand shapes after restoring two separate frame-4 effect gates and the native owner/facing store order. Selector 0x73/state 309 matches 2,400/2,400 bytes and 643/643 normalized instruction/operand shapes after restoring per-emission spawn initialization and native field-store order. Selectors 0x5d and 0x6a also retain their 594/594 and 120/120-byte matches. These are case-level normalized codegen matches, not a claim that the whole Slot06 boss is byte-exact.

### Kanna Slot06: native compiler-generated dispatch (2026-12-02)

Replacing the synthetic selector-array switch with a direct switch on the original state IDs, ordering cases by native address, and combining the initial guards makes VC7.1 /Od emit the native two-level dispatch itself. The generated 310 selector bytes match the executable; all 118 local address-table targets follow native case order, and the first handler starts at +0xAC. This removes the extra selector check and intermediate spill. The current symbol is 59,188 bytes including both switch tables (58,406 code + 782 data), versus 59,145 native (58,363 code + 782 data). The remaining code surplus is 43 bytes, with a 0x22c candidate frame versus 0x244 native and 1,207 relocations. The 102 floating-to-integer calls and 98 conversion-result slots remain preserved. Case-level normalized matches, including 0x41/0x42, 0x4e/0x50/0x52, 0x5d, 0x65 and 0x73, survive the dispatch rewrite. The subsequent 0x4F/state 202 repair removes a duplicate effect gate, restores unsigned byte loads and native-width frame increments, and preserves native owner/facing store order. It matches the 434-byte interval and 118 normalized instructions and operands. The 39 targeted workbench validators pass; no whole-function Exact claim is made.

### Kanna Slot06: airborne transitions and sound-field recovery

Rechecked selectors 0x03 through 0x12 and 0x45/0x46 against the native
case intervals with the pinned VC7.1 /Od build. Prefix increments on
the 8-bit air-action counter and 16-bit animation counters restore
native arithmetic; the positive combined input gate restores the
single return edge rather than three separately emitted jumps.
Native accesses at +0x2c8 and +0x2c9 are the two pending sound slots,
not bytes of soundSlots[49]. Selector 0x09 uses field3138 for its
one-shot deceleration rather than field3148. Selectors 0x06, 0x07 and
0x0a complete their state change through ResetPose without the extra
frame-index store. Selector 0x12 also uses the correct sound field
and a 16-bit decrement.

All sixteen selectors 0x03-0x12 and selector 0x46 now match their
complete native interval lengths and normalized instruction/operand
sequences. Selector 0x45 matches its 932-byte extent and 246
instructions but still has a register-assignment difference.
The inherited 0x4f validator and receipt had described an unrelated
state; corrected them to state 202, 434 bytes and 118 instructions,
with FaceOpponent preceding the virtual ResetPose call.

Current compiler-generated contribution: 58,974 bytes (58,192 code
and 782 switch data), against 59,145 native bytes. Frame 0x22c,
1,207 relocations, 102 floating-to-integer calls. The net code-size
difference is now -171 bytes; size alone is not an exactness measure.
All 40 targeted Slot06 validators pass. No whole-function Exact claim.

### Kanna Slot06: knockback control flow and native-width recovery timers

The selected VC7.1 compile probe for selectors 0x13–0x24, 0x27,
0x28 and the later recovery/attack families establishes 33 complete
normalized instruction/operand matches, 30 with equal native byte
extents. The native knockback clamp compares velocityY against the
lower and upper limits in that order. A nonpositive velocity sets
animation frame 1 without the candidate's extra frame-index gate;
the nonnegative transition to frame 2 checks frame <= 1. Both
knockdown landing outcomes have their own ResetPose vcall. The
interrupting variants check frame > 0 before CollisionSide. The
special state 70 also restores the two distinct landing calls.

Native 16-bit prefix increments and left-to-right timing comparisons
restore the counter/recovery families. The remaining two dash attacks
0x4d/0x51, sustained dash 0x53 and airborne follow-up 0x54 use the
observed unsigned-byte loads, positive predicates and increment widths.
The trail variants preserve their individual flag/velocity store
orders. State 310 now has its native timer shape.

The three residual extent differences in this set are 0x27 (474/480)
and 0x2c/0x2d (500/509 each), despite matching normalized instruction
sequences. Stack displacement encodings are still unresolved; no raw
byte-exact claim is made. The contribution is now 59,026 bytes
(58,244 code + 782 switch data), versus 59,145 native. All 41 scoped
Slot06 validators pass. No full cold replay was run.

### VC7.1 Slot06 conversion temporary homes

For Kanna Slot06, a named integer shared across bool-to-double
conversions can preserve normalized instructions but collapse the
native nine independent stack temporaries. Recovering direct casts,
direct unsigned RandomRange result comparisons, and original repeated
opponentSlot loads restores the 0x244 frame without padding. A probe
with the floating expression evaluated before RandomRange generated an
extra eight-byte spill; putting the unsigned call result on the left
of the comparison removes it. Compare actual EBP operands, not only
normalized instruction shapes. See the local-homes section of
workbench/character19-slot06/README.md.

### Kanna Slot06: rebound and independent landing exits

The native intervals 0x2f–0x34 now match all six lengths and normalized
instruction/operand sequences (485, 546, 581, 581, 467, 482 bytes).
Use prefix animation-counter increments and the native left operand
for timing comparisons; 0x2f also uses a 16-bit decrement. The two
landing outcomes must each invoke ResetPose rather than merging their
virtual call. For 0x31/0x32 the original positive, short-circuit
ground-crossing condition tests the frame first and evaluates
velocityY + positionY > 0.0; the landing path precedes the progression
path. This also handles unordered x87 comparisons consistently with
the native jump. Rebuilding the whole Slot06 candidate retains the
0x244 frame and 1,206 relocations, and closes 51 bytes of the previous
extent gap (59,123/59,145 bytes including switch tables).
All 41 scoped validators pass. Normalized shape matching alone is
not a whole-function Exact certificate.

### Kanna Slot06: repeated knockback and rebound joins

Selectors 0x2f–0x34 now reproduce their native interval lengths and all
normalized instructions and operands. The important changes are native
16-bit timer increments/decrement, distinct ResetPose virtual calls on
both knockdown outcomes, and the positive frame-zero landing predicate
in 0x31/0x32. Comparing native x87 FCOMP operand order preserves the
unordered behavior and restores the correct register rotation across
the six cases. The pinned VC7.1 candidate retains the native 0x244
frame and 1,206 relocations. Contribution 59,123 bytes versus native
59,145, with 41 targeted validators passing. No strict whole-function
Exact claim.

### Kanna Slot06: airborne bounce, native exits and effect order

Direct native x87 comparisons and early returns restore the 0x43/0x44
bounce paths, including the actual trail spacing of three in both.
The 0x4a restored velocity path exits directly to the epilogue rather
than through a short local jump; 0x4b uses native-width timers.
The 0x55/0x56 attack gates use the native condition order and preserve
the effect field store sequence. 0x57 uses a native-width decrement.
State 212 (0x59) does not reset motion twice or queue a landing sound
in its landing arm. Its actual sequence is position/vertical-velocity
clear, shake, effect, state change, pose reset and return. The extra
ResetFrame call and sound store are removed. The resulting register
rotation also restores untouched 0x45 and 0x5a. Selector 0x63 uses the
observed FADD operand order. In 0x70 the loop restart breaks directly
from the switch, recovering the native near exit encoding.

The case comparison helper now restricts objdump to .text, avoiding
unrelated low-address COFF sections contaminating the default case
comparison. 109 of 118 cases match both interval extent and normalized
instruction/operand shape; the nine residual cases are 0x66, 0x68,
0x69, 0x6a, 0x6b, 0x6e, 0x6f, 0x71 and 0x72. Contribution 59,136
bytes, 1,205 relocations, native 0x244 frame, 41 scoped validators
passing. Shape equality is not yet strict relocation/branch equality.

### Kanna Slot06: restore airborne bounce, follow-up and direct exits

Selectors 0x43, 0x44, 0x45, 0x4a, 0x4b, 0x55, 0x56, 0x57,
0x59, 0x5a, 0x63 and 0x70 now match their native interval sizes and
normalized instruction operands. The 0x43/0x44 cases use a negative
position test followed by gravity integration and a positive crossing
test. Their native early switch exits and 16-bit increments are
restored. Both trail-bounce cases pass spacing 3, including state 164.
The x87 addition operand order is recovered in 0x4a and 0x63;
an explicit switch break in 0x4a and 0x70 restores a long jump to
the shared exit instead of a short jump to the case tail.
The two airborne cancel variants use the native order of input,
frame, cancel count, collision result and air-action checks.
Their effect stores also match native order. State 212's ground
impact does not call ResetFrame or request sound 7: removing both
spurious operations restores its 443-byte case. The hit path still
calls ResetFrame.

Restrict case disassembly to .text, excluding unrelated COFF data
sections that contaminated the default case instruction count.
The candidate contribution is 59,136 bytes (58,354 code + 782 data),
nine bytes short of the native contribution, with the 0x244 frame
and 1,205 relocations. The 41 scoped validators pass.
These are local codegen matches, not full Exact certification.

### Kanna Slot06: final effect and super-state interval recovery

The native field-write sequences in 0x66, 0x69, 0x6e/0x6f and
0x71/0x72 are reproduced, including the second remainingHitCount
store in 0x66, per-effect palette and owner order, nested airborne
landing exits in 0x68/0x69, native-width timers, and state-before-pose
completion in 0x71. The first 0x1a2 effect in 0x71 retains the native
floating-point positionX + 0.0 - 30.0 computation (the FADD zero
and FSUB 30.0 are both present in the target). These are source
operations, not emitted padding. The resulting register rotation
also recovers 0x6a and 0x6b without changing those source bodies.

The compiler contribution and every one of the 118 case intervals
now have their native lengths: 59,145 bytes in total, comprising
58,363 bytes of code and 782 bytes of switch data. Frame 0x244,
1,205 relocations, 41 scoped validators passing. 117 case intervals
also match normalized instructions/operands. Only 0x68 retains a
scratch-register rotation difference after its early landing exit.
Independent break/return, comma-condition, explicit-else, prefix,
postfix and compound-increment probes did not resolve that join.
Full original-bound relocation and branch comparison remains
necessary before any Exact claim.

### Kanna Slot06: normalized equality is not branch or constant equality

Equal instruction shapes concealed seven near exits to the case tail
instead of the native common exit, and a 0.07 versus 0.06 literal
in selector 0x63. Explicit switch breaks and the actual original
constant restore those bytes. The scoped aligned comparison script
under workbench/character19-slot06 validates local destinations,
known external bindings and literal contents before comparing the
relocated contribution. The residual 40 differing bytes are all in
0x68's post-landing register rotation. Do not infer Exact acceptance
from this diagnostic or its use of matching literal contents.

### Nanase exact alternate-bank destructor

The 163-byte owner at 0048AB00 ends in RET at 0048ABA2; thirteen CC
alignment bytes separate it from 0048ABB0. Its initial vptr write
uses the same 00788334 table as the Character00 constructor.
It restores the Secondary pattern and sequence pointers from child
offsets +3464/+3468, deletes the additional banks at +345C/+3460
via the existing reviewed array deleting destructors, then calls the
Secondary destructor twice. As in the exact Character14 destructor,
the first is an explicit base-destructor call in the source and the
second is compiler-emitted. Character00 now exposes the four actual
typed bank pointers and retains its 0x3470-byte allocation extent.

### VC7.1 scalar declaration lifetime and alignment

Kanna Slot06's two frame metadata words occupy distinct four-byte
homes at EBP-4 and EBP-8 before the 0x48-byte EffectSpawn. Flat scalar
declarations expand the full candidate stack by four bytes, even
with explicit alignment. Nesting duration, count, and spawn in that
order reproduces the aligned aggregate's native stack allocation and
entire emitted code, without an alignment attribute. Reverse-order
nesting swaps the two scalar home offsets, despite matching frame
size. This provides an experimentally verified ordinary declaration
form; it does not eliminate the remaining case-0x68 scratch-register
rotation.

### Minagi CPU: native-width random result and independent range factors

Minagi Slot05 has seven original MOVZX r32,AX / SUB r32,1 / byte-store
random directions. A shared char local gives a needless AL spill and
MOVSX reload. The direct unsigned-short expression restores that
instruction family. Eleven opponent-state range flags at states
50..155 are separate conversion temporaries in the native frame, not
eleven long-lived named integers; direct positive bound conjunctions
and bool-to-int conversions recover their lifetime ordering. Positive
threshold minus the product preserves the native IMUL/SUB shape.
The resulting 0xFC frame and EBP-0x14 this home agree exactly with
the original. Compare the full remaining control flow before claiming
any byte-exact result.

### Minagi exact CPU decision owner

Character21::Slot05 at 005AEA20, selected by vtable slot at 00788954,
ends with RET at 005B2D06; nine following CC bytes are excluded.
The natural C++ source in src/Character21Cpu.cpp cold-replays the
complete 17,127-byte extent with 318 reviewed relocations and zero
differences (docs/evidence/character-21-slot05-exact.json).
All 111 direct calls and 207 literal operands agree in original order.
After the native-width random values and independent range conversions
were restored, the positive early command exits, integer thresholds and
x87 predicates restored all 4,399 instruction shapes and lengths.
The last 120 mismatches were two exchanged stack homes: the forward
distance belongs at EBP-0x10, the vertical distance at EBP-8. Declaring
vertical first and forward in a nested scope reproduces these actual
homes; reversing two flat declarations did not. The frame is 0xFC and
this is at EBP-0x14. The native apparently contradictory distance
condition (>800 and <120) is preserved rather than optimized away.

### Battle scene native empty destructor

The 20-byte owner at 00763C00 restores vptr 007895DC and returns at
00763C13. Twelve following CC bytes are outside the owner. The
original constructor writes that same vtable with the three reviewed
battle virtual entries (Slot0, Step, PollKeyboard). A natural
nonvirtual Scene3 destructor with no additional cleanup generates
the complete 20 bytes with one reviewed DIR32 relocation. No direct
original callers were identified. All 32 accepted consumers of
SceneBattle.h passed selected cold replay after the declaration
change; only three ResetReplay string symbol names changed, with
unchanged original addresses and independently checked NUL strings.
See docs/evidence/scene-battle-destructor-exact.json.

### Nanase exact CPU decision owner

Character00::Slot05 at 0048F690 is selected by vtable entry 00788348;
the terminal RET at 00492DA5 is followed by ten CC alignment bytes.
The 14,102-byte natural C++ owner in src/Character00Cpu.cpp cold
replays exactly with 276 original-bound relocations: 85 RandomRange
calls, two CollisionSide calls, one fabs call and 188 initialized
floating operands. Replacing the borrowed decision tail with the
original states C9..D1/E7, the bank-dependent attack ranges and the
two positive movement-command exits restored the native 0xEC frame,
EBP-0x14 receiver and full 3,675-instruction extent. The last four
bytes differed only at 00492876..00492881: the opponent's Y coordinate
must be the x87 left operand of the strict greater-than comparison
against this character's Y. Reversing the source expression to
opponent->positionY > positionY restores the FLD/FCOMP ordering and
status branch. The original redundant/contradictory conditions are
retained rather than optimized out. Complete certificate:
docs/evidence/character-00-slot05-exact.json.

### Kanna state-256 landing join: full-cycle negative control

The four remaining-animation condition probes after the airborne/grounded
landing paths preserve all 59,145 owner bytes of extent and retain the same
40 differing bytes in selector 0x68. A reduced two-state compile using
the accepted ordinary scalar timing lifetimes was traced with the local
read-only C2 hardware-breakpoint debugger. Baseline: 141 scratch requests,
140 cursor updates, 340 emission events. Explicit airborne frame-tick
continuation: 144 requests, 143 updates, still 340 emissions. The additional
backend requests are 0x1, 0xC3, 0xC3 at request indices 37..39, with
cursor 108A973C, 108A9740, 108A9738 respectively. Thus the search completes
one whole three-register cycle, not the single-register advance needed
at 00673AAB. Both debugger builds reproduce their ordinary COFF bytes and
relocation records; the two ordinary reduced builds also match one another.
Do not retain a byte-neutral continuation control or add arbitrary empty
conditions merely to rotate the cursor. The full native-bound candidate
still has its original 0x244 frame, all 1,205 relocations, and 40 byte
differences confined to the state-256 animation tick.

### Kano exact CPU decision owner

Character20::Slot05 at 0x00659250 is selected by native vtable
operand 0x00788C8C. The complete 15,066-byte owner ends at
RET 0x0065CD29; six following CC bytes are excluded before
0x0065CD30. All 3,883 instructions and 722 internal direct branch
destinations were reviewed, with no owned switch data. The native frame is
0xC0 and the receiver is at EBP-0x14. This authored decision tree is structurally
shared with Shiori, but every EFZ operand was checked independently: 90
RandomRange calls, two CollisionSide calls, one fabs call and 204 complete
IEEE-754 constant references. Natural C++ in src/Character20Cpu.cpp
selected-replays all 15,066 bytes and 297 relocations with zero differences.
No shared header or existing consumer source changed. Complete certificate:
docs/evidence/character-20-slot05-exact.json. This closes the CPU owner only; larger state/action owners remain
open.

### Ikumi exact CPU decision owner

Character14::Slot05 at 0x006ACC10 is selected by native vtable
operand 0x00788D88. The complete 15,066-byte owner ends at
RET 0x006B06E9; six following CC bytes are excluded before
0x006B06F0. All 3,883 instructions and 722 internal direct branch
destinations were reviewed, with no owned switch data. The native frame is
0xC0 and the receiver is at EBP-0x14. This authored decision tree is structurally
shared with Shiori, but every EFZ operand was checked independently: 90
RandomRange calls, two CollisionSide calls, one fabs call and 204 complete
IEEE-754 constant references. Natural C++ in src/Character14Cpu.cpp
selected-replays all 15,066 bytes and 297 relocations with zero differences.
No shared header or existing consumer source changed. Complete certificate:
docs/evidence/character-14-slot05-exact.json. This closes the CPU owner only; larger state/action owners remain
open.

### MizukaB exact CPU decision owner

Character18::Slot05 at 0x004D6F50 is selected by native vtable
operand 0x00788504. The complete 16,912-byte owner ends at
RET 0x004DB15F; the next owner starts immediately at
0x004DB160. All 4,368 instructions and 818 internal direct branch
destinations were reviewed, with no owned switch data. The native frame is
0xD0 and the receiver is at EBP-0x14. This authored decision tree is structurally
shared with Mizuka, but every EFZ operand was checked independently: 104
RandomRange calls, four CollisionSide calls, one fabs call and 232 complete
IEEE-754 constant references. Natural C++ in src/Character18Cpu.cpp
selected-replays all 16,912 bytes and 341 relocations with zero differences.
No shared header or existing consumer source changed. Complete certificate:
docs/evidence/character-18-slot05-exact.json. This closes the CPU owner only; larger state/action owners remain
open.

### Kaori exact CPU decision owner

Character13::Slot05 at 0x0063C960 is selected by the original vtable entry
0x00788C0C. The complete owner is 15,781 bytes / 4,093 instructions, with
RET at 0x00640704 and eleven excluded CC alignment bytes before 0x00640710.
All 717 internal direct branches end on reviewed instruction boundaries;
there is no local switch data. The native 0xF8 frame and saved EBX are
reproduced by ordinary C++ in src/Character13Cpu.cpp. All 298 COFF references
are independently bound: 119 RandomRange calls, two CollisionSide calls,
one fabs call and 176 full initialized floating constants.

The original ground/air startup reactions, distinct command-0x34 resource
and opponent-state gate, CPU sequence states 4..20, C8..D1/109/EB/FB hit
responses, guard-range conversion factors and movement scheduling differ
from the Misuzu template. Native source forms matter: multiply field00a8
by 2.0f rather than loading it twice; use positive nested range/RNG choices
instead of negative early returns; express range-derived limits as a
positive constant minus the boolean product. The saved facing register in
state D0 multiplies the direct RandomRange(0,2) == 0 boolean, not one minus
a not-equal boolean. Preserve x87 comparison operand order, including
positionY > opponent->positionY in the last airborne branch. Contradictory
native conditions remain present. Canonical selected native replay matches
the complete owner with zero differences. No shared header changed.
Certificate: docs/evidence/character-13-slot05-exact.json.

### Akane exact CPU decision owner

Character02::Slot05 at 0x00707E50 is selected by the original vtable operand
0x00788EC4. The complete 15,781-byte / 4,093-instruction owner ends in RET
at 0x0070BBF4, followed by eleven excluded CC bytes before 0x0070BC00.
All 717 direct local branch targets are reviewed instruction boundaries.
The original 0xF8 stack frame and saved EBX agree with the natural C++ in
src/Character02Cpu.cpp. Its decision tree shares the complete Kaori owner
structure, including the unusual contradictory predicates; each original
Akane operand was checked independently before canonical replay. All 298
relocations bind to 119 RandomRange calls, two CollisionSide calls, one
fabs call and 176 complete IEEE-754 operands. Selected native replay is
15,781/15,781 bytes, zero differences, with no local switch data or shared
header changes. Certificate: docs/evidence/character-02-slot05-exact.json.
Akane's large action, state and secondary-input owners remain open.

### Mai exact CPU decision owner

Character04::Slot05 at 0x0061B9A0 is selected by the original vtable operand
0x00788B90. Its complete 15,784-byte owner comprises 4,088 instructions and
699 independently checked local direct branch destinations, with no local
switch data. RET at 0x0061F747 is followed by eight excluded CC bytes before
0x0061F750. The natural C++ in src/Character04Cpu.cpp reproduces the native
0x11C frame and EBP-0x14 receiver. All 306 COFF operands are original-bound:
91 RandomRange calls, two CollisionSide calls, one fabs call and 212 full
initialized IEEE-754 references. Canonical selected replay has zero byte
differences, including after relocation to the accepted source path.

The two real child int reads at +0x3144/+0x314C use a translation-unit-local
view consistent with the already reviewed constructor/lifecycle layout;
shared headers and existing consumers were not edited. The recovered tree
includes Mai's auxiliary attack choices, state-specific resource gates,
C8..D1 hit responses, auxiliary-dependent thresholds and random movement.
Positive short-circuit command exits restore the original x87 comparison
and local lifetime order. Use constant minus positive boolean product for
child-dependent decision limits, and the direct RandomRange(0,2) == 0
boolean for the facing product. In the late neutral guard threshold,
auxiliaryFactor * 2 + 1 + (opponentState == 99) * 4 emits the native SHL/LEA
pair; reversing the integer terms does not. Existing contradictory and
redundant native predicates remain present. Certificate:
docs/evidence/character-04-slot05-exact.json.

### EXNanase exact CPU decision owner

Character12::Slot05 at 0x006D38E0 is selected by original vtable operand
0x00788DF8. The complete 13,660-byte owner has 3,566 instructions, 631
reviewed internal direct branches and no owned switch data. RET at
0x006D6E3B is followed by four excluded CC bytes before 0x006D6E40.
Natural C++ in src/Character12Cpu.cpp reproduces the original 0xD8 frame
and EBP-0x14 receiver. All 281 relocations independently resolve to 85
RandomRange calls, two CollisionSide calls, one fabs call and 193 initialized
floating-point references. Canonical selected replay is zero-difference.

Original decisions include state-FB descending-opponent interception, the
FD/FE substate-13 resource gate, the C8..D1 hit responses, independent ground
and air choices, and held/scheduled movement. The two resource-sensitive
probability limits preserve their integer boolean shift and native FIADD.
The 1F/20 command choice is 31 + (RandomRange(0,1) == 1); subtracting a
not-equal boolean generates extra NEG operations. Keep the original bounds
and apparently contradictory predicates. The geometric air-response test
compares forward * 0.3 against vertical, not their product against 0.3.
All source changes were followed by complete native comparison. No shared
header changed. Certificate: docs/evidence/character-12-slot05-exact.json.

### Ayu exact CPU decision owner

Character01::Slot05 at 0x006EC160 is selected by original vtable operand
0x00788E60. Its complete 12,975-byte owner has 3,317 instructions, 605
reviewed local direct branches and no switch data. RET at 0x006EF40E is
followed by one excluded CC byte before 0x006EF410. Natural source in
src/Character01Cpu.cpp reproduces the native 0xC4 frame and EBP-0x14 receiver.
All 239 relocations are independently original-bound: 72 RandomRange calls,
two CollisionSide calls, one fabs call and 164 initialized floating operands.
Canonical selected replay, including the final accepted source path and
formatting, matches the whole owner with zero differences.

Ayu's second guard-probability expression multiplies the state-150..156
boolean by 2000, not the sibling routines' factor 2. This is confirmed by
the original IMUL 0x7D0 / ADD 1 at 0x006EC32A. Preserve the original large
factor and all random bounds. Restored the distinct command-0x34 state set,
CPU states 5/6, C8..D1 hit responses, resource-dependent probability offsets,
2000-meter choices and the neutral command's final close-range arm. Positive
native branch forms and opponent-Y-first x87 comparisons reproduce the
remaining conditional exits. The existing contradictory predicates remain.
No shared header changed. Certificate:
docs/evidence/character-01-slot05-exact.json.

### README title capture and progress card

The README uses resources/title-screen.png, a direct 640x480 capture of the
canonical resources/EFZ.exe title menu under headless Wine. Assets came from
the supplied Memorial archive; the original executable and assets were not
patched. The game used EFZ's existing isolated Wine prefix, one CPU and nice 10.
WSLg's shared Unix-socket directory prevented a new Xvfb Unix listener, so the
capture used a private authenticated TCP Xvfb server. This is a title capture,
not reconstructed-product runtime validation.

The generated card follows TH10's two-bar layout: exact authored code bytes
over currently classified authored code bytes, and candidates with both origin
and complete boundary reviewed over all inventory candidates. Both percentages,
fractions and pending review count are visible. The first denominator remains
provisional while classification is incomplete. Accepted local tables are
excluded from both code totals; open authored candidates retain inventory
code extents. Regenerate both artifacts with scripts/progress.py.

### Mio exact CPU decision owner

Character11::Slot05 at 0x0058EE20 is selected by original vtable operand
0x00788890. The complete 24,697-byte owner contains 6,237 instructions,
1,207 reviewed direct local branches and no switch data. RET at 0x00594E98
is followed by seven excluded CC bytes before 0x00594EA0. Natural source in
src/Character11Cpu.cpp reproduces the original 0xEC frame and EBP-0x14 receiver.
All 444 relocations are independently original-bound: 140 RandomRange calls,
two CollisionSide calls, one fabs call and 301 initialized floating operands.
Canonical selected replay after source promotion/formatting matches the whole
owner with zero differences. Certificate:
docs/evidence/character-11-slot05-exact.json.

The original +0x3150 mode selects distinct ground/air attack reactions,
resource choices and movement probabilities. Preserve the resource boolean
as an int in command arithmetic: an unsigned-short cast adds MOVZX operations
and changes stack allocation. Four hit-response paths combine
attackCollisionResult == 2 with RandomRange(0,100) < 30 before setting both
buttonPulse[2] and inputY; separate negative early exits add jumps. The final
neutral jump gate uses a promoted random result < 1, not == 0. Original
x87 comparison direction matters for unordered predicates even where the
ordinary real-number inequalities are equivalent. Existing contradictory
state predicates remain intact. No shared header changed or all-unit replay.

### Akiko exact CPU decision owner

Character16::Slot05 at 0x00726F10 is selected by original vtable operand
0x00788F6C. Its complete 11,685-byte owner has 3,005 instructions, 536
reviewed direct local branches and no switch data. RET at 0x00729CB4 is
followed by eleven excluded CC bytes before 0x00729CC0. Natural source in
src/Character16Cpu.cpp reproduces the original 0xB4 frame and EBP-0x14 receiver.
All 220 relocations are independently original-bound: 78 RandomRange calls,
two CollisionSide calls, one fabs call and 139 initialized floating operands.
Canonical selected replay after source promotion/formatting matches the whole
owner with zero differences. Certificate:
docs/evidence/character-16-slot05-exact.json.

Like Ayu, Akiko's original second guard factor is 2000. The startup response
literally multiplies RandomRange(0,3) by 0x6E in one branch; do not replace
it with the more usual sibling addition. CPU states 5/6 implement a separate
state-9 button response. Restore positive command-0x34 and neutral gates,
combined hit-result/random stores, and opponent-Y-first x87 comparisons.
No child/shared-header field change or all-unit replay was needed.

### NayukiB exact CPU decision owner

Character17::Slot05 at 0x00742EB0 is selected by original vtable operand
0x00788FCC. Its complete 17,421-byte owner has 4,473 instructions, 816
reviewed direct local branches and no switch data. RET at 0x007472BC is
followed by three excluded CC bytes before 0x007472C0. Natural source in
src/Character17Cpu.cpp reproduces the original 0xF8 frame and EBP-0x14 receiver.
All 322 relocations are independently original-bound: 120 RandomRange calls,
two CollisionSide calls, one fabs call and 199 initialized floating operands.
Canonical selected replay after source promotion/formatting matches the whole
owner with zero differences. Certificate:
docs/evidence/character-17-slot05-exact.json.

Ground choices depend on eleven independently evaluated opponent-state
50..155 booleans. Four distance limits use constant - boolean * positive
factor; multiplying by a negative factor then adding changes original codegen.
Six close-range CPU-tail stores combine forward < 50 with a zero RNG result;
a seventh has only the distance test. The command-10/11 choice is
10 + (RandomRange(0,2) == 0); negative not-equal forms introduce extra NEGs.
The original state-E8 special-command RNG, 60-frame movement base, and
contradictory distance predicates are preserved. No shared header changed
or all-unit replay was needed.

### Mio exact action-selection owner

Character11::Slot04 at 0x00588680 is selected by original vtable operand
0x0078888C. The complete 20,571-byte owner contains 5,238 instructions,
839 reviewed direct local branches and no switch data. RET at 0x0058D6DA
is followed by five excluded CC bytes before the gauge renderer 0x0058D6E0.
Natural source in src/Character11Action.cpp reproduces frame 0x24 and the
EBP-0x4 receiver. All 175 relocations are independently original-bound:
74 ClearBufferedButtons calls, nine FaceOpponent calls and 92 initialized
floating operands. All 82 indirect calls select virtual slot zero. Canonical
selected replay after source promotion/formatting matches every owner byte.
Certificate: docs/evidence/character-11-slot04-exact.json.

The +0x3150 mode selects two independent priority/action trees. The first
resource cancel deliberately tests collision-result > 1; later cancel gates
use >= 2, preserving different native immediates and branch encodings.
Air-dash counters use promoted < 1 comparisons and direct byte increments.
Direction geometry evaluates opponentX - positionX before converting
1 - recognizedCommand * 2 to double. The reverse-facing integer test uses
multiplication by -1; unary negation emits a different instruction. Six
negative Ghidra return tails were restored as positive airborne frame/state
stores with a common return. The final D-button transition precedes the
alternate-mode airborne action. No shared headers changed; only this complete
owner was replayed. Large Slot06/Slot07 state owners remain open.

### Mio exact command-recognition owner

Character11::Slot02 at 0x0058DAF0 is selected by original vtable operand
0x00788884. Its complete 4,898-byte owner contains 1,410 instructions,
234 reviewed direct local branches, no calls, no relocations and no tables.
RET at 0x0058EE11 is followed by fourteen excluded CC bytes before the CPU
owner 0x0058EE20. Natural src/Character11Commands.cpp reproduces frame 0xC,
receiver EBP-0xC, index EBP-0x4, sampled buttons EBP-0x5 and stage EBP-0x6.
Canonical selected replay after source promotion/formatting matches every
owner byte. Certificate: docs/evidence/character-11-slot02-exact.json.

All fifteen circular-history scans retain native priority: the mode-1,
3000-meter 0x5E secret sequence; mode-0 0x78 family; 0x6E, 100, mode-0 0x14,
10, mode-1 0x28 and 0x1E motions; command-6 release edge; four button patterns;
and the two directional taps. The release scan reuses the unsigned stage
byte and explicitly compares it to 1, preserving CMP 1 instead of a bool
truth test. Three native nonzero button tests must retain != 0; the boolean
terms summed into command IDs use > 0. Facing polarity, history windows,
wrong-button aborts and the state-0x60 gate remain original. No shared headers
changed or all-unit replay was needed.

### NayukiB exact action-selection owner

Character17::Slot04 at 0x0073EB70 is selected by original vtable operand
0x00788FC8. The complete 11,016-byte owner has 2,798 instructions, 455
reviewed direct local branches and no switch data. RET at 0x00741677 is
followed by eight excluded CC bytes before the gauge renderer 0x00741680.
Natural src/Character17Action.cpp reproduces frame 0x14 and EBP-0x4 receiver.
All 93 relocations independently bind 39 ClearBufferedButtons calls, four
FaceOpponent calls and 50 initialized floating operands. The 43 indirect
calls all select virtual slot zero. Canonical selected replay after source
promotion/formatting is zero-difference. Certificate:
docs/evidence/character-17-slot04-exact.json.

Three super branches test signed field3150 <= 0, not the Ghidra-equivalent
< 1 form. The first resource cancel keeps > 1 collision tests; later cancel
gates use >= 2. Direction geometry preserves distance-before-conversion
order and explicit reverse-direction multiplication by -1. Air counters
use byte increments. Commands 0x2A/0x29/0x28 select 0x102/0x101/0x100 and set
frame 2 only when airborne, then share a return. C-button priority retains
the state-A3 response, airborne state-F8 intercept before D1, crouched CE,
grounded throw DC and standing CB. No shared headers changed or all-unit
replay was needed. The large state owners remain open.

### NayukiB exact command-recognition owner

Character17::Slot02 at 0x00741BF0 is selected by original vtable operand
0x00788FC0. Its complete 4,799-byte owner has 1,383 instructions, 219 reviewed
local branches, no calls, no relocations and no tables. RET at 0x00742EAE is
followed by one excluded CC byte before CPU owner 0x00742EB0. Natural
src/Character17Commands.cpp reproduces frame 0xC and EBP-0xC receiver, with
index/buttons/stage at EBP-0x4/-0x5/-0x6. Canonical selected replay after
source promotion/formatting is zero-difference. Certificate:
docs/evidence/character-17-slot02-exact.json.

All fifteen scans retain priority: 0x78, 0x6E, 100, 0x14, 10, 0x28, 0x1E,
0x60, release-edge 6, four button patterns and two directional taps. The
initial 0x78 motion requires meter >= 1000; the dedicated 0x60/C-button
motion requires meter == 3000 and uses the 0x78 history-window offset.
The release scan reuses the unsigned stage byte and compares it to 1.
Keep native facing polarity, > 0 command-arithmetic terms, != 0 button
tests and the state-0x60 gate. No shared headers changed or all-unit replay.

### Mio exact local-effect owner

Character11::Slot07 at 0x00594EA0 is selected by original vtable operand
0x00788898. Its complete contribution is 30,197 bytes: 29,845 instruction
bytes through RET at 0x0059C334, a 252-byte/63-entry address table at
0x0059C335 and a 100-byte selector table at 0x0059C431. All 63 destinations
are distinct instruction starts; 62 explicit cases cover 400..456 and
495..499, with 38 selectors taking the shared default. Eleven following
CC bytes are excluded before the next owner at 0x0059C4A0. Reviewed all
6,868 instructions, 438 direct local branches, the indirect dispatch and
the 0x1EC frame with EBP-0x5C receiver and saved EBX/ESI. Natural source:
src/Character11Effects.cpp. Canonical selected replay after final source
formatting is strict Exact for all 30,197 bytes and 345 original-bound
relocations. Certificate: docs/evidence/character-11-slot07-exact.json.

The 89 direct calls comprise 49 real floating-to-integer conversions,
22 rand calls, 14 RandomRange calls, two Context::EmitEffect calls and
the EffectSpawn constructor/reset pair. All 191 floating operands match
initialized COFF and canonical PE bytes. The remaining 65 relocations
bind both dispatch operands and every address-table entry. Of 128 virtual
calls, 29 emit local effects, 89 remove them and ten reset the opponent's
pose; the latter must use (*opponentSlot), not this.

Ghidra lost the inputs to all 49 __ftol2 calls. Original preceding x87
loads recover 17 effect-X, nine effect-Y, eleven player-X, eleven player-Y
and one opponent-X conversions; ordinary C++ casts reproduce the helper
ABI. Keep the physical case order: 0x190..0x1B9, 0x1BB, 0x1C6, 0x1BA,
0x1BC..0x1C5, 0x1C7, 0x1C8, 0x1EF..0x1F3. Preserve positive expiry/landing
branches, signed counters and all sixteen original early switch breaks.
An instruction-shape match hid eight wrong floating operands in weighted
random velocities: retain each rand term's actual evaluation/weight order
in cases 0x1F1/0x1F2. A short jump also hid a wrong intermediate exit;
reviewing every actual branch destination restored all sixteen exits.
Only complete code/table/relocation comparison established acceptance.
No shared headers changed or all-unit replay was run. The large state
owners and whole-game reconstruction remain open.

### Mio exact state-update owner

Character11::Slot06 at 0x005736D0 is selected by original vtable operand
0x00788894. The complete contribution is 85,052 bytes: 84,033 instruction
bytes through RET at 0x00587F10, a 688-byte/172-entry address table at
0x00587F11 and a 331-byte selector table at 0x005881C1. Every destination
is a distinct original instruction start. There are 171 explicit states
in the 1..331 selector range, plus 160 selectors taking the original
default body. Four following CC bytes are excluded before the constructor
at 0x00588310. Reviewed all 22,881 instructions, 2,171 direct local branches,
the indirect dispatch, 0x51C frame and EBP-0x54 receiver. Source:
src/Character11State.cpp. Canonical selected replay after source promotion
is strict Exact for all 85,052 bytes and 1,853 original-bound relocations.
Certificate: docs/evidence/character-11-state-slot06-exact.json.

The relocation set independently binds 583 direct calls, 1,096 initialized
floating operands and 174 local operands, including both dispatch addresses
and every table entry. The direct calls include 273 ordinary C++ floating-
to-integer conversions. All 388 virtual calls preserve the original receiver
and slot. Six ResetFrame calls, eight virtual ResetPose calls and one
SetHorizontalOffset call target the opponent; omitted ECX receivers in
provisional decompilation must not silently become calls on this.

Whole-owner Ghidra decompilation timed out and grew to about 2 GB; a switch
override or floating-helper model alone did not resolve that cost. Read-only
analysis of 22 groups of up to eight original physical states, each closed
over actual native control flow, recovered the complete source at bounded
cost. The largest group contained 2,378 instructions / 8,963 code bytes.
Temporary analysis annotations model the real 72-byte EffectSpawn object,
helper argument storage, virtual emit signature and __ftol2 consuming ST0
and returning EDX:EAX. Its callfixup must also balance the four-byte CALL
return-address push. Neither target bytes nor the persistent project changed.
Authored source uses the real typed structures, methods and normal casts.

Correct pointer arguments recovered discarded effect stores and six missing
conversions in states 220/221. Preserve the ordered floating comparisons,
lower-limit clamp first, positive landing/cancel branches, signed timer
thresholds and unsigned dash-byte loads. The boundary XOR expressions in
provisional output are single ordered <= tests, not two comparisons.
State331 tests field000c >= frameDuration - 30 with the tick operand first.
An exact instruction shape still left 60 wrong edges: seventeen landing
branches must pass through their common case tail, while 43 other branches
exit directly to the function epilogue. Source-level return placement restores
the actual destinations without padding. Complete byte/table/relocation
comparison, not instruction counts or shape, establishes this acceptance.

All thirteen declared Character11 constructor/virtual owners now have strict
Exact ledger entries. Only the new state owner was replayed for this change;
shared headers were unchanged. Other characters' large state owners and
whole-product reconstruction remain open.

### NayukiB complete state candidate

Character17::Slot06 at 0x00730710, original vtable operand 0x00788FD0,
has a complete natural candidate in
workbench/nayukib-state/Character17State-natural.cpp. The reviewed contribution
is 57,459 bytes: 56,637 code bytes through RET at 0x0073E44C, 512 address-table
bytes at 0x0073E44D and 310 selector bytes at 0x0073E64D, ending at 0x0073E783.
Thirteen following CC bytes are excluded. Reviewed all 15,357 instructions,
1,483 direct branches, 128 distinct original table targets, 127 explicit
states and the default, 0x27C frame and EBP-0x54 receiver. Boundary and authored
origin are reviewed independently; there is no Exact or source credit.

Canonical selected replay of character-17-state-slot06 reports 57,302 matched
bytes and 157 differing bytes. All 1,333 relocations independently bind 319
direct calls (126 floating conversions), 884 initialized floating operands
and 130 local operands. Actual branches, callees, literals and complete tables
agree. The remaining 153 instruction operands reflect a cyclic EAX/ECX/EDX
allocation shift in states 257/258, first instruction 0x0073B0FA / byte
0x0073B0FB, resynchronizing at 0x0073B486. Equal instruction shapes and complete
size do not establish Exact. Shared headers are unchanged.

The default's frame-6 loop increments field3138 below 15 and restarts frame 0;
frame 20 subtracts five with a zero clamp and restarts frame 7. Restore this
native body rather than borrowing Mio's default. Sixteen bounded read-only
Ghidra groups recovered all states. All 46 actual epilogue exit corrections
are retained. Unbracing the first state-257 frame condition, folding the
257/258 frame increments into their conditions, and literal-left comparison
were byte-neutral and reverted. Park those controls until new evidence
explains the register cursor transition. The complete selected unit and
workbench README preserve the current falsifiable mismatch.

### Remaining character owner review

Reviewed the remaining large character contributions directly against canonical
EFZ.exe, independently of source recovery and Exact acceptance. The original
constructor vptr operands identify each 13-slot child table; its actual slot
operand identifies each virtual owner below. The four alternate-mode helpers
are selected by original direct calls with the unchanged ECX receiver, followed
by an exit from the outer owner. Nanase tests signed byte field3458 == 1;
Ikumi tests signed byte field3460 == 1. These helper extents are separate
contributions and are not part of the outer owner or inherited vtable entries.

Every listed code interval decodes contiguously through its final RET; every
direct local branch and address-table entry targets an original instruction
start inside that interval. Each compact dispatch's original unsigned range
check determines its selector extent, and its maximum selector determines the
complete address-table extent. Tables immediately follow the code and precede
only 0..15 CC alignment bytes or the next independently entered owner. All
address entries are distinct in this batch. All entries, prologues, saved
registers, epilogues, table transitions and following entries were checked.
An end below is exclusive and includes all owned tables, excluding padding.
This establishes boundary and authored origin only: no source or Exact credit.

| Owner | Entry | Vtable operand / direct call | Code bytes | Address entries | Selector bytes | Complete end | Frame |
| --- | --- | --- | ---: | ---: | ---: | --- | --- |
| Character09::Slot06 | 00434060 | 00788150 | 73774 | 130 | 316 | 004463D2 | 0x51C |
| Character09::Slot07 | 0044DB60 | 00788154 | 15383 | 28 | 100 | 0045184B | 0x184 |
| Character00::Slot06 | 0046D970 | 0078834C | 58518 | 125 | 310 | 0047C130 | 0x37C |
| Character00::UpdateAlternateState | 0047C130 | call 0046D98F | 58052 | 125 | 310 | 0048A71E | 0x3E0 |
| Character00::Slot07 | 00492DB0 | 00788350 | 18115 | 24 | 100 | 00497537 | 0x268 |
| Character00::UpdateAlternateEffects | 00497540 | call 00492DD1 | 24545 | 33 | 100 | 0049D609 | 0x2F0 |
| Character06::Slot06 | 0049D610 | 00788414 | 66558 | 143 | 315 | 004ADD85 | 0x394 |
| Character06::Slot07 | 004B6680 | 00788418 | 40101 | 61 | 100 | 004C047D | 0x1B0 |
| Character18::Slot06 | 004C04B0 | 00788508 | 73741 | 147 | 319 | 004D2848 | 0x430 |
| Character18::Slot04 | 004D2BB0 | 00788500 | 11808 | 0 | 0 | 004D59D0 | 0x14 |
| Character18::Slot02 | 004D5AD0 | 007884F8 | 5245 | 0 | 0 | 004D6F4D | 0xC |
| Character18::Slot07 | 004DB160 | 0078850C | 52180 | 72 | 100 | 004E7EB8 | 0x22C |
| Character21::Slot06 | 0059C4A0 | 00788958 | 55130 | 151 | 321 | 005A9F97 | 0x258 |
| Character21::Slot07 | 005B2D10 | 0078895C | 87798 | 69 | 100 | 005C857E | 0x1BC |
| Character04::Slot06 | 00607930 | 00788B94 | 59143 | 139 | 325 | 006163A8 | 0x2E8 |
| Character04::Slot04 | 00616770 | 00788B8C | 13788 | 0 | 0 | 00619D4C | 0x14 |
| Character04::Slot07 | 0061F750 | 00788B98 | 44350 | 58 | 99 | 0062A5D9 | 0x200 |
| Character13::Slot06 | 0062A5E0 | 00788C10 | 58461 | 132 | 316 | 00638D89 | 0x294 |
| Character13::Slot04 | 006390E0 | 00788C08 | 9512 | 0 | 0 | 0063B608 | 0x14 |
| Character13::Slot02 | 0063B660 | 00788C00 | 4859 | 0 | 0 | 0063C95B | 0xC |
| Character13::Slot07 | 00640710 | 00788C14 | 8708 | 18 | 100 | 006429C0 | 0x14C |
| Character20::Slot06 | 006429C0 | 00788C90 | 68853 | 137 | 316 | 00653A15 | 0x4A4 |
| Character20::Slot04 | 00653E80 | 00788C88 | 13942 | 0 | 0 | 006574F6 | 0x14 |
| Character20::Slot02 | 00657EA0 | 00788C80 | 5029 | 0 | 0 | 00659245 | 0xC |
| Character20::Slot07 | 0065CD30 | 00788C94 | 42714 | 63 | 100 | 0066756A | 0x26C |
| Character14::Slot06 | 00683550 | 00788D8C | 70695 | 143 | 322 | 00694CF5 | 0x440 |
| Character14::UpdateAlternateState | 00694D00 | call 0068356F | 67912 | 141 | 320 | 006A59BC | 0x3E8 |
| Character14::Slot04 | 006A6330 | 00788D84 | 12470 | 0 | 0 | 006A93E6 | 0x14 |
| Character14::Slot01 | 006A93F0 | 00788D78 | 7272 | 0 | 0 | 006AB058 | 0x4B4 |
| Character14::Slot07 | 006B06F0 | 00788D90 | 28880 | 53 | 100 | 006B78F8 | 0x1E4 |
| Character14::UpdateAlternateEffects | 006B7900 | call 006B0710 | 28542 | 53 | 100 | 006BE9B6 | 0x1E4 |
| Character12::Slot06 | 006BE9C0 | 00788DFC | 69257 | 135 | 320 | 006CFBA5 | 0x41C |
| Character12::Slot04 | 006CFF80 | 00788DF4 | 9333 | 0 | 0 | 006D23F5 | 0x14 |
| Character12::Slot07 | 006D6E40 | 00788E00 | 9448 | 25 | 100 | 006D93F0 | 0x124 |
| Character01::Slot06 | 006D93F0 | 00788E64 | 59898 | 130 | 318 | 006E8130 | 0x384 |
| Character01::Slot07 | 006EF410 | 00788E68 | 14906 | 28 | 100 | 006F2F1E | 0x168 |
| Character02::Slot06 | 006F2F20 | 00788EC8 | 67400 | 138 | 315 | 007039CB | 0x3A8 |
| Character02::Slot07 | 0070BC00 | 00788ECC | 26637 | 35 | 100 | 007124FD | 0x1C0 |
| Character16::Slot06 | 00712500 | 00788F70 | 61750 | 135 | 319 | 00721991 | 0x358 |
| Character16::Slot02 | 00725C00 | 00788F60 | 4878 | 0 | 0 | 00726F0E | 0xC |
| Character16::Slot07 | 00729CC0 | 00788F74 | 26946 | 40 | 100 | 00730706 | 0x2E8 |
| Character17::Slot07 | 007472C0 | 00788FD4 | 39269 | 40 | 100 | 00750D29 | 0x268 |

The former follow-up targets Kaori Slot02/Slot07, Akiko Slot02 and EX Nanase
Slot07 are now accepted, as recorded in the later owner reviews and ledgers.
Their complete sources provide hypotheses for other owners; EFZ's own bytes
remain the authority. Larger state owners can reuse bounded native-reachable
group analysis.
Minagi Slot07 has 87,798 code bytes and should not be mistaken for a small
leaf. Its later complete exact reconstruction is recorded below. The unusually 99-byte Mai effect selector spans cases 401..499;
assuming a universal 100-byte selector would include unrelated padding.

Only inventory names, reviewed origin/boundary ledgers and generated progress
changed for this review. No source, exact recipe or historical certificate was
changed or replayed. Remaining early rendering helpers and the CRT region
still need independent attribution and complete-boundary review.

### VC71 runtime members without relocations

The following complete canonical EFZ.exe bodies are byte-for-byte identical
to named function definitions in the pinned VC7.1 RTM libraries under
.tools/msvc710/Vc7/lib. Function-definition auxiliary records independently
supply every extent; object_functions/object_function reject ambiguous or
overlapping definitions. All 41 selected functions have zero COFF relocations,
so these comparisons omit no byte, address, operand or table. This is stronger
origin evidence than the provisional Ghidra runtime names. The four integer,
stack and SEH compiler helpers are compiler-generated; the other functions
are standard-library code. They do not enter the authored-code denominator.

Reviewed every complete instruction interval and its actual entry/exit paths.
Every direct branch stays on an instruction start inside its own body; there
are no indirect jumps, undecoded bytes, inline CC padding or owned address
tables in this batch. strcmp's final instruction jumps back into its body;
the earlier RET paths and the library's complete definition extent establish
the boundary. Requiring a final RET for every CRT function would be wrong.
No authored source, matches.csv entry or Exact certificate is added.

Member paths below are relative to the named archive's build/intel/mt_obj
(libcmt) or build/intel/st_obj (libc). Ends are exclusive.

| Symbol | Entry | Complete end | Bytes | Library | Member |
| --- | --- | --- | ---: | --- | --- |
| _memset | 00777DC0 | 00777E20 | 96 | libcmt.lib | memset.obj |
| __strnset | 00778180 | 007781AB | 43 | libcmt.lib | strnset.obj |
| _strlen | 007784E0 | 0077856B | 139 | libcmt.lib | strlen.obj |
| __aulldiv | 00779000 | 00779068 | 104 | libcmt.lib | ulldiv.obj |
| __initterm | 007792C8 | 007792E0 | 24 | libcmt.lib | crt0dat.obj |
| __SEH_epilog | 0077951F | 00779530 | 17 | libcmt.lib | sehprolg.obj |
| __aulldvrm | 00779640 | 007796D5 | 149 | libcmt.lib | ulldvrm.obj |
| __fload_withFB | 00779AC5 | 00779B08 | 67 | libcmt.lib | common.obj |
| __errcode | 0077A5EE | 0077A61B | 45 | libcmt.lib | fpexcept.obj |
| __set_exp | 0077A8EC | 0077A916 | 42 | libcmt.lib | util.obj |
| __set_bexp | 0077A955 | 0077A97A | 37 | libcmt.lib | util.obj |
| __sptype | 0077A97A | 0077A9D5 | 91 | libcmt.lib | util.obj |
| __statfp | 0077AA91 | 0077AA9C | 11 | libcmt.lib | fpctrl.obj |
| __clrfp | 0077AA9C | 0077AAA8 | 12 | libcmt.lib | fpctrl.obj |
| __ctrlfp | 0077AAA8 | 0077AACC | 36 | libcmt.lib | fpctrl.obj |
| __fload | 0077B7E4 | 0077B820 | 60 | libcmt.lib | 87cdisp.obj |
| __chkstk | 0077C3C0 | 0077C3FD | 61 | libcmt.lib | chkstk.obj |
| ___sbh_resize_block | 0077CAF6 | 0077CDD5 | 735 | libcmt.lib | sbheap.obj |
| _CPtoLCID | 0077E162 | 0077E191 | 47 | libcmt.lib | mbctype.obj |
| _strncpy | 0077EAE0 | 0077EC04 | 292 | libcmt.lib | strncpy.obj |
| __ZeroTail | 0077F0CE | 0077F100 | 50 | libcmt.lib | intrncvt.obj |
| __CopyMan | 0077F1BF | 0077F1DA | 27 | libcmt.lib | intrncvt.obj |
| __IsZeroMan | 0077F1E6 | 0077F1FF | 25 | libcmt.lib | intrncvt.obj |
| __ShrMan | 0077F1FF | 0077F27A | 123 | libcmt.lib | intrncvt.obj |
| ___dtold | 0077F8F4 | 0077F9AE | 186 | libcmt.lib | cfout.obj |
| __abstract_cw | 0077FA4E | 0077FAE0 | 146 | libcmt.lib | ieee87.obj |
| __hw_cw | 0077FAE0 | 0077FB6E | 142 | libcmt.lib | ieee87.obj |
| __store_str | 0078078A | 007807AA | 32 | libcmt.lib | strftime.obj |
| __store_num | 007807E0 | 00780859 | 121 | libcmt.lib | strftime.obj |
| _strcspn | 00781DA0 | 00781DE6 | 70 | libcmt.lib | strcspn.obj |
| _strcmp | 00781DF0 | 00781E78 | 136 | libcmt.lib | strcmp.obj |
| _LcidFromHexString | 00782069 | 0078209E | 53 | libcmt.lib | getqloc.obj |
| _GetPrimaryLen | 0078209E | 007820BB | 29 | libcmt.lib | getqloc.obj |
| _strncmp | 007829F0 | 00782A29 | 57 | libcmt.lib | strncmp.obj |
| _strpbrk | 00782A30 | 00782A70 | 64 | libcmt.lib | strpbrk.obj |
| ___addl | 00782EE6 | 00782F07 | 33 | libcmt.lib | mantold.obj |
| ___shl_12 | 00782F65 | 00782F93 | 46 | libcmt.lib | mantold.obj |
| ___shr_12 | 00782F93 | 00782FC0 | 45 | libcmt.lib | mantold.obj |
| ___ascii_stricmp | 00784A20 | 00784A6E | 78 | libcmt.lib | _stricmp.obj |
| ___ascii_strnicmp | 00785830 | 00785891 | 97 | libcmt.lib | _strnicm.obj |
| _strncnt | 00785AB8 | 00785AD4 | 28 | libcmt.lib | a_map.obj |

The broader archive inspection also found relocated-body hypotheses; those
remain unreviewed until their original symbol destinations and complete local
data are checked. Equality of only the nonrelocated spans is not a complete
comparison or an origin acceptance in this batch.

Several gaps before the next inventory function contain real code rather than
padding: after 007792E0, 00779530, 0077A916, 0077CDD5, 0077FB6E, 007807AA and
00782A70. Do not extend the reviewed functions to cover these intervals.
The 950-candidate inventory is provisional and omits runtime entries in those
gaps. Next use the corresponding library definitions and actual incoming
references to review and add independently bounded missing owners; do not
blindly import an analyzer inventory or classify the remaining CRT by names.
These findings require no compiler execution, source replay or proof refresh.

### Missing runtime definitions in inventory gaps

Five independently bounded library functions were absent from the original
Ghidra inventory. Each entire code interval below is identical to a named
function-definition auxiliary extent in the pinned VC7.1 libcmt.lib, with
zero relocations. All intervals lie outside the existing instruction body ranges.
Every instruction decodes, every direct branch targets its own instruction
start, and no indirect dispatch or local table occurs. These are reviewed
standard-library definitions, not newly authored or Exact source functions.
They are now added manually to the candidate/origin/boundary ledgers; the
analyzer inventory was not reimported. Candidate count can grow during review.

| Symbol | Entry | Complete end | Bytes | Original library member |
| --- | --- | --- | ---: | --- |
| _strncnt | 00782A70 | 00782A8C | 28 | a_map.obj |
| __initterm_e | 007792E0 | 007792FE | 30 | crt0dat.obj |
| __store_number | 007807AA | 007807E0 | 54 | strftime.obj |
| __abstract_sw | 0077FB6E | 0077FBA7 | 57 | ieee87.obj |
| __get_exp | 0077A916 | 0077A92B | 21 | util.obj |

The available CRT inventory's decoded direct calls/jumps did not supply an
incoming edge to these five definitions; the independent full library byte
identity and definition boundaries establish their presence. Their runtime
reachability is not claimed. This is expected to remain separate from origin
and boundary review of linked but possibly unreferenced runtime members.
The strncnt body is also linked at 00785AB8 from another library member;
byte identity does not establish a unique original translation unit.

The provisional FUN_007782bd inventory entry spans 6,254 bytes but lists only
158 body bytes in two disjoint ranges. Its bounding envelope crosses unrelated
CRT definitions, including __initterm_e. Actual body-range intersection, not
span intersection, establishes that the newly added function is separate.
Review that noncontiguous/shared-tail candidate independently; the envelope
is not evidence for a single 6 KB implementation or ownership of the gap.

The other gap bytes remain unclaimed, notably the VC20XC00 marker followed
by code at 00779538, code at 0077CDD5, additional exponent helpers after
0077A92B and the status wrapper at 0077FBA7. Do not decode the eight-byte
marker as a function entry or merge these gaps into their preceding owner.

### Kaori exact command-recognition owner

Character13::Slot02 at 0x0063B660 is strict Exact in
src/Character13Commands.cpp: all 4,859 bytes, zero differences and relocations
after canonical selected native replay of character-13-slot02. The original
vtable operand 0x00788C00 selects the complete owner, RET at 0x0063C95A,
exclusive end 0x0063C95B; five following CC bytes are excluded before the CPU
owner at 0x0063C960. Reviewed all 1,404 instructions, 223 direct local branches,
the 0xC frame and EBP-0xC receiver. Boundary and authored origin had already
been independently reviewed. Certificate:
docs/evidence/character-13-slot02-exact.json.

All fifteen original-priority circular-history scans are restored. The first
recognizes command 0x5D from the repeated neutral/relative-direction sequence
and 0x80 button, gated by meter == 3000. Subsequent super-motion gates use
meter >= 1000. Keep the signed facing arithmetic, the shared unsigned stage
byte and its explicit == 1 release test, the native != 0 button conditions,
and > 0 terms used to compute command numbers. Flat sequential loops recover
the native early-success return order from provisional nested decompilation.
Shared headers are unchanged; only this new source unit was replayed. The
completed draft was removed. Other Kaori owners and whole-game closure remain
open.

### Remaining renderer origin and boundary review

Reviewed the nine remaining early surface/pixel routines against complete
canonical target instructions. These are authored project renderer code:
they share the engine's DirectDraw lock/unlock and surface-lost handling,
project-specific 320x240/640x480 clipping, palette blend tables and Video
back-surface field at 0x20810. Existing accepted callers bind the five
character kernels and the Present converter; their callee bodies supply the
independent behavior and boundary evidence. They are not CRT routines or
compiler-generated wrappers. Five earlier boundary reviews were preserved;
four previously unreviewed complete boundaries are now recorded separately.

Every code interval decodes contiguously through its own RET. All direct
branches target instruction starts inside the same owner; there are no
indirect dispatches or owned local tables. Only COM virtual calls and the
listed ordinary direct calls leave these bodies. The following 1..15 CC
alignment bytes are excluded. Names for CopySurface640 and DrawRemappedLine
are descriptive/provisional; they add no shared-header declaration or ABI
acceptance. This review adds no source mapping or Exact claim.

| Owner | Entry | Exclusive end | Bytes | Instructions | Local branches | Frame | RET cleanup |
| --- | --- | --- | ---: | ---: | ---: | --- | --- |
| Video::DrawSurface | 00409A90 | 00409DAF | 799 | 230 | 37 | 0x104 | 0x2C |
| Video::CopySurface640 | 00409DB0 | 0040A0AB | 763 | 226 | 37 | 0x104 | 0x30 |
| Video::DrawBlendedSurface | 0040A0B0 | 0040A431 | 897 | 254 | 40 | 0x108 | 0x30 |
| Video::DrawCharacterTint | 0040A440 | 0040A7A1 | 865 | 244 | 37 | 0x108 | 0x30 |
| Video::DrawShadowSurface | 0040A7B0 | 0040AAD6 | 806 | 225 | 33 | 0x114 | 0x30 |
| Video::DrawCharacterSpecial | 0040AAE0 | 0040AE08 | 808 | 232 | 37 | 0x104 | 0x2C |
| Video::DrawRemappedLine | 0040AE10 | 0040B109 | 761 | 179 | 23 | 0xCC | 0x10 |
| Video::FillRectangle | 0040B300 | 0040B434 | 308 | 93 | 16 | 0x84 | 0x14 |
| Video::ConvertBackBuffer | 0040B440 | 0040B5D3 | 403 | 109 | 6 | 0xBC | 0x0 |

CopySurface640 differs from DrawSurface: it clips to 640x480, receives an
explicit destination surface at stack +8 and destination rectangle at +C,
then the source surface at +1C. Both surfaces are locked, with source flags
0x11 and destination flags 1; unlock is destination then source. The saved
ECX value is unused by this body. Do not silently replace its explicit
destination argument with Video's backSurface or infer a free-function ABI
from the unused receiver. Its original keyed/mirrored byte loops retain
body-local ESI/EDI saves, consistent with the five open pixel kernels.

DrawRemappedLine reads four integer endpoint coordinates, forms an inclusive
bounding rectangle and locks Video::backSurface. The actual mapping pointer
is this+0x1E605, the sumBlend row at index 0xE2. It traverses slope-based pixel
runs with a 1.0 floating step; the sign of the original endpoint-difference
product selects normal or mirrored X. Both floating-to-integer calls at
0040AFD5 and 0040B09D target the real __ftol2 and consume the current run Y.
It has one Lock and one Unlock, plus these two direct conversions. Preserve
its inclusive inner comparison, native slope clamp and absence of a separate
endpoint clip. The later [exact source](#video-exact-remapped-line) preserves
all of these operations.

FillRectangle uses the genuine by-value rectangle, byte color, 0x84 frame and
RET 14; its second body-local EDI save encloses the pixel loop. ConvertBackBuffer
uses the original MakeSurfaceRect call at 0040B467, 0xBC frame and in-place
bottom-right-first 2x expansion. All four writes of each source pixel are
owned by the same 403-byte contribution. Natural candidates already exist
in workbench/video-fill and workbench/video-convert-backbuffer; this origin
review does not turn their unresolved codegen into Exact. No source, header,
unit recipe or certificate changed for the origin review.

A selected ConvertBackBuffer experiment tested incremental signed row offsets
from pitch * 239 and pitch * 478, two destination pitch decrements and one
source decrement per row. The four destination byte writes stayed in native
order, and the final negative offsets never formed pointers. This did not
recover the native 403-byte register kernel. The current indexed candidate
reproduced 495 bytes, frame 0xBC and 456 raw differences across the complete
relocated union; the row-offset aggregate grew to 559 bytes, frame 0xD4 and
517 differences. Both builds preserved both COM slots and the independently
bound MakeSurfaceRect field. The row-offset variant was rejected, and no
source or ledger credit changed. TH075's opaque-alpha copy and TH105's
composite texture upload are different Direct3D operations, not alternate
implementations of this in-place DirectDraw expansion.

### Akiko exact command-recognition owner

Character16::Slot02 at 0x00725C00 is strict Exact in
src/Character16Commands.cpp: all 4,878 bytes, zero differences and two
original-bound floating operands after canonical selected replay of
character-16-slot02. Original vtable operand 0x00788F60 selects the complete
owner through RET at 0x00726F0D, exclusive end 0x00726F0E; two following CC
bytes are excluded before 0x00726F10. Reviewed all 1,412 instructions,
228 local branches, 0xC frame and EBP-0xC receiver. Certificate:
docs/evidence/character-16-slot02-exact.json.

All fifteen original-priority history scans are restored. The dedicated 0x5D
motion starts only at meter == 3000 and positionY == 0.0, advances through
neutral and distinct button stages, and abandons that scan on an incompatible
0xE0 button combination at stage 3. This is a break to the next scan, not a
function return or a successful command. A separate normal motion also checks
positionY == 0.0. Both original QWORD operands at 0x00725D45 and 0x00726630
bind the independently verified initialized zero at 0x007872F8. Preserve the
ordered equality semantics, positive command-number terms, single unsigned
stage byte and explicit == 1 release test. Source uses normal C++ loops and
fields. Shared headers are unchanged; only this new source unit was replayed.
The completed draft was removed; large Akiko state/effect owners remain open.

### Kaori exact local-effect owner

Character13::Slot07 at 0x00640710 is strict Exact in
src/Character13Effects.cpp. The complete contribution is 8,880 bytes:
8,708 code bytes through RET at 0x00642913, the 72-byte/18-entry address
table at 0x00642914 and 100 selector bytes at 0x0064295C, ending directly at
the next state owner 0x006429C0. Original vtable operand 0x00788C14,
2,075 instructions, 132 direct branches, the indirect dispatch, all 18
original instruction-start targets, 17 explicit cases (400..411, 495..499),
83 default selectors, 0x14C frame, EBP-0x5C receiver and saved EBX/ESI are
reviewed. Final promoted-source canonical selected replay of character-13-slot07
compares every byte with zero differences. Certificate:
docs/evidence/character-13-slot07-exact.json.

All 99 relocations independently bind 47 direct calls, 32 initialized floating
operands and 20 local operands, including both dispatch addresses and every
table entry. There are 29 ordinary floating-to-integer casts, sixteen rand
calls, nineteen virtual effect emissions and 26 virtual removals; all virtual
receivers remain this. Typed read-only analysis models the real 72-byte spawn
object and the real __ftol2 ST0 input/EDX:EAX result, preserving every cast
input without introducing source ABI wrappers or target patches.

Keep state 496's positive emission condition: states outside 0x53..0x56,
or state 0x53/0x54 with frame > 1. Its active-animation body follows the emit
body in native code. Negative facing offsets use subtraction of the positive
product. In state 497, original successive velocity weights are 1.2/0.7/1.7
for X and 0.6/0.9/1.4 for Y; state 498 uses 1.0/0.5/1.5 and 0.5/0.8/1.2.
Provisional expression trees reversed the first and last terms. Preserve the
actual RNG call/weight sequence even where instruction shapes still agree.

Six original early edges jump directly to loop continuation 0x006428F3,
not an intermediate case-end jump: the spawn branches in states 405..407,
the state-496 burst and the expired state-497/498 branches. Ordinary switch
breaks at those actual source scopes restore all six destinations. Complete
code/table comparison established acceptance, rather than instruction counts
or abstract shapes. Shared headers are unchanged; only this new owner was
replayed. The completed workbench draft was removed. Kaori's large state and
action owners, the open NayukiB state draft and whole-game closure remain open.

### Closed CRT symbol and table review

Eleven further complete bodies reproduce named pinned VC7.1 libcmt.lib
function-definition auxiliary extents after replaying every original-bound
COFF relocation. Each nonlocal destination is independently established by a
previous reviewed native symbol binding, a complete zero-relocation runtime
member, or the canonical PE's actual named IAT entry. COFF addends remain
part of the relocation; no byte or operand is omitted. This closes these
origin/boundary reviews as standard-library code. No authored source, Exact
ledger row, unit recipe or certificate is added, and no native cohort is run.
Byte identity does not establish a unique original source translation unit.

| Symbol | Entry | Exclusive end | Full bytes | Relocations | Library member |
| --- | --- | --- | ---: | ---: | --- |
| _memcpy | 00778600 | 0077893D | 829 | 46 | memcpy.obj |
| ___security_init_cookie | 007796D5 | 0077973B | 102 | 8 | seccinit.obj |
| __raise_exc | 0077A0DD | 0077A382 | 677 | 3 | fpexcept.obj |
| ___sbh_alloc_new_group | 0077C9F0 | 0077CAF6 | 262 | 1 | sbheap.obj |
| __strcats | 0077D7B6 | 0077D7DA | 36 | 1 | setlocal.obj |
| __IncMan | 0077F100 | 0077F14D | 77 | 2 | intrncvt.obj |
| _memmove | 0077F540 | 0077F87D | 829 | 46 | memmove.obj |
| __control87 | 0077FBC8 | 0077FBFA | 50 | 2 | ieee87.obj |
| ___crtInitCritSecNoSpinCount@8 | 007803A8 | 007803B8 | 16 | 1 | initcrit.obj |
| ___add_12 | 00782F07 | 00782F65 | 94 | 4 | mantold.obj |
| ___ld12mul | 007850A0 | 007852D2 | 562 | 5 | tenpow.obj |

The non-copy routines decode through their complete definition boundaries;
all actual direct branches stay within those bodies. Their external bindings
are listed below. The cookie at 0078F050 and check helper at 007781DC were
already independently bound by accepted /GS callers. The floating control and
mantissa helpers were previously verified against complete zero-relocation
library bodies. Kernel32 names and IAT destinations were reread from the
canonical import directory, rather than inferred from a Ghidra label.

| Owner | Original nonlocal bindings |
| --- | --- |
| ___security_init_cookie | ___security_cookie -> 0078F050; __imp__GetSystemTimeAsFileTime@4 -> 007870BC; __imp__GetCurrentProcessId@0 -> 00787118; __imp__GetCurrentThreadId@0 -> 007870E0; __imp__GetTickCount@0 -> 00787114; __imp__QueryPerformanceCounter@4 -> 00787110 |
| __raise_exc | __statfp -> 0077AA91; __clrfp -> 0077AA9C; __imp__RaiseException@16 -> 00787120 |
| ___sbh_alloc_new_group | __imp__VirtualAlloc@16 -> 00787164 |
| __strcats | _strcat -> 00778090 |
| __IncMan | ___addl -> 00782EE6 |
| __control87 | __abstract_cw -> 0077FA4E; __hw_cw -> 0077FAE0 |
| ___crtInitCritSecNoSpinCount@8 | __imp__InitializeCriticalSection@4 -> 00787088 |
| ___add_12 | ___addl -> 00782EE6 |
| ___ld12mul | ___security_cookie -> 0078F050; ___addl -> 00782EE6; ___shl_12 -> 00782F65; ___shr_12 -> 00782F93; @__security_check_cookie@4 -> 007781DC |

Memcpy and memmove each own 829 bytes, including six interleaved address tables
(120 bytes) and 709 code/alignment bytes. Excluding those six data intervals
leaves 251 decoded instructions, fourteen direct local branches and sixteen
indirect dispatches per owner. All thirty table destinations are original
instruction starts inside the same owner. Thirty relocation fields are table
entries and sixteen are code-to-table operands, all replayed. The following
reviewed table scopes account for every inline data byte:

| Owner | Table symbol | Original start | Bytes | Original destination entries |
| --- | --- | --- | ---: | --- |
| _memcpy | LeadUpVec | 00778664 | 12 | 00778670, 0077869C, 007786C0 |
| _memcpy | UnwindUpVec | 007786E0 | 32 | 00778743, 00778730, 00778728, 00778720, 00778718, 00778710, 00778708, 00778700 |
| _memcpy | TrailUpVec | 0077874C | 16 | 0077875C, 00778764, 00778770, 00778784 |
| _memcpy | LeadDownVec | 007787F0 | 12 | 007787FC, 00778820, 00778848 |
| _memcpy | UnwindDownVec | 0077887C | 32 | 0077889C, 007788A4, 007788AC, 007788B4, 007788BC, 007788C4, 007788CC, 007788DF |
| _memcpy | TrailDownVec | 007788E8 | 16 | 007788F8, 00778900, 00778910, 00778924 |
| _memmove | LeadUpVec | 0077F5A4 | 12 | 0077F5B0, 0077F5DC, 0077F600 |
| _memmove | UnwindUpVec | 0077F620 | 32 | 0077F683, 0077F670, 0077F668, 0077F660, 0077F658, 0077F650, 0077F648, 0077F640 |
| _memmove | TrailUpVec | 0077F68C | 16 | 0077F69C, 0077F6A4, 0077F6B0, 0077F6C4 |
| _memmove | LeadDownVec | 0077F730 | 12 | 0077F73C, 0077F760, 0077F788 |
| _memmove | UnwindDownVec | 0077F7BC | 32 | 0077F7DC, 0077F7E4, 0077F7EC, 0077F7F4, 0077F7FC, 0077F804, 0077F80C, 0077F81F |
| _memmove | TrailDownVec | 0077F828 | 16 | 0077F838, 0077F840, 0077F850, 0077F864 |

Some indirect operands intentionally bias a vector base by -4, +16 or +28;
these are the original COFF addends used by the lead/trail/unwind dispatches.
Do not replace an operand with an unadjusted table start or decode the table
entries as x86 instructions. Linear decoding of the entire 829-byte envelope
produces false bad instructions, apparent FS access and INT3 from address
bytes. The original inventory's 672 reachable body bytes exclude additional
alignment instructions; its provisional body ranges were preserved. Complete
boundary review covers the full 829-byte code/data contribution, including
that alignment, independently of the inventory's reachable-body count.

Other relocated runtime hypotheses remain open until all original targets and
local data close.

### Anonymous framed return at 006D2410

The complete native interval is `006D2410..006D241D`: seven instructions,
an ECX spill at EBP-4 and `RET 4`, with no calls, branches or owned data.
Five INT3 bytes separate it from the preceding exact Slot01; three more
separate it from Slot08. Complete decoding proves the boundary independently
of origin. The attested Ghidra project reports no xrefs, and the canonical
file has no matching absolute pointer or near REL32 transfer operand. This
cannot rule out computed calls or identify a source class or argument type.
Do not classify or author a nominal empty method from adjacency alone.

The same complete body is at `0045B850` in verified TH075. Decoding from
four reviewed game-owner starts confirms fourteen direct calls, including
Marisa's three beyond the earlier eleven-call evidence. That supports the
TH075 game origin, not the EFZ origin. Verified TH105 contains no identical
sequence. A separate scan of 248 pinned VC7.1 and Platform SDK archive/object
inputs finds 48 complete relocation-free matches in two debug C++ runtime
archives, spanning ten distinct `imbue`, facet initializer and message-locale
symbols. No release or SDK input has the sequence. This rules out using a
sole byte match to assign a nominal method or library owner. Private result:
`.analysis/nanase-empty-entry/pinned-input-candidates.json`.

### EX Nanase exact local-effect owner

Character12::Slot07 at 0x006D6E40 is strict Exact in
src/Character12Effects.cpp. The complete contribution is 9,648 bytes:
9,448 instruction bytes through RET at 0x006D9327, the 100-byte/25-entry
address table at 0x006D9328 and 100 selector bytes at 0x006D938C, ending
directly at the next state owner 0x006D93F0. Original vtable operand
0x00788E00, 2,179 instructions, 144 direct local branches, indirect dispatch,
all 25 distinct instruction-start destinations, 24 explicit cases
(400..418, 495..499), 76 default selectors, 0x124 frame, EBP-0x5C receiver
and saved EBX/ESI are reviewed. Final promoted-source canonical selected
replay of character-12-slot07 compares every byte with zero differences.
Certificate: docs/evidence/character-12-slot07-exact.json.

All 87 relocations independently bind 38 direct calls, 22 initialized floating
operands and 27 local operands, including both dispatch addresses and every
table entry. All twenty floating conversions use ordinary C++ casts: ten
original player-X and ten player-Y inputs feed the actual __ftol2 helper.
Sixteen rand calls, ten virtual effect emissions and 24 virtual removals
preserve their actual source/receiver order. The existing child arrays at
3154/3254/3354 and scalar fields 3144/3148 require no shared-header changes.

States 409/410 remove their effect when signed field3148 > 0; their active
animation follows the removal body, with the final frame held by decrement.
Preserve that exact positive threshold and state 408's lifetime stores.
State 496 uses the same original positive burst condition and integer-facing
subtractions seen in Kaori, but its own native bytes and complete contribution
were independently compared. Original state-497 velocity weights are
1.2/0.7/1.7 for X and 0.6/0.9/1.4 for Y; state 498 uses 1.0/0.5/1.5 and
0.5/0.8/1.2. The RNG sequence was checked against this owner's actual calls
and floating operands rather than assumed from a sibling.

Five original early jumps go directly to loop continuation 0x006D9307:
the removal branches of states 409/410, the state-496 burst and the expired
state-497/498 branches. Source-level switch breaks restore all five actual
destinations; an intermediate case-end jump was not equivalent for Exact.
Only this new source unit was replayed, with no shared-header edits. The
completed workbench draft was removed. EX Nanase's large state and action
owners and whole-game reconstruction remain open.

### Closed CRT floating conversion follow-up

Five further complete bodies reproduce pinned VC7.1 libcmt.lib function-
definition auxiliary extents after replaying every original-bound relocation.
The previously reviewed strlen, memmove, mantissa and control-word helpers
close their external symbols independently of the provisional Ghidra names.
All 222 decoded instructions and twenty direct local branches were reviewed;
each body ends at its actual RET, with no owned table, omitted byte or EH tail.
These are standard-library origin/boundary reviews, without authored source,
Exact ledger entries, new unit recipes or native cohort replay.

| Symbol | Entry | Exclusive end | Full bytes | Relocations | Library member |
| --- | --- | --- | ---: | ---: | --- |
| __shift | 00779D42 | 00779D5F | 29 | 2 | cvt.obj |
| __RoundMan | 0077F14D | 0077F1BF | 114 | 2 | intrncvt.obj |
| __fptostr | 0077F87D | 0077F8F4 | 119 | 2 | _fptostr.obj |
| __controlfp | 0077FBFA | 0077FC10 | 22 | 1 | ieee87.obj |
| ___mtold12 | 00782FC0 | 0078309E | 222 | 8 | mantold.obj |

Both __shift and __fptostr call _strlen at 007784E0 and _memmove at 0077F540.
__RoundMan calls __ZeroTail at 0077F0CE and __IncMan at 0077F100.
__controlfp calls __control87 at 0077FBC8 after clearing mask bit 00080000.
___mtold12 references the independently bound cookie at 0078F050, calls
___shl_12 at 00782F65 four times and ___add_12 at 00782F07 twice, and finishes
with @__security_check_cookie@4 at 007781DC. All fifteen relocation fields,
including the actual COFF addends, agree in the complete 506-byte comparison.

### Kaori exact action selection

Character13::Slot04 at 0x006390E0 is strict Exact in
src/Character13Action.cpp: 9,512/9,512 bytes, all eighty original-bound
relocations and zero differences after final promoted-source canonical replay
of character-13-slot04. The original vtable operand 0x00788C08, 2,420
instructions, 389 local branches, 0x14 frame, EBP-0x4 receiver and complete
RET at 0x0063B607 are reviewed. Eight CC alignment bytes precede the next
owner at 0x0063B610; this function owns no table or EH tail. Certificate:
docs/evidence/character-13-slot04-exact.json.

The source restores all 37 virtual pose resets, 33 buffered-button clears and
four opponent-facing calls. Thirty-seven direct call operands and 43 floating
operands bind actual canonical destinations and initialized data. Kaori's
0x5D special command requires health below 0xD05, meter >= 3000, grounded Y,
frame flag 8, collision result != 6 and sequence-315 priority; its collision
gate differs from the ordinary cancel gates. The command-0x34 gate retains
the actual duplicated > 1 tests, while later cancels compare against >= 2.

Preserve byte increments for dash/action counters, the native < 1 air-counter
thresholds, (1 - recognizedCommand * 2) direction math and multiplication by
-1 for reversed facing. Floating distance is evaluated before multiplying by
the converted direction. Airborne normal-button branches use positive gates
with common returns; the C-button tree tests airborne actions first, and its
ground throw evaluates both X-distance bounds before opponent Y equality.
These condition and operand orders reproduce the native x87 and branch flow.
Shared headers are unchanged; only this new source unit was replayed. The
completed workbench candidate was removed.

### CRT mantissa conversion callees

Three complete pinned VC7.1 libcmt.lib function-definition extents agree
with the canonical image after all eleven independently bound relocations.
The review covers 486 bytes, 192 decoded instructions and sixteen direct
local branches through the actual terminal returns; no owned tables or EH
contributions are omitted. These establish standard-library origin/boundary
review only, with no authored source or Exact ledger credit.

| Symbol | Entry | Exclusive end | Full bytes | Relocations | Library member |
| --- | --- | --- | ---: | ---: | --- |
| __setdefaultprecision | 0077A062 | 0077A074 | 18 | 1 | fp8.obj |
| __ld12cvt | 0077F27A | 0077F3D2 | 344 | 9 | intrncvt.obj |
| __ld12told | 0077F3FE | 0077F47A | 124 | 1 | intrncvt.obj |

__setdefaultprecision calls __controlfp at 0077FBFA with 00010000 and
00030000 arguments. __ld12cvt calls __IsZeroMan at 0077F1E6 once,
__CopyMan at 0077F1BF twice, __RoundMan at 0077F14D twice and __ShrMan at
0077F1FF four times. __ld12told calls __RoundMan once. Those full callee
contributions were previously compared and reviewed independently; names or
matching relocation-free spans alone are not the basis for this attribution.

### EX Nanase exact action selection

Character12::Slot04 at 0x006CFF80 is strict Exact in
src/Character12Action.cpp: 9,333/9,333 bytes, all 79 original-bound
relocations and zero differences after final promoted-source canonical replay
of character-12-slot04. Original vtable operand 0x00788DF4, 2,386 instructions,
381 local branches, 0x14 frame, EBP-0x4 receiver and terminal RET at
0x006D23F4 are reviewed. Eleven CC alignment bytes precede the next owner
at 0x006D2400; there are no owned tables or EH tails. Certificate:
docs/evidence/character-12-slot04-exact.json.

All 37 virtual pose resets, 33 buffered-button clears and four opponent-facing
calls preserve their actual order. Thirty-seven direct call operands and
42 initialized floating operands bind the canonical destinations. The two
1000-meter command groups deliberately compare frame flag 8 against > 1;
keep those native comparisons. The 0x14 command also checks grounded Y twice.
Air back-dash requires Y < -40.0; its forward counterpart has no such height
check. Ground backward dash selects sequence 163 and increments momentum,
while forward dash selects 164 without that increment.

The ground C-button tree tries throw 220, then forward-facing sequence 210,
then ordinary sequence 203. Unlike Kaori, this ground throw has no opponent-Y
equality gate; its airborne throw still requires opponent Y < 0.0. Preserve
these owner-specific conditions alongside the original direction arithmetic,
byte increments and positive airborne branches with common returns. Final
complete codegen was independently compared with this owner's original bytes;
sibling similarity supplied hypotheses only. Shared headers are unchanged,
only this new source unit was replayed, and its completed draft was removed.

### NayukiB exact local-effect owner

Character17::Slot07 at 0x007472C0 is strict Exact in
src/Character17Effects.cpp. Final promoted-source canonical selected replay
of character-17-slot07 compares all 39,529 bytes and 475 original-bound
relocations with zero differences: 39,269 code bytes through RET at 00750C24,
the 160-byte/40-entry address table at 00750C25 and 100 selector bytes at
00750CC5. The contribution ends at 00750D29, followed by seven CC bytes before
the independently entered owner at 00750D30. Original vtable operand 00788FD4,
8,943 instructions, 484 direct local branches, all forty distinct table
instruction starts, 39 explicit cases, 61 default selectors, 0x268 frame,
EBP-0x5C receiver and saved EBX/ESI are reviewed. Certificate:
docs/evidence/character-17-slot07-exact.json.

The 102 direct call operands bind 49 RandomRange calls, 24 __ftol2 casts,
sixteen rand calls, nine polar-velocity updates, two vertical shakes, the
spawn constructor and reset helper. All 331 floating operands agree with
initialized COFF and canonical data; 42 local relocations cover both dispatch
operands and every address-table entry. The 24 casts take two effect-X and
two effect-Y inputs in states 401/402 and ten player-X/Y pairs in state 496.
All 96 virtual emissions and 39 virtual removals retain their actual order.

States 400..402 remove at Y < -600.0. States 404..409 remove when signed
field3150 <= 0; their orbit calculation evaluates effect velocity times
field3154 for X and (player Y - 50.0) before the scaled effect Y velocity.
Negative vertical velocity selects layer zero. Keep the cost expression
1000 - field314c * 350 and all actual integer field widths. The collision-
response products evaluate effect facing and its weight before opponent
facing. State 421's random velocity multiplies its random range and 0.1
before converting player facing; reversing that order added an x87 spill.

State 495 removes when the player's state is not 0x57 but still executes its
following tick/frame logic. Do not turn that removal into a switch break.
State 496 instead exits after its ten-part burst and field3144 clear. Preserve
all 28 restored early switch exits to original continuation 00750C04, including
state 429's repeated spawn: a jump to the local case end was three bytes
shorter and was not equivalent for Exact. The certificate lists all 28 sites.

State 497 consumes X RNG weights 1.2, 0.7, 1.7 and Y weights 0.6, 0.9, 1.4.
State 498 consumes X weights 1.0 (without an explicit multiply), 0.5, 1.5 and
Y weights 0.5, 0.8, 1.2. Preserve their evaluation/addition order and the native
negative offset additions. These are this owner's original operands, not
assumptions from other characters. Shared headers are unchanged, only this
source unit was replayed, and the completed draft was removed. NayukiB's
larger state candidate remains separately open at its recorded register gap.

### Akiko exact local-effect owner

Character16::Slot07 at 0x00729CC0 is strict Exact in
src/Character16Effects.cpp. Final promoted-source canonical selected replay
of character-16-slot07 compares all 27,206 bytes and 343 original-bound
relocations with zero differences: 26,946 code bytes through RET at 00730601,
the 160-byte/40-entry address table at 00730602 and 100 selector bytes at
007306A2. The contribution ends at 00730706, followed by ten CC bytes before
00730710. Original vtable operand 00788F74, 6,186 instructions, 335 direct
local branches, all forty distinct table destinations, 39 explicit cases,
61 default selectors, 0x2E8 frame, EBP-0x5C receiver and saved EBX/ESI are
reviewed. Certificate: docs/evidence/character-16-slot07-exact.json.

The 133 direct calls comprise 59 __ftol2 casts, 41 RandomRange calls, sixteen
rand calls, six polar-velocity updates, five vertical shakes, two damage
applications, the spawn constructor, reset helper, opponent collision query
and context-effect emission. All 168 floating operands match initialized
COFF and canonical data; 42 local relocations cover both dispatch addresses
and every table entry. The 57 virtual emissions, 54 removals and two opponent
pose resets retain their original receiver and call order.

Ghidra reused uVar5 for frame duration and fourteen AX random results across
disjoint lifetimes in state 423. Treating those random results as duration
assignments introduced false WORD stores and removed fourteen native x87
spills. Inline the actual unsigned-short random results in the seven X/Y
coordinate pairs; frameDuration remains the separately loaded frame duration.
State 423 queries the opponent's CollisionSide, resets the opponent and calls
ApplyDamage(1200, 500.0) on success. State 424's landing instead calls
ApplyDamage(1200, 750.0) and emits one context-owned effect. The source restores
both actual opponent-state and motion-field stores, without shared-header edits.

Keep state 408's positive frame-zero collision/landing gate and its actual
x87 comparison order. State 406 writes spawn type 0x1AE before coordinate
casts, then selects 0x1AF before its first emission; both original member
writes are required. Polar speed clamps compare <= 5 or <= 0, and repeated
child emissions in states 430/432/433 use limits 6/10/7. Twenty explicit
switch breaks restore original early jumps to continuation 007305E1, including
those repeated emissions. State 495's removal still reaches its tick/frame
handling. The final two RNG cases preserve this owner's measured X/Y weights
and accumulation order, including the unmultiplied first X term in state 498.
Only this new source unit was replayed; the completed draft was removed.

Ayu Slot07 at 006EF410 remains a useful next owner, but Character01 still has
an opaque body. Original operands read an int array at this+3150 and a scalar
at this+3148. Recover its complete layout before using named fields, and
compare the actual shared-header consumers if that header changes. This turn
left the shared header unchanged and completed Akiko independently.

### Akane exact local-effect owner

Character02::Slot07 at 0x0070BC00 is strict Exact in
src/Character02Effects.cpp. Final promoted-source canonical selected replay
of character-02-slot07 compares all 26,877 bytes and 300 original-bound
relocations with zero differences: 26,637 code bytes through RET at 0071240C,
the 140-byte/35-entry address table at 0071240D and 100 selector bytes at
00712499. The contribution ends at 007124FD, followed by three CC bytes before
00712500. Original vtable operand 00788ECC, 5,880 instructions, 410 direct
local branches, all 35 distinct table destinations, 34 explicit cases,
66 default selectors, 0x1C0 frame, EBP-0x5C receiver and saved EBX/ESI are
reviewed. Certificate: docs/evidence/character-02-slot07-exact.json.

The 58 direct calls comprise 28 __ftol2 casts, sixteen rand calls, eight
RandomRange calls, two context emissions, the spawn constructor/reset helper,
SetSceneTimer(15) and StartFade(20, 120, 20). Both Context methods use the
original Context receiver; the untyped decompiler omitted StartFade's ECX.
All 205 floating operands agree with initialized COFF and canonical data;
37 local relocations cover both dispatch addresses and every table entry.
The twelve virtual emissions and 33 removals preserve actual call order.

State 405 evaluates each predicted opponent position before its random
horizontal offset. Preserve the facing conversion before the height
expression, division before the facing product, and all three native x87
spills across RandomRange. Four random AX results have lifetimes independent
of frameDuration; do not turn Ghidra's merged variable into duration stores.
States 406..408 use one ordered Y >= (field314c[i] - 15) comparison and a
frame >= 1 gate, rather than the decompiler's boolean inequality or != 0.

State 410's landing emits a Context-owned palette-7 effect and writes 1.5
at Secondary +0xE8. A typed reference into the existing opaque storage
represents that observed double without changing shared headers. States
418/419 retain the original impossible frame == 7 && frame == 12 sound
condition. State 428 uses signed Context selection and player bytes; its
winning freeze uses frame = frame - 1 and clears the opponent's KO delay.
State 496 clears field3148 after the burst, unlike siblings that clear
field3144. Keep all 25 restored early switch exits to 007123EC. The final
RNG cases retain this owner's native X/Y weights and accumulation order,
including negative offset additions and state 498's unmultiplied first X
term. Only this new source unit was replayed; the completed draft was removed.

### CRT readonly literal bindings

Four further complete pinned VC7.1 libcmt.lib function-definition auxiliary
extents compare with zero differences after all seventeen original-bound
relocations: 550 bytes, 208 decoded instructions and 36 direct local branches.
Every branch destination is an instruction start in its own complete body.
These are standard-library origin/boundary reviews, with no authored source,
Exact ledger row or unit recipe added. No compiler cohort was replayed.

| Symbol | Entry | Exclusive end | Bytes | Relocations | Library member |
| --- | --- | --- | ---: | ---: | --- |
| __ms_p5_test_fdiv | 0077A074 | 0077A0B4 | 64 | 3 | testfdiv.obj |
| __decomp | 0077A9D5 | 0077AA91 | 188 | 4 | util.obj |
| ___lc_strtolc | 0077D7DA | 0077D8B6 | 220 | 5 | setlocal.obj |
| ___lc_lctostr | 0077D8B6 | 0077D904 | 78 | 5 | setlocal.obj |

The missing bindings were complete initialized readonly literals, rather
than unknown mutable globals. Each occupies its entire relocation-free COFF
.rdata section at offset zero. All original PE operand destinations contain
the complete same bytes, including string terminators. Floating symbol bits
also agree with their initialized COFF bytes. No relocation is masked and
no operand target is substituted merely because another constant is equal.

| Owner | Original literal address | Full little-endian bytes |
| --- | --- | --- |
| __ms_p5_test_fdiv | 0078BF68 | 00000080ffff4741 |
| __ms_p5_test_fdiv | 0078BF60 | 000000c07e015041 |
| __ms_p5_test_fdiv | 007875C0 | 000000000000f03f |
| __decomp | 007872F8 | 0000000000000000 |
| ___lc_strtolc | 0078C6D8 | 5f2e2c00 |
| ___lc_lctostr | 0078C6E0 | 5f00 |
| ___lc_lctostr | 0078C6DC | 2e00 |

The fdiv test owns both return paths through 0077A0B3. __decomp preserves its
zero/denormal/exponent paths and both calls to previously reviewed __set_exp
at 0077A8EC. The locale parser calls independently reviewed memset at 00777DC0,
strncpy at 0077EAE0 and strcspn at 00781DA0, using the full `_.,` delimiter
string at 0078C6D8. Its success tail at 0077D8B2 jumps backward to the shared
epilogue at 0077D8AD; stopping at the earlier RET would truncate the owner.
The locale formatter calls strcpy at 00778080 and __strcats at 0077D7B6,
with the original `_` and `.` strings at 0078C6E0/0078C6DC. The return and
tail boundaries agree with complete library definitions, independently of
the provisional inventory names. Mutable CRT globals, unresolved callees,
EH and other linked-data cases remain open.

### CRT dynamic fdiv feature entry

__ms_p5_mp_test_fdiv at 0077A0B4 also matches its complete 41-byte pinned
libcmt.lib testfdiv.obj function-definition auxiliary extent after all five
original-bound relocations, with zero differences. The thirteen instructions
include two local conditional branches and the final tail jump at 0077A0D8
to independently reviewed __ms_p5_test_fdiv at 0077A074. Exclusive end is
0077A0DD. This adds standard-library origin/boundary review only, with no
new source or Exact unit.

The canonical named IAT entries bind GetModuleHandleA at 007870C4 and
GetProcAddress at 007870F8. Complete initialized readonly COFF strings match
`KERNEL32` at 0078BF8C and `IsProcessorFeaturePresent` at 0078BF70, including
both terminators. The routine calls the returned function pointer with zero
only after both resolver results succeed; either failure takes the reviewed
fdiv-test tail. The RET at 0077A0D7 does not terminate the complete owner.

A separate inspection found the full sixteen XAMtoTagTab bytes at 0078F0BC
agree with the initialized tail of 87disp.obj's .data section. The candidate
__trandisp1/__trandisp2 routines mask AL to 0x0F before XLAT and finish with
an indirect jump through the input descriptor at [EDX + tag + 0x10]. Their
computed destination set and descriptor ownership remain unreviewed; the
table match alone does not close those owners. They retain unreviewed status.

### Sayuri exact local-effect update

Character09::Slot07 at 0x0044DB60 is strict Exact in
src/Character09EffectUpdate.cpp. Final promoted-source canonical selected
replay of character-09-slot07 compares all 15,595 bytes and 143 original-bound
relocations with zero differences: 15,383 code bytes through RET at 00451776,
the complete 112-byte/28-entry address table at 00451777 and 100-byte selector
at 004517E7. Exclusive end 0045184B precedes five CC bytes and the next owner
at 00451850. Original vtable operand 00788154, 3,519 instructions, 242 direct
local branches, all 28 table destinations, 27 explicit cases, 73 default
selectors, 0x184 frame, EBP-0x5C receiver and saved EBX/ESI are reviewed.
Certificate: docs/evidence/character-09-slot07-exact.json.

The 52 direct calls comprise 34 __ftol2 casts, sixteen rand calls and the
spawn constructor/reset helper. All 61 initialized floating operands and
thirty local relocations agree, including both dispatch addresses and every
table entry. Seventeen virtual emissions and 28 removals preserve original
order. All casts take the original effect/player X/Y inputs. States 408..410
spawn palette-4 children at facing-relative X + 63 and Y - 93; states 411/412
use X + 48 and Y - 53, while state 413 uses X + 43 and Y - 53. State 416's
child instead uses the original effect Y + 160.

State 400 accepts player states 150..156 or 168..170. Its three position
groups use player Y - 56/-37/-64 and facing * 28 + player X. Failure removes
the effect, clears field3148 and exits before advancing the clock. Keep the
native positive range gates and their following shared animation block.
States 401/402/419/420 remove outside camera bounds expanded by twenty or
at Y > 60, decrement field314c, and still advance their clocks. Their
completed animation loop resets frame before incrementing field3154 below
five. State 419 adds 0.01/0.006 to X/Y velocity before its sixth-stage fall;
state 420 instead adds 0.007/0.012. Preserve each actual pair of separate
field3154 < 6 gates, rather than merging them.

States 421/422 decrement tick after its increment while hitstop is positive.
State 495's removal continues through animation; state 496's ten-part burst
clears field3144 and exits. Keep all four restored early switch jumps at
0044DE70, 00450E40, 004511BF and 00451555, each targeting 00451756. The final
two RNG cases preserve this owner's measured weights and addition order,
including negative offset additions and state 498's unmultiplied first X
term. Only the new update unit was replayed. Shared headers and the existing
Character09Effects.cpp owners are unchanged; the completed draft was removed.

### MizukaB exact action selection

Character18::Slot04 at 0x004D2BB0 is strict Exact in
src/Character18Action.cpp: all 11,808 code bytes and 103 original-bound
relocations compare with zero differences after final promoted-source
canonical selected replay of character-18-slot04. Original vtable operand
00788500, 2,995 instructions, 480 direct local branches, 0x14 frame,
EBP-0x4 receiver and terminal RET at 004D59CF are reviewed. There are no
owned tables or alignment bytes before the separately entered owner at
004D59D0. Certificate: docs/evidence/character-18-slot04-exact.json.

All 49 virtual pose resets, 45 buffered-button clears and four facing calls
retain their original order. The 49 direct call operands and 54 initialized
floating operands bind the canonical destinations. The health-gated 0x5A
command uses health <= 3333, 3000 meter and grounded Y before action 314.
The initial 0x34 command retains collision > 1; later cancel gates use >= 2.
Preserve these actual integer comparison immediates and original floating
operand order rather than substituting equivalent source inequalities.

Grounded Y resets field3458. Air back-dash requires Y < -40.0 or positive
field3458; both ground dash directions increment dashMomentumFlag. The late
air-action-179 gate requires field3458 <= 0. Direction calculations evaluate
opponent X - player X before multiplying by 1 - recognizedCommand * 2; the
opposite facing product uses multiplication by -1. Native byte increments,
the two movement-count < 1 gates and positive airborne attack groups recover
the complete codegen. B-button close range uses +/-70, ground C throw uses
strict +/-40, and the airborne C group tries throw 248, forward action 210
and ordinary action 209 in that order. Shared headers are unchanged; only
this new unit was replayed and the completed draft was removed.

### MizukaB exact command recognition

Character18::Slot02 at 0x004D5AD0 is strict Exact in
src/Character18Commands.cpp: all 5,245 bytes and five independently bound
double-zero operands compare with zero differences after final promoted-source
canonical selected replay of character-18-slot02. Original vtable operand
007884F8, 1,518 instructions, 246 direct local branches, 0x0C frame,
EBP-0xC receiver, EBP-0x4 index, EBP-0x5 buttons and EBP-0x6 stage are reviewed.
RET at 004D6F4C ends the owner; three CC bytes precede the CPU owner at
004D6F50. There are no calls or owned tables. Certificate:
docs/evidence/character-18-slot02-exact.json.

The function resets recognizedCommand to 99 and preserves all sixteen
priority-ordered scans through the 180-frame history. The initial 135-frame
scan recognizes command 0x5A through six stages, with grounded Y required at
its first stage and actual competing-button cancellation gates. The action
owner separately enforces that command's health/meter/grounded requirements.
Remaining scans cover facing-sensitive motions, a five-frame release edge,
four attack buttons and the two movement commands. Keep their actual window
starts, direction arithmetic and high-button result weights. All five
original floating operands bind initialized double zero at 007872F8.

The fifth scan has an original asymmetric result: after reaching stage three,
a later attack button returns a 0x50-based result, while a button on the final
direction frame returns a 0x14-based result. Both paths use the same three
button-mask weights. The sixth scan uses 0x14 on both paths. Do not normalize
the fifth scan to its neighbor or another character; the complete original
code comparison verifies these distinct stores. One real unsigned-byte stage
represents both motion stages and the release scan's zero/one state without
extra locals. Shared headers are unchanged; only this new unit was replayed
and the completed draft was removed.

### Nagamori exact local-effect update

Character06::Slot07 at 0x004B6680 is strict Exact in
src/Character06Effects.cpp. Final promoted-source canonical selected replay
of character-06-slot07 compares all 40,445 bytes and 538 original-bound
relocations with zero differences: 40,101 code bytes through RET at 004C0324,
the complete 244-byte/61-entry address table at 004C0325 and 100 selector
bytes at 004C0419. Exclusive end 004C047D precedes three CC bytes and the
VectorAngle owner at 004C0480. Original vtable operand 00788418, 8,962
instructions, 586 direct local branches, all 61 table destinations, sixty
explicit cases, forty default selectors, 0x1B0 frame, EBP-0x5C receiver and
saved EBX/ESI are reviewed. Certificate:
docs/evidence/character-06-slot07-exact.json.

The ninety direct calls comprise 62 __ftol2 casts, sixteen rand calls, five
MarkEffectCollision calls, two VectorAngle calls, two opponent polar-velocity
updates, one Context fade and the spawn constructor/reset helper. All 385
floating operands agree with initialized COFF and canonical data; 63 local
relocations cover both dispatch addresses and all table entries. The 57
virtual emissions and 69 removals retain their original receiver/order.
The proximity calls use their reviewed four-short signature. Both angle
calls use this object's pose base at +8, and both polar updates use the
opponent's pose address at +8. State 447 calls StartFade(3, 6, 9).

The provisional decompilation inverted several x87 comparisons in homing
states 411..413. Native Y steering subtracts velocity when effect Y is
greater than player Y - 70; recovery requires effect Y strictly between
player Y - 70 and player Y - 20, and X strictly within player X +/-10.
Restore those coordinate-minus-threshold expressions before comparing with
the effect coordinate. Both velocity components clamp with strict < -2.0
and > 2.0 gates. Preserve the native > 1 and >= 2 integer comparison forms
at their distinct sites, and evaluate the effect-velocity address before
the facing-weight conversion. Complete native comparison verifies these
orders and thresholds, including the parity branches.

State 417 decrements field3150 while holding player hitstun at 1200, zeroing
meter and holding opponent status. Its terminal path clears those holds,
removes the effect and releases the opponent with original health/knockback
stores before exiting. Nine collision-triggered branches also exit before
the alternative clock path. Together with the burst and two expiry branches,
all thirteen restored early switch jumps target original continuation
004C0304; the certificate lists each instruction. Final RNG weights, negative
offset additions, fade-at-<10 and removal-at-<0 gates retain native order.

The source uses the existing same-layout Nagamori helper declaration at
workbench/nagamori-helper/CharacterViews.h, also required by the accepted
proximity implementation. Neither that header nor shared headers changed;
only the new update unit was replayed. The existing per-unit declaration
boundary does not establish whole-program ODR/linkage closure. The completed
effect draft was removed; retain the helper header for both accepted units.

### MizukaB exact local-effect update

Character18::Slot07 at 0x004DB160 is strict Exact in
src/Character18Effects.cpp. Final-source selected replay of
character-18-slot07 compares all 52,568 bytes and 561 original-bound
relocations with zero differences: 52,180 code bytes through RET at 004E7D33,
the complete 288-byte/72-entry address table at 004E7D34 and 100-byte selector
at 004E7E54. Exclusive end 004E7EB8 precedes eight CC bytes and the next
owner at 004E7EC0. Original vtable operand 0078850C, 11,837 instructions,
876 direct local branches, all 72 table destinations, 71 explicit cases,
29 default selectors, 0x22C frame, EBP-0x5C receiver and saved EBX/ESI are
reviewed. Certificate: docs/evidence/character-18-slot07-exact.json.

The 107 direct calls comprise 48 floating conversions, fifteen RandomRange
calls, sixteen rand calls, four opponent ResetFrame calls, five ApplyDamage
calls, five Context emissions, eleven effect-slot polar updates, one Context
fade and the spawn constructor/reset helper. All 380 initialized floating
operands and 74 local relocations agree with their original destinations.
Twenty-one virtual local emissions, 89 removals and five opponent virtual
ResetPose calls preserve actual receivers and order. The relocation check
rejected an initial ResetPose binding for 0040F1E0: that independently accepted
74-byte function is ResetFrame; ResetPose is 0040F110. Neither virtual dispatch
nor a qualified base pose reset substitutes for frame motion reset. State 419
resets frame motion before virtual pose on capture, but reverses their order
on release. The fade uses actual arguments (9, 3, 12).

Preserve these original-byte findings:

- States 417/418 activate for player states 250/251 at subframe 13 only when
  effect frame is 5..37. The alternative player states 262/263 at subframe 14
  do **not** share that frame restriction. Activation and hold paths exit
  before the common animation clock; state 419's two collision transitions
  and hold branch likewise exit immediately.
- State 437 physically precedes state 421 in the native switch body. Keep
  this genuine case ordering. States 444..451 transition on a positive
  collision counter before clocking; gravity requires effect frame > 0.
  Their first landing changes group zero to one, while a later landing
  removes the effect and exits immediately.
- State 440's three captured-pose transitions, successful random escape,
  removal at the group-one timeout and completed final clock each exit at
  their original point. Damage branches retain 1800/3500/6500 with argument
  50.0; the other two damage sites use 5900/500.0 and 800/750.0. Removing
  an effect does not generally authorize skipping later statements elsewhere.
- States 461..463 retain integer coordinate evaluation before RandomRange,
  full-width array addition before the spawn WORD store, and immediate exits
  after repeated-frame updates. States 464/466/469 remove immediately for
  player subframes 50..149 and retain the original >= 39 effect-frame gate.
  Their two owner stores around spawn initialization are both present.
- State 470 keeps X plus the converted facing product in the original x87
  evaluation order and both owner stores. State 457's facing byte assignment
  of 0xFF intentionally emits the original signed-byte -1 representation;
  VC7.1 reports constant truncation for that source spelling.
- State 496 exits after its burst and field3144 clear. States 497/498 retain
  each random draw's original multiplier and summation order, including the
  negative floating additions, and exit immediately on a negative lifetime.

The existing Character18 field view suffices; no shared declaration changed.
Only this complete owner was replayed. The completed workbench draft was
removed. TH075/TH105 effect ownership and early-exit findings are useful
hypotheses, but this acceptance comes from EFZ's full original bytes and
independently bound operands. Large state owners and CRT dynamic descriptors
remain open independently.

### CRT static integer conversion and locale array review

Eight complete pinned VC7.1 libcmt.lib definitions now have reviewed
standard-library origins and complete boundaries: 384 code bytes, seven
independently bound relocations, 176 decoded instructions and 23 direct
local branches. Every byte agrees after materializing all original operands.
These are origin/boundary findings, without authored source or Exact credit.

| Symbol | Entry | Exclusive end | Bytes | Relocations | Library member |
| --- | --- | --- | ---: | ---: | --- |
| _xtoa | 00777F17 | 00777F55 | 62 | 0 | xtoa.obj |
| _x64toa@20 | 00777FC0 | 0077802D | 109 | 1 | xtoa.obj |
| __itoa | 00777F55 | 00777F7F | 42 | 1 | xtoa.obj |
| __ltoa | 00777F7F | 00777FA6 | 39 | 1 | xtoa.obj |
| __ultoa | 00777FA6 | 00777FC0 | 26 | 1 | xtoa.obj |
| __i64toa | 0077802D | 0077805E | 49 | 1 | xtoa.obj |
| __ui64toa | 0077805E | 00778079 | 27 | 1 | xtoa.obj |
| _TestDefaultCountry | 00781F68 | 00781F86 | 30 | 1 | getqloc.obj |

Both static helper extents come from COFF function-definition auxiliary
records. _xtoa takes the value in EAX and buffer in ECX, with radix/sign on
the stack. The original wrappers supply those actual locations and use the
same helper for signed and unsigned 32-bit conversion. _x64toa@20 takes its
buffer in EAX and four stack DWORDs, returning with RET 0x10 despite its
symbol suffix. Its only call binds independently reviewed __aulldvrm at
00779640. Preserve these observed optimized internal contracts; the decorated
name alone does not justify a conventional external ABI declaration.

The five wrapper calls bind these already fully reviewed helpers, rather
than inferring helper identities from the wrappers' expected names. All
conversion loops, digit reversal branches and complete return cleanup were
inspected. __ultoa at 00777FA6 was absent from the Ghidra inventory; its full
26-byte named definition and original callee binding establish the gap
between __ltoa and _x64toa. Its instruction interval intersects no existing
body range. It was added manually to the three ledgers, without reimporting
private inventory or claiming runtime reachability. Static symbol review
also resolves the old xtoa/FID-conflict x64toa provisional names. Matching
library definitions do not establish a unique original translation unit.

_TestDefaultCountry compares its incoming WORD against all ten entries of
___rglangidNotDefault, then returns zero on a match and one otherwise. Its
complete twenty-byte relocation-free readonly COFF section at offset zero
matches the actual original operand 0078D464:
`0c0c1a0c071036040c082d0403040c1010081d08`.
The ten WORDs are 0C0C, 0C1A, 1007, 0436, 080C, 042D, 0403, 100C, 0810,
081D. The final false-return block at 00781F83..00781F85 follows the earlier
RET at 00781F82 and remains inside the complete owner. The next function
begins at 00781F86. No mutable CRT global or computed descriptor target was
bound speculatively; those unrelated review gaps remain open.

### Kano exact local-effect update

Character20::Slot07 at 0x0065CD30 is strict Exact in
src/Character20Effects.cpp. Final-source selected replay of character-20-slot07
compares all 43,066 bytes and 508 original-bound relocations with zero
differences: 42,714 code bytes through RET at 00667409, the complete 252-byte
address table at 0066740A and 100-byte selector at 00667506. Exclusive end
0066756A precedes six CC bytes and the next owner at 00667570. Original
vtable operand 00788C94, 10,017 instructions, 596 direct local branches,
all 63 distinct table targets, 62 explicit cases, 38 default selectors,
0x26C frame, EBP-0x5C receiver and saved EBX/ESI are reviewed. Certificate:
docs/evidence/character-20-slot07-exact.json.

All 190 direct calls retain original receivers and arguments: 98 floating
conversions, 48 pose-angle calls, fourteen RandomRange calls, sixteen rand
calls, six effect-slot polar updates, four vertical shakes, one damage call,
one Context emission and the spawn constructor/reset helper. All 253
initialized x87 literals and 65 local relocations match their actual PE
destinations. Fifty-four virtual emissions and eighty removals remain in
original order. No shared declaration changed; only this owner was replayed.

Preserve the following original-byte findings:

- States 414..418 steer around opponent Y minus 50.0 and clamp strictly
  outside +/-1.5. The subtract branch requires effect Y above that adjusted
  opponent Y. Positive collisions except value six, or positive effect Y,
  transition before clocking only while effect frame < 14.
- State 431 keeps ordered player Y == 0.0 and strict X +/-30 bounds, its
  separate pose/hold early exits, and the original >2400 / >9 counter gates.
  State 423 converts the full RandomRange WORD without sign extension;
  random-result lifetimes are separate from animation duration/count.
- State 440 launches after counter >2 at tick zero. States 441/442 instead
  use counter >2 and their independent timer >15, with burst limits two/four.
  Each preserves all sixteen physical angle calls, original X operand order,
  repeated side tests and thresholds 70/55/40/25 versus 110/125/140/165.
- Native case 445 precedes 444. States 443/444/445 exit immediately after
  repeated-frame counter updates. Collision transitions in 404/412/435..439
  and negative lifetimes in 497/498 also exit before the common clock.
  Other removal sites still perform subsequent original statements.
- State 455 retains X plus the facing product in the original x87 evaluation
  order, and the two consecutive sound writes (28 then 6). State 456 emits
  Context type 52 at Y -87, sets opponent state 101/hitstop 9999 and calls
  ApplyDamage(5000, 850.0). RNG draws, multipliers and negative floating
  additions in 497/498 retain their original order.

The completed workbench draft was removed. Kano's large state candidate
remains independently unfinished; accepting this effect owner does not close
that register gap or whole-product/runtime work.

### Kano exact action selection

Character20::Slot04 at 0x00653E80 is strict Exact in
src/Character20Action.cpp: 13,942/13,942 bytes and 107 original-bound
relocations, zero differences after final-source selected replay. Complete
boundary ends at 006574F6 after RET at 006574F5, followed by ten CC bytes
before Slot01 at 00657500. Original vtable operand 00788C88, 3,444 decoded
instructions, 555 local branches, 0x14 frame and EBP-0x4 receiver are reviewed.
All 52 virtual pose resets, 48 ClearBufferedButtons calls, four FaceOpponent
calls and 55 initialized floating operands retain native inputs/order.
Certificate: docs/evidence/character-20-slot04-exact.json.

Nineteen original charged branches test field3150 >=10000 after state
selection, set subframe seven, clear its clock and leave charge at the
original per-action value: zero, 2500, 5000 or 7500. Keep their common return
after the conditional stores. The low-health command 0xAD is restricted to
states 168/169, health **<3333**, meter >=3000 and ground Y ==0, selecting
state 315. It does not inherit MizukaB's <=3333 threshold.

The initial command-0x34 cancel has asymmetric collision-six handling:
field0118 >=500 with collision result >1 can use the resource path, whereas
the positive field0120 alternative additionally rejects collision six.
Do not merge those tests into one shared rejection. Later action gates retain
their native >=2 comparison spelling. Direction products evaluate opponent X
minus player X before multiplying by 1-2*command; byte action/dash counters
use their actual increments. Two complete airborne button gates retain their
positive sequence/frame/collision conditions and original shared returns.
No shared header changed, no other unit was replayed, and the completed
action draft was removed. Kano's state and command owners remain separate.

### Kano exact command recognition

Character20::Slot02 at 0x00657EA0 is strict Exact in
src/Character20Commands.cpp: 5,029/5,029 complete native bytes, zero COFF
relocations and zero differences after final-source selected replay. All
1,453 instructions, 223 local branches, vtable operand 00788C80, 0x0C frame,
EBP-0xC receiver, index at -4, buttons at -5 and stage at -6 are reviewed.
RET at 00659244 ends the owner at 00659245, before eleven CC bytes and the
next function at 00659250. Certificate: docs/evidence/character-20-slot02-exact.json.

All fifteen priority-ordered scans retain the original 180-byte circular
history arithmetic. Their start offsets from the write cursor are
90, 105, 90, 90, 120, 135, 135, 135, 175, 90, 90, 135, 135, 135, 135;
each exclusive end is cursor+180. The default command remains 99.
The first meter-gated motion returns a button-adjusted 0xAA base when the
button follows the final direction, but a 0xA0 base when both arrive at the
same history entry. Preserve that observed asymmetry. The ninth scan requires
bit 8 clear and then set within five frames, producing command six; it is a
rising-edge test, despite the provisional decompiler boolean suggesting
release state. Facing-dependent directions, state-96 command 53 and the
remaining movement/button priorities remain distinct. No shared-header edits,
other owner replay or completed draft remains for this unit.

### Ikumi alternate-effect shared declaration integration

The original normal-effect owner at 006B06F0 calls the separate complete
owner at 006B7900 when the signed alternateMode byte equals 1. The genuine
nonvirtual `Character14::UpdateAlternateEffects()` declaration is now in
src/CharacterViews.h. Object layout and the existing vtable are unchanged.
This shared-header edit required the actual consumer scope: 298 accepted
owners in 171 source files, plus three unfinished state candidates. All 298
accepted owners were compiled serially with pinned VC7.1 and compared in
full against EFZ.exe: 1,916,112 contribution bytes, zero differences. Their
public certificates and exact ledger rows now contain those actual reports.
Three older single-report certificates were normalized to the existing
reports-array format while replacing them with their fresh comparisons.

Adding this declaration advances generated $L/$SG symbol numbers by one.
Only those aliases changed in 56 consumer recipes; native destinations,
local offsets, complete extents and compiler profiles did not change. Every
relocation passed the full comparison. All 25 generated string sections were
also checked in full against the independently bound native destinations,
including terminating zero bytes. This was the shared header's actual
consumer scope, not an unrelated whole-repository cold cohort.

Character10::Slot06, Character19::Slot06 and Character17::Slot06 were each
compiled before and after the declaration. Their complete COFF contribution
bytes remained identical at 63,551 / 59,145 / 57,459 bytes, with the same
1,433 / 1,205 / 1,333 relocation locations, types and destinations. Only
compiler-generated symbol aliases advanced. Their existing codegen gaps
remain open; none gained Exact credit. The isolated Nagamori helper header
was not changed and remains required by its two accepted consumers.

### Ikumi complete normal and alternate local effects

Both complete Ikumi effect owners are strict Exact after canonical selected
replay of their final sources using the accepted shared declaration:

| Owner | Entry | Source | Complete bytes | Relocations |
| --- | --- | --- | ---: | ---: |
| Slot07 | 006B06F0 | src/Character14EffectUpdate.cpp | 29,192 | 294 |
| UpdateAlternateEffects | 006B7900 | src/Character14AlternateEffects.cpp | 28,854 | 293 |

Each comparison has zero differences across all code, both owned tables and
every relocation. Normal Slot07 calls the nonvirtual alternate owner at
006B0710 only when the signed alternateMode byte equals 1, then returns.
Other byte values use the normal path; do not replace this equality with a
nonzero test.

The reviewed alternate boundary contains 28,542 code bytes, the complete
53-entry address table at 006BE87E and the 100-byte selector at 006BE952,
ending at 006BE9B6. All 6,505 instructions, 422 local branches, 53 distinct
table destinations, 52 explicit cases and 48 default selectors are checked.
Its final RET at 006BE87D precedes both tables; the ten following CC bytes
are excluded before the next owner at 006BE9C0. The native frame is 0x1E4,
with the receiver at EBP-0x5C and saved EBX/ESI. Certificate:
docs/evidence/character-14-alternate-effects-exact.json.

All 207 calls retain their original inputs/order: 63 floating conversions,
sixteen rand calls, ten RandomRange calls, three polar-velocity updates,
one spawn constructor, one spawn reset, 67 virtual emissions and 46 virtual
removals. All 144 initialized floating operands and 55 local relocations
are independently original-bound and compared, including both owned tables.

The normal owner contains 28,880 code bytes, its complete 53-entry address
table at 006B77C0 and selector at 006B7894, ending at 006B78F8. Its original
vtable operand is 00788D90 in vtable 00788D74. All 6,581 instructions, 434
local branches and the 0x1E4 frame are reviewed. RET 006B77BF precedes the
tables; the eight following CC bytes are excluded before 006B7900. It has
208 actual calls, adding only the alternate-owner call to the totals above,
and the same 144 initialized floating operands and 55 local relocations.
Certificate: docs/evidence/character-14-slot07-exact.json.

Preserve the following native behavior and codegen findings:

- States 420..422 exit immediately after transitioning to 430 when the
  player state is in 50..149. The later proximity gates use ordered strict
  comparisons, with distinct frame windows for all three states. State 421
  lands through its own frame-55 early exit and velocity reset.
- States 472..474 first handle the initial positive vertical velocity and
  exit after moving to frame 1. State 472 permits recovery at frame >0;
  states 473/474 require positive vertical velocity. Recovery requires strict
  X offsets inside (-15,15) and Y offsets inside (-50,0). A grounded miss
  changes to 476 with layer zero and exits before animation advances.
- Alternate recovery adds 10 / 30 / 50 to field3150 and saturates at 1260.
  State 476 instead adds five at frame 4 with strict X bounds and player
  positionY ==0, then advances directly to frame 7 and exits.
- Preserve every early switch exit in 406/411/413/422/429/435..438/497/498,
  the four original random-expression forms, integer subtraction order and
  the original negative floating additions. Compiler-equivalent-looking
  reordered conditions need not reproduce the native branch form.

The normal and alternate implementations have real mode-specific behavior.
Normal state 420 sets its proximity flag at frame 27 instead of alternate
frame 31, decelerates by 0.07 instead of 0.045, jumps frame 12 to 27, and
retains the original negative repeat-count gates. Alternate mode instead
allows its initial eight repeats and later one-repeat gate. State 429 starts
with four versus two hits. Normal state 439 also raises field313c after a
positive effect collision result; the alternate variant omits that store.

Normal recovery adds 10 / 30 / 50 / 8 to field3148 only while field314c <8.
At field3148 >=100 it resets that accumulator, increments field314c and
saturates the latter at eight. This is distinct from the alternate field3150
accumulator and 1260 saturation; do not merge their update rules. In
particular, preserve native >=100 rather than Ghidra's equivalent 99< form,
which changes the VC7.1 comparison immediate.

Only the two new owners were replayed after the separate shared-header
checkpoint; no additional shared declaration or existing accepted source
changed. The completed Ikumi workbench sources and temporary isolated view
were removed. The separately accepted Nagamori helper view remains required.
Ikumi Slot04 at 006A6330 and Slot01 at 006A93F0 are substantial open owners
with existing fields; unrelated large state codegen gaps remain open.

### CRT strcpy and strcat shared copy owner

The pinned VC7.1 libcmt.lib member strcat.obj independently establishes both
standard-library origins and complete boundaries below. Its entire 248-byte,
relocation-free .text contribution equals canonical EFZ.exe at 00778080,
including the internal alignment interval. Both symbol extents come from
COFF function-definition auxiliary records, rather than the first RET or
Ghidra's provisional FUN names. These are origin/boundary findings only;
no authored source or Exact credit was added.

| Symbol | Entry | Exclusive end | Owned bytes | Instructions | Direct branches |
| --- | --- | --- | ---: | ---: | ---: |
| _strcpy | 00778080 | 00778087 | 7 | 3 | 1 |
| _strcat | 00778090 | 00778178 | 232 | 85 | 22 |

_strcpy saves EDI, loads the original destination and jumps from 00778085
to the named copy_start label at 007780F5 inside the complete _strcat owner.
This external tail is explicitly reviewed with its owning function; the
seven-byte entry is not a self-contained copying loop. Both entry contracts
reach the same source load at [ESP+0xC], preserve the saved EDI and return
the original destination from [ESP+8]. _strcat first scans its destination
with aligned/unaligned paths, then enters the same shared copy loop.

All aligned scanning, source-alignment, word-copy and zero-byte tail paths
were decoded. Every one of _strcat's 22 direct branches targets a reviewed
instruction start. Its RET blocks at 00778159, 00778166, 0077816F and
00778177 all belong to the complete owner, including the three tails after
the first return. Neither definition has calls, indirect dispatch, linked
operands or relocations. Full-section equality also checks every named local
COFF label and the nine alignment bytes at 00778087..0077808F; those bytes
are excluded from both owned extents. Eight following CC bytes at
00778178..0077817F separate the complete owner from the already reviewed
__strnset at 00778180. The old inventory names were corrected in place;
no private inventory import or candidate-count expansion was needed.

### Ikumi complete exact action selection

Character14::Slot04 at 006A6330 is strict Exact in src/Character14Action.cpp:
12,470/12,470 bytes, 95 independently original-bound relocations and zero
differences after canonical selected replay of the final source. All 3,112
instructions and 522 local branches are decoded and reviewed. The complete
RET at 006A93E5 is followed by ten excluded CC bytes before Slot01 at
006A93F0. Original vtable operand 00788D84 in vtable 00788D74, the 0x14
frame and receiver at EBP-0x4 establish the owner. Certificate:
docs/evidence/character-14-slot04-exact.json.

All 90 calls retain their actual order: 45 virtual pose resets, 41 buffered
button clears and four facing updates. Every one of the 45 direct-call and
50 initialized floating operands binds independently to the canonical PE.
No owned tables, linked-data guesses or unsupported relocations are hidden.
The existing Character14 field view suffices; no shared-header changes or
other-owner replay were needed.

Preserve the native health <3333 super gate, meter thresholds, signed-byte
buffer timer, collision-two comparisons after the distinct initial cancel,
ordered x87 conditions and facing-relative subtraction/product order.
Seven special-action branches select a stronger state when field314c >5 or
field3150 >0, otherwise a middle state when field314c >2. Both consume one
field314c only when field3150 ==0. Preserve each successful branch's return
and the default branch's return: collapsing them loses seven native jumps.
The field315c special chooses state 315, then overrides to 316 or 317 for
values two or three, with a positive conditional store before its return.

The third attack-button path handles the dash attack first, then the air
branch, then ground crouch/standing selection. Its air throw requires facing
input, neutral vertical input, strict X offsets inside (-100,100) and an
airborne opponent. It then checks sequence priority, opponent state outside
50..156, frame flags and cancellation in that order. The ground throw uses
strict (-30,30) X bounds, nonzero horizontal input and the same excluded opponent-state
interval; preserve its distinct test ordering. Failed throws fall back to
states 209 or 203 under their independent priority/cancel gates. Reversing
Ghidra's negative clauses into positive native branches recovers the ordered
NaN-sensitive x87 comparisons and complete original layout.

The completed action draft was removed. The selected final-source comparison
closes only this owner; Ikumi Slot01 at 006A93F0 and larger state candidates
remain independently open. Cross-game and other-character action structures
supplied hypotheses; the full EFZ owner bytes remain acceptance authority.

### Ikumi complete exact resource-gauge renderer

Character14::Slot01 at 006A93F0 is strict Exact in src/Character14Render.cpp:
7,272/7,272 bytes, 48 independently original-bound call relocations and
zero differences after canonical selected replay of the final source. The
full owner has 1,965 instructions, 61 local branches, 36 MakeSurfaceRect
calls and twelve DrawSurface calls. All destinations bind the original
0040C590 and 00409A90 helpers. Original vtable operand 00788D78 in vtable
00788D74, the 0x4B4 frame, receiver at EBP-0x4B4 and saved ESI are reviewed.
RET 006AB057 ends the owner at 006AB058; eight excluded CC bytes precede
Slot08 at 006AB060. Certificate: docs/evidence/character-14-slot01-exact.json.

The actual field3150 gates select the normal or alternate gauge. Zero draws
the pattern-43 backdrop and pattern-38 partial icon, with width
field3148 * frame.width /100. Positive values draw pattern 44 and a
pattern-42 fill with width field3150 * frame.width /1260. Negative values
pass neither gate. Normal partial position follows the completed icon count:
left field314c *8 +50 -u; right 270 -field314c *8 +u -clipped_width.
All gauge draws use Y=31-v and the original texture/colorKey operands.

Eight separate normal icon slots retain their native per-slot gates and
8-pixel spacing: left X bases 50..106, right bases 270..214. Each eligible
slot selects pattern 41 when count <9, then overrides to pattern 40 at <6
and pattern 39 at <3. Preserve all three independent assignments, the outer
positive-count gate and the first slot's own positive-count gate. These
are complete original branches, not a newly introduced generic icon loop.
The width clipping applies equally to source and destination rectangles,
including the mirrored right-side origin.

Natural nested lifetimes for destination SurfaceRect, PatternFrame and source
SurfaceRect reproduce all original temporary copies and the entire frame.
Keep field *frame.width multiplication order: the reversed spelling removes
ten original register moves in VC7.1 /Od. Likewise use the native
270 -field314c *8 subtraction before adding u, rather than multiplying by
negative eight; that alternative changes both arithmetic and register code.
No padding, fake ABI, assembly or byte patches were introduced. No shared
header or other accepted source changed, and only this owner was replayed.
The completed renderer draft was removed. The remaining Ikumi state pair is
separate: Slot06 at 00683550 owns 71,589 bytes including its complete tables;
its alternate owner at 00694D00 owns 68,796 bytes. Normal Slot06 calls the
alternate member at 0068356F only when the signed mode byte equals 1, then
returns. Both complete reviewed boundaries are already in the ledger. The
real UpdateAlternateState declaration is still absent from the shared view;
recover the complete candidates before planning that declaration's actual
consumer replay. Do not accept either inventory code-size-only interval.


### Ikumi alternate-state shared declaration integration

The genuine nonvirtual UpdateAlternateState declaration is now integrated in
src/CharacterViews.h, matching the original call at 0068356F to 00694D00.
The shared Character14 definition and the isolated candidate view have the
same complete fields and members; neither its layout nor vtable changes.
Both promoted source bodies retain their zero-difference candidate bodies.

The actual shared-header scope was compiled serially with pinned VC7.1:
302 accepted owners in 175 source files, 1,993,900 complete contribution bytes,
all zero-difference. Their 168 public certificates and corresponding match
rows now contain those actual fresh comparisons. All 25 generated string
sections also equal their complete original destinations including terminators.
The only recipe changes are generated $L/$SG aliases advancing by one in 58
consumers; original destinations, offsets, extents and profiles are unchanged.
The three already unfinished Character10/19/17 state candidates were compiled
before and after the declaration and retain identical complete COFF payloads,
source identities and relocation locations/types/targets, apart from those
compiler-generated aliases. Their known gaps remain open.

The following source-specific canonical comparisons now accept both final
state owners using this shared declaration. The completed isolated Ikumi
context has been removed. The separate accepted Nagamori helper view is
unchanged and remains required by its consumers.

### Ikumi complete exact state pair

Both complete state owners are strict Exact after canonical selected replay
of their final sources using the integrated shared declaration:

| Owner | Entry | Source | Complete bytes | Relocations |
| --- | --- | --- | ---: | ---: |
| Slot06 | 00683550 | src/Character14State.cpp | 71,589 | 1,575 |
| UpdateAlternateState | 00694D00 | src/Character14AlternateState.cpp | 68,796 | 1,524 |

Each comparison has zero differences across the complete code, both owned
tables and all independently original-bound relocations. The alternate owner
retains the following reviewed code and table scopes.
Its 67,912 code bytes end at RET 006A5647. The complete 141-entry address
table at 006A5648 and 320-byte selector at 006A587C end at 006A59BC;
four following CC bytes are excluded before the constructor at 006A59C0.
There are 140 explicit states, 180 default selectors, 18,587 instructions
and 1,661 reviewed local branches. The native frame is 0x3E8, with the
receiver at EBP-0x54 and saved ESI. Certificate:
docs/evidence/character-14-alternate-state-exact.json.

All 779 actual calls retain their original receivers, arguments and order:
464 direct calls, 208 virtual pose resets and 107 virtual local emissions.
Direct calls include 193 floating conversions, 64 frame resets, 64 facing
updates, fifty Context emissions and fifteen RandomRange calls. All 917
initialized floating operands and 143 local relocations are independently
bound and included in the full comparison.

Normal Slot06 contains 70,695 code bytes, its complete 143-entry address
table at 00694977 and 322-byte selector at 00694BB3, ending at 00694CF5.
There are 142 explicit states and 180 default selectors. All 19,327
instructions and 1,711 local branches are reviewed, including RET 00694976
before the tables and eleven excluded CC bytes before the alternate owner.
The native frame is 0x440, receiver EBP-0x54 and saved register ESI. Its
original vtable operand is 00788D8C in vtable 00788D74. It dispatches at
0068356F only when the signed alternateMode byte equals one, then returns.
Certificate: docs/evidence/character-14-slot06-exact.json.

Normal mode retains all 835 calls: 507 direct, 212 virtual pose resets and
116 virtual local emissions. Direct calls include 215 floating conversions,
68 frame resets, 66 facing updates, 54 Context emissions and fourteen RNG
calls. All 923 initialized floating operands and 145 local relocations are
independently original-bound. Its final 32 private differences were sixteen
epilogue destinations, including the two extra state-321 capture/blocked-hit
exits. The capture transition sets state 322, field013e and koDelayFrames;
the independent blocked-hit transition selects frame 14. Both exit before
subsequent animation. Normal mode retains two original randomized-facing
choices; the alternate overwritten choice is a distinct native path.

Preserve the original ordered landing/proximity gates, actual comparison
immediates, independent completion exits and per-mode resource behavior.
The final 28 private byte differences were fourteen epilogue destinations,
not register differences: source returns after the thirteen observed virtual
resets and the state-249 repeat path recover those original destinations.
State 300 also returns immediately after its repeat adjustment; joining
that path after the else changes its jump target and instruction width.

State 178 really stores the updated velocity twice before the clamp; the
second original store is retained directly, rather than changing its field
access order through a compound-assignment expression. Alternate state 308
really chooses a random facing, then unconditionally overwrites it before
emission at 006A2F1A. Its RNG call, branch, both first stores and final store
are all included. Ghidra removed that overwritten branch even with corrected
callee types. Original consecutive sound-slot writes are retained too.
These are observed native operations, without synthetic storage or code.

The TH075 Marisa Advance source and TH105 giant-action recovery notes provide
useful hypotheses about direct member updates and independent event exits.
EFZ's actual parallel pattern/frame arrays, signed/unsigned accesses, x87
comparisons, VC7.1 lifetimes and complete original bytes establish this result.
Both source-specific selected comparisons are complete. The temporary
workbench sources, isolated view and completed draft notes were removed;
no provisional header replaced the accepted shared view. Remaining substantial
MizukaB Slot06 at 004C04B0 is now accepted in the following state-update
record. Nagamori Slot06 at 0049D610 has a complete unaccepted candidate.
The parked concrete-register gaps still require a new useful discriminator.

### SDK import tail jump review

Four complete six-byte import adapters now have reviewed boundaries and
compiler-generated origins, the existing category for toolchain linkage glue.
Each is exactly one terminal FF25 indirect jump through its canonical PE IAT
slot, with no local fallthrough or owned data. Every full instruction interval
was checked against the inventory and is disjoint from other body ranges.
This adds origin/boundary review only, without authored source or Exact credit.

| Adapter | Complete native interval | IAT slot | Canonical PE import | Local SDK public symbol |
| --- | --- | --- | --- | --- |
| DirectDraw creation | 00776A62..00776A67 | 00787000 | DDRAW.dll!DirectDrawCreate | _DirectDrawCreate@12 |
| DirectInput creation | 00777A70..00777A75 | 00787008 | DINPUT.dll!DirectInputCreateEx | _DirectInputCreateEx@20 |
| DirectSound creation | 00777D40..00777D45 | 00787010 | DSOUND.dll ordinal 1 | _DirectSoundCreate@12 |
| Unwind import | 00786378..0078637D | 00787098 | KERNEL32.dll!RtlUnwind | _RtlUnwind@16 |

The complete canonical PE descriptors and name/ordinal lookup records establish
all four IAT identities. Separately inspected SDK ddraw.lib, dinput.lib,
dsound.lib and Kernel32.Lib short-import members each declare i386 machine
014C, version zero and IMPORT_OBJECT_CODE. WinNT.h's actual
IMPORT_OBJECT_HEADER layout and import-name enums decode those records.
The three named imports use NAME_UNDECORATE; dsound.lib explicitly imports
_DirectSoundCreate@12 by ordinal one. Its canonical PE inventory spelling is
therefore preserved as Ordinal_1 while the independent SDK definition records
the public identity. Similar spelling or a Ghidra label was not the binding
basis. These six-byte adapters own neither their IAT destinations' DLL code
nor the DLL implementations; runtime import resolution remains separate.

The complete linked runs were later checked as groups, without adding
inventory rows for each glue function: 39 adapters at `0077697E..00776A68`,
74 at `0078625E..0078641A`, plus the separate DirectInput and DirectSound
entries. For all 115 adapters, a bounded link of actual SDK short-import
members emits the same complete instruction; every operand is independently
bound to the canonical named or ordinal IAT. All 690 code bytes and 115
fields match. This uses no EFZ source rebuild or runtime execution of the
probe DLL. Local reproducer `.analysis/review_sdk_thunk_runs.py`, with the
full result at `.analysis/directinput-format/sdk-adapter-runs.json`.

### SDK complete DirectInput data formats

The full object arrays in original `.text` match the pinned `dinput.lib`
contributions: 4,096 keyboard bytes at `00776A70` (256 GUID pointers) and
704 joystick bytes at `00777A80` (12 GUID pointers and 32 unchanged null
pointer fields). Both complete 24-byte headers in `.rdata` match, including
their independently located array pointers. Twelve complete 16-byte
`dxguid.lib` definitions independently bind the nine object GUIDs and
three original input-call GUIDs. The existing native `Input::Initialize`
and `EnumerateInputDevice` proofs corroborate both header locations without
recompiling their source.

`dinput8.lib` has the same arrays and interior 24-byte header values, but
its full 516-byte readonly sections fail at the canonical placements. A
one-record shift of either original array pointer also fails. TH075's
keyboard format and TH105's DirectInput paths supplied comparison context;
only EFZ and the pinned SDK establish these exact contributions. Reproduce
with `.analysis/review_directinput_full_formats.py`; proof is under
`.analysis/directinput-format/`. This is linked SDK contribution evidence,
not a complete game link or new authored Exact credit.

### MizukaB complete exact state update

Character18::Slot06 at 004C04B0 is strict Exact in
src/Character18State.cpp after final-source canonical selected replay:
74,648 complete bytes, 1,596 original-bound relocations, zero differences.
The full 73,741-byte code body contains 20,204 instructions, 1,923 internal
branches and 783 actual calls. Original vtable operand 00788508, the 0x430
frame, EBP-0x54 receiver, saved ESI and terminal RET at 004D24BC are reviewed.
The owned 147-entry address table at 004D24BD and 319-byte selector at
004D2709 cover states 1..319, with 146 explicit cases and 173 default selectors.
Every table destination is a distinct decoded instruction start. The complete
owner ends at 004D2848, before eight CC bytes and the next owner at 004D2850.
Certificate: docs/evidence/character-18-slot06-exact.json.

Preserve unsigned momentum-byte reads, native comparison immediates, ordered
landing/collision gates and thirty independent epilogue exits. States
300/301/302 and 317/318/319 each really write effect.owner = 1 both before the
type and later during setup; typed decompilation omitted the first store.
The state-314 gravity update and frame-seven landing gate require their real
nested control flow; combining them into one comma/boolean expression adds
an unwanted temporary under VC7.1 /Od. State 249 uses actual short compound
decrements for both combo counters. These are target-observed operations;
no assembly, inert storage or branch patches are used.

The complete replay includes 467 direct-call relocations, 980 initialized
floating operands and 149 owned label/table relocations. All literal bits and
callee destinations are independently original-bound. Existing shared
headers were sufficient, so no unrelated consumer replay was needed. The
completed workbench draft was removed. Nagamori Slot06 at 0049D610 remains
a substantial next owner with an existing field view; other unfinished state
candidates and CRT origin/boundary questions remain open separately.

### Unnamed CRT integer and mantissa helpers

Four previously unnamed candidates now have reviewed complete boundaries and
standard-library origins. Their full original bytes agree with pinned VC7.1
libcmt.lib function-definition auxiliary extents: 70 bytes, 27 instructions,
three local branches and one independently bound relocation, zero differences.
Every branch targets a decoded instruction start in its own complete body;
all return tails are included and the intervals are disjoint from other
inventory body ranges. No source, Exact row or native replay is added.

| Original interval, exclusive end | Pinned definition | Member | Bytes |
| --- | --- | --- | ---: |
| 00778984..0077898F | _abs / _labs | abs.obj / labs.obj | 11 |
| 00779AAC..00779AC5 | __convertTOStoQNaN | common.obj | 25 |
| 00779B08..00779B1E | __checkTOS_withFB | common.obj | 22 |
| 0077F1DA..0077F1E6 | __FillZeroMan | intrncvt.obj | 12 |

Both abs.obj and labs.obj define exactly the same five instructions and full
extent at the integer helper. The binary establishes their common CRT
implementation but does not distinguish which public spelling supplied it;
its existing inventory name is retained. FillZeroMan saves/restores EDI and
performs all three 32-bit zero stores. checkTOS_withFB includes both returns,
ending immediately before the separate runtime tail at 00779B1E.

convertTOStoQNaN tests bit 0x80000 in EAX: one branch returns 7; the other
adds 1.0 to ST(0) and returns 1. Its original FADD operand at 00779ABB binds
the static symbol One at 0078BF10. The entire initialized, relocation-free,
readonly 68-byte common.obj .rdata section matches 0078BF10..0078BF53,
including One's first eight bytes `000000000000f03f`; this is not a zero-filled
mutable-global guess. This closes the complete 25-byte body, without linked
data or game-source credit.

The distinct __startTwoArgErrorHandling candidate at 00779C10 has a 23-byte
COFF extent but jumps into 00779C30 in the neighboring one-argument handler.
That prefix cannot establish its complete owner. It remains unreviewed until
the shared tail and independent __87except destination are resolved. Computed
math descriptors, mutable globals and EH owners remain open as recorded.

### Nagamori complete state candidate

Character06::Slot06 at 0049D610 now has a complete natural candidate in
workbench/nagamori-state/Character06State-natural.cpp, using the unchanged
isolated Nagamori helper declaration. Its reviewed contribution is 67,445
bytes: 66,558 code bytes, 572 address-table bytes and 315 selectors. Full
inspection covers 18,132 instructions, 1,661 direct local branches, all 143
table destinations and 142 explicit cases. The native frame is 0x394,
receiver EBP-0x54, with no saved scratch register.

The latest complete pinned VC7.1 build is 67,446 bytes with 1,620 relocations
and 207 floating conversions. The normal oracle rejects the one-byte extent
mismatch; no source or Exact ledger credit is claimed. A cyclic scratch
allocation gap begins at 004AC319 in state 306 and ends after 004AC7D3 in
state 309, with 204 differing instruction operand strings under full case
mapping. Both complete tables and every actual branch are reviewed, but
instruction-shape agreement does not establish byte equality.

Keep the three original palette-2 stores before their palette-0x16 overwrites,
opponent-position-first additions in 221/303/304/305, integer coordinate
conversions before the four-short helper arguments, and all restored early
exits. The +0xF2 short stores use the existing unknown byte storage. Postfix
tick spelling, an explicit base receiver and a same-size typed +0xF2 header
were byte-neutral controls and were reverted. The workbench README contains
the complete build command and remaining frontier; no probe header is needed.

The final state-306 emission guard was tested with nested frame/tick tests,
and with the actual field0030 store in the emission argument's comma
expression. Both full native builds keep the baseline's 67,446-byte payload;
nesting only renames local labels. Explicit failed-event jumps to the tick
continuation instead grow the complete owner to 67,448 bytes. These controls
are discarded. TH075's version-matched Meiling/Alice compiler traces explain
how eliminated conditions can consume scratch requests, but do not establish
an absent EFZ condition. Do not invent an empty branch to rotate registers.

### Mai complete exact action selection

Character04::Slot04 at 00616770 is strict Exact in src/Character04Action.cpp:
13,788 complete bytes, 106 original-bound relocations, zero differences after
final-source selected native replay. The complete body has 3,467 instructions,
581 internal direct branches, a 0x14 frame and receiver at EBP-4. Its original
vtable operand is 00788B8C. RET at 00619D4B ends the owner before four CC bytes
and the next function at 00619D50; no local tables are owned. Certificate:
docs/evidence/character-04-slot04-exact.json.

Retain all 48 buffered-button clears, four facing updates and 52 virtual pose
resets. Every direct call and all 54 initialized floating operands are bound
to original destinations. Preserve the byte counter increments/decrement,
actual integer thresholds, != 0 buffered-mask tests and > 0 frame-flag tests.
The native dash expression evaluates opponent X minus this X before converting
1 - command * 2; its opposite direction uses multiplication by -1. Algebraic
rewriting changes both instruction order and encoding under VC7.1 /Od.

The three ordinary airborne button paths return even when their animation or
cancel guard fails. Their successful-selection tests and the final state-260
selection precede the fallback in native order. Keep the character-specific
mode/resource gates and the original distinct special-cancel hit predicates.
An observed local field view suffices; shared headers and accepted consumers
are unchanged. The completed draft was removed. Mai state and effects remain
unaccepted independently of this action owner.

### Ayu complete exact local effects

Character01::Slot07 at 006EF410 is strict Exact in src/Character01Effects.cpp:
15,118 complete bytes, 194 original-bound relocations and zero differences
after final-source selected native replay. Its 14,906-byte code body has
3,376 instructions and 223 direct local branches, with a 0x168 frame,
receiver at EBP-5C and saved EBX/ESI. Original vtable operand 00788E68 selects
this owner. RET at 006F2E49 precedes the complete 28-entry address table at
006F2E4A and 100 selectors at 006F2EBA. The 27 explicit cases cover types
400..421 and 495..499; 73 selectors reach the default loop continuation.
Every destination is a distinct original instruction start. The owner ends
at 006F2F1E, before two CC bytes and the next state owner at 006F2F20.
Certificate: docs/evidence/character-01-slot07-exact.json.

Retain all 24 CRT rand calls, six unsigned-word RandomRange results, twenty
floating conversions, eleven virtual emissions and 29 virtual removals.
All 112 initialized floating operands and thirty owned label relocations are
included. The combined randomized particle expressions preserve their observed
call order, conversion temporaries and intermediate accumulation slots. The
three velocity clamps are the
original ordered <= 0.3 comparisons, not materialized boolean inequalities.

Types 405/419/420 repeat directly into the ring continuation after updating
their repeat counter. Types 414/416/417/496/497/498 retain their original
early removal or release-emission exits. Type 408 compares Y > -480.0 before
clearing its collision result. The integer negative X offsets in type 496
use subtraction after conversion; multiplying facing by a negative value
generates different instructions. The last eight private byte differences
were four removal-exit destinations, resolved with the actual switch exits.
An isolated observed field view leaves shared headers unchanged; only this
new unit was replayed. The completed draft was removed. Ayu state remains open.

### Nanase complete normal-effect candidate

Character00::Slot07 at 00492DB0 now has a complete natural workbench candidate
in workbench/nanase-effects. The complete 18,311-byte original includes 18,115
code bytes, 24 address entries and 100 selectors. All 4,154 instructions,
186 direct local branches and table destinations were checked against the
original. Physical case order places 428 before 423 and 427. The signed mode
byte at +3458 calls the independent alternate owner only when equal to one.

The complete candidate builds to 18,285 bytes with 290 relocations and the
original 0x268 frame/EBP-5C receiver. All 82 floating conversions, 44 RandomRange
calls and sixteen CRT rand calls agree in count. Original saves EBX/ESI/EDI;
candidate saves EBX/ESI. The full comparator rejects the unequal extents;
there is no source or Exact credit. Removing sampling locals recovered the
frame from 0x278, and twenty random effect-type assignments now retain the
single unsigned-word RNG-plus-base expression observed in the original.

The existing read-only ftol2 fixup recovers conversion input expressions that
untyped decompilation omitted. Landing/removal branch order and x87 predicates
remain provisional, starting with case 400 and parallel cases 405..408.
Case 429's randomized emission is a useful EDI-lifetime frontier; do not add
inert storage to force a saved register. The local same-size Character00 view
adds the real UpdateAlternateEffects declaration without touching accepted
shared headers. See the workbench README for complete reproduction; private
native/case diagnostics remain in .analysis/nanase-effects.

### Nanase complete exact normal effects

The preceding candidate is now accepted in src/Character00Effects.cpp:
18,311 complete bytes, 290 independently original-bound relocations, zero
differences after final-source selected replay of character-00-slot07. The
complete 18,115-byte code body, 24 address entries and 100 selectors retain
all 4,154 instructions and 186 local branches. RET at 00497472 precedes the
address table at 00497473 and selector at 004974D3, ending at 00497537 before
nine CC bytes. Original vtable operand 00788350 selects this owner.
Certificate: docs/evidence/character-00-slot07-exact.json.

Keep the original 0x268 frame, EBP-5C receiver and saved EBX/ESI/EDI. In case
429, the indexed X operand must be evaluated before the randomized integer
offset; this naturally keeps the index in ESI and signed facing in EDI across
RandomRange. The previous reversed sum did not need EDI. Cases 420/428 likewise
retain indexed-X-first addition before conversion. No inert storage or
register hints are used. The positive landing/emission branches precede the
animation continuations, preserving the original x87 predicates, including
unordered behavior. Actual comparison immediates remain unchanged.

All 82 conversions, 44 RandomRange calls, sixteen CRT rand calls, 41 virtual
emissions and twenty virtual removals are retained. The replay includes 150
direct calls, 114 initialized floating operands and 26 owned label/table
relocations. The remaining three differing jumps were the case-429 repeat,
case-423 removal and case-431 expiration exits directly to the effect-ring
continuation. Their explicit switch exits recover the original destinations.

The isolated workbench/nanase-effects/CharacterViews.h remains a required
accepted dependency: it adds the real UpdateAlternateEffects declaration for
the mode-one call at 00492DD1 to independently boundary-reviewed 00497540.
Accepted shared headers are unchanged; no unrelated consumers were replayed.
The completed draft was removed. Nanase state and alternate effects remain
unaccepted independently of this normal effect owner.

### Nanase complete exact alternate effects

Character00::UpdateAlternateEffects at 00497540 is strict Exact in
src/Character00AlternateEffects.cpp: 24,777 complete bytes, 407 original-bound
relocations, zero differences after final-source selected replay. The complete
24,545-byte body has 5,594 instructions and 256 direct local branches. Its
0x2F0 frame, EBP-5C receiver and saved EBX/ESI/EDI are original. The reviewed
normal-mode call at 00492DD1 independently selects this nonvirtual owner.
RET at 0049D520 precedes all 33 address entries at 0049D521 and 100 selectors
at 0049D5A5. All destinations are distinct original instruction starts; 32
explicit cases and 68 default selectors end at 0049D609 before seven CC bytes.
Certificate: docs/evidence/character-00-alternate-effects-exact.json.

Keep the actual physical case order, including 428 before 421/422/425/426 and
423/424. All 89 conversions, 67 RandomRange calls, sixteen CRT rand calls,
49 virtual emissions, 25 removals and one pose reset are retained. The replay
includes 183 direct calls, 189 initialized floating operands and 35 owned
label/table relocations. The real mode-switch call binds the already accepted
Character00Layout::SetAlternateMode at 0048E140; no helper ABI is invented.

Preserve positive landing/capture paths before animation continuations and
the actual ordered x87 comparisons. Type 404 captures only within the original
strict -30..30 horizontal interval, buttonPulse[3] pulse and state < 3 gate.
The indexed-X-first random offset expressions retain ESI/EDI across RNG calls,
as in normal effects. Type 431 restores field0180 before its other expiration
stores; normal mode's order differs. Type 429 repeats and types 423/431 remove
or expire directly into the ring continuation, preserving the final three
original jump destinations. Shared headers and the accepted isolated Nanase
header are unchanged, so only the new source-specific unit was replayed.
The completed draft was removed. Both Nanase effect owners are now accepted;
their normal/alternate state owners and whole-product closure remain open.

### Mai complete local-effect reconstruction

Character04::Slot07 at 0061F750 is strict Exact in
src/Character04Effects.cpp. Original code ends at RET 0062A48D;
58 address entries begin at 0062A48E and 99 selectors at 0062A576, ending at
0062A5D9 before seven CC bytes and state owner 0062A5E0. Vtable operand 00788B98
selects slot 7. The 44,350-byte body has 9,747 decoded instructions, 739 direct
local branches, a 0x200 frame, receiver at EBP-5C and saved EBX/ESI. All address
entries are distinct original instruction starts. There are 57 explicit cases
starting at type 401, not 400; the native subtraction immediate is 0x191.

The final-source selected native replay is 44,681 bytes with 437 relocations
and zero differences: 98 direct calls, 279 independently
verified initialized binary64 operands and 60 owned label/table relocations.
Keep all actual early function returns, direct ring exits, unsigned frame/tick
arithmetic, subtraction order in direction-specific proximity tests, and the
three observed chained spawn-flag writes in type 409. Types 497/498 sample two
integer and six floating rand expressions in the original order; their velocity
sums add the negative base after the three samples. No shared header changed.
Certificate: docs/evidence/character-04-slot07-exact.json. Only the new
character-04-slot07 unit was replayed; no shared-header consumer changed.
The completed workbench draft was removed. Mai state remains open.

### Minagi complete local-effect reconstruction

Character21::Slot07 at 005B2D10 is strict Exact in
src/Character21Effects.cpp. Original RET 005C8405
ends 87,798 code bytes; 69 address entries at 005C8406 and 100 selectors at
005C851A end at 005C857E. Vtable operand 0078895C identifies slot 7. Full native
review covers 18,977 contiguous instructions, 1,591 direct local branches and
all 69 distinct address destinations, including the default continuation at
005C83E5. There are 68 explicit cases in IDs 400..499 and 32 default selectors.
The 0x1BC frame, EBP-5C receiver and saved EBX/ESI are original.

Final-source selected native replay compares all 88,174 bytes with zero
differences and 954 original-bound relocations: 94 direct calls,
789 initialized binary64 operands and 71 owned labels/table operands. No shared
header changed. Certificate: docs/evidence/character-21-slot07-exact.json.
Only character-21-slot07 was replayed; the completed workbench was removed.
Minagi state is also accepted; see [its complete state review](#minagi-exact-complete-state-update).
Whole-product closure remains open.

The old progress checker counted direct calls but missed the receiver: all
eight SetHorizontalShake calls target *opponentSlot. It also incorrectly
blessed unordered landing branches. Preserve native field-first ordered tests,
positive y + vy > 0 landing predicates, actual comparison immediates and the
intentional difference between promoted frame subtraction in 407..409 and
16-bit decrements in 413..415. Native direct ring exits after transitions,
landing, repeat, removal and scene-finalization paths must bypass case-local
joins. Types 454..456 retain indexed-position-first RNG operands and type 456
makes the first decision before the second call without a named sample local.
The obsolete semantic checker/report was removed; it supplied no Exact credit.

### Sayuri complete state-update reconstruction

Character09::Slot06 at 00434060 is strict Exact in src/Character09State.cpp.
The canonical contribution has 73,774 code bytes through RET 0044608D,
130 address entries at 0044608E and 316 selectors at 00446296, ending at
004463D2. Vtable operand 00788150 identifies slot 6. Full decoding covers
20,227 contiguous instructions and 1,718 direct local branches; all table
addresses are distinct native instruction starts. The 129 explicit cases and
187 default selectors were recovered using fourteen bounded CFG partitions.
State 299 physically precedes 258. Frame 0x51C, EBP-54 receiver and saved ESI
are original. Fourteen alignment bytes precede the next owner at 004463E0.

Final-source selected native replay compares all 74,610 bytes with zero
differences and 1,736 original-bound relocations: 555 direct calls, 1,049
initialized binary64 operands and 132 owned labels/table operands. Shared
headers are unchanged. Certificate: docs/evidence/character-09-slot06-exact.json.
Only character-09-slot06 was replayed; the completed workbench was removed.

Preserve positive ordered landing/clamp tests, unsigned dash-momentum reads,
actual counter comparison immediates, subtraction of positive facing offsets,
and opponent-position-first additions. State 162 calls ResetPose twice;
state 178 reloads/stores velocityX after its decrement. Both are original
operations. Instruction-shape diagnostics concealed 18 direct exits to local
joins instead of the original epilogue; complete relocated comparison caught
them. Per-state shape/size agreement cannot establish Exact acceptance.

### EX Nanase complete state-update reconstruction

Character12::Slot06 at 006BE9C0 is strict Exact in src/Character12State.cpp.
Original 69,257 code bytes through RET 006CF848, 135 address entries at
006CF849 and 320 selectors at 006CFA65 end at 006CFBA5. Vtable operand
00788DFC identifies slot 6. Full native decoding and thirteen reachable-CFG
partitions cover 18,947 instructions and 1,691 direct local branches.
All 135 table addresses are distinct native instruction starts, covering
134 explicit states and 186 default selectors. Default 006BEA6E has real code.
Original frame 0x41C, EBP-54 receiver and saved EBX/ESI are restored. Eleven
alignment bytes precede the next owner at 006CFBB0.

Final-source selected native replay compares all 70,117 bytes with zero
differences and 1,546 original-bound relocations: 432 direct calls, 977
initialized binary64 operands and 137 owned labels/table operands. Shared
headers are unchanged. Certificate: docs/evidence/character-12-slot06-exact.json.
Only character-12-slot06 was replayed; the completed workbench was removed.

Counter-first duration - (field3454 == 1) * 2 comparisons recover the native
SHL/SUB and real EBX use; addition of a negative multiplier changed allocation
and encoding. Preserve positive ordered landing/clamp tests, subtraction of
positive facing offsets, actual counter immediates and command priorities.
State 254 has separate direct exits for command/counter branches; state 300
has two ordered positive command gates, followed by normal animation. State
178 reloads/stores velocityX after its decrement. These are native operations.
Complete comparison caught 17 incorrect local joins instead of original direct
epilogue exits after instruction-shape agreement. Such diagnostics do not
establish Exact acceptance.

TH075 Meiling Advance and TH105 FighterMovementActionState were read-only
structural references. Their coordinates, frame fields and reset APIs cannot
establish EFZ source/codegen; all accepted expressions follow canonical EFZ.

### Akane complete state-update reconstruction

Character02::Slot06 at 006F2F20 is strict Exact in src/Character02State.cpp.
Original 67,400 code bytes through RET 00703667, 138 address entries at
00703668 and 315 selectors at 00703890 end at 007039CB. Vtable operand
00788EC8 identifies slot 6. Full decoding and thirteen reachable-CFG partitions
cover 18,340 instructions and 1,731 direct local branches. All 138 table
addresses are distinct native instruction starts, covering 137 explicit states
and 178 default selectors. Default 006F2FCC has real code. Original frame
0x3A8 and EBP-54 receiver are restored; no extra registers are saved. Five
alignment bytes precede the constructor at 007039D0.

Final-source selected native replay compares all 68,267 bytes with zero
differences and 1,565 original-bound relocations: 397 direct calls, 1,028
initialized binary64 operands and 140 owned labels/table operands. Shared
headers are unchanged. Certificate: docs/evidence/character-02-slot06-exact.json.
Only character-02-slot06 was replayed; the completed workbench was removed.

Preserve positive ordered landing/clamp tests, actual counter immediates,
word combo-counter increments, and the original frame >= 0 shake guards in
states 309/311. Context +134E is a signed byte read of selection134e; translating
the decompiler's integer receiver to C++ pointer addition selected the wrong
offset. State 252 evaluates the midpoint before the facing displacement;
state 162 calls ResetPose twice and state 265 increments the tick twice.
Complete comparison caught thirteen incorrect local joins instead of direct
epilogue exits after instruction-shape agreement. State 315 retains positive
frame-duration/count blocks through the final epilogue. Per-state diagnostics
cannot establish complete byte equality or Exact acceptance.

### Akiko complete state-update reconstruction

Character16::Slot06 at 00712500 is strict Exact in src/Character16State.cpp.
Original 61,750 code bytes through RET 00721635, 135 address entries at
00721636 and 319 selectors at 00721852 end at 00721991. Vtable operand
00788F70 identifies slot 6. Full decoding and eleven reachable-CFG partitions
cover 16,818 instructions and 1,583 direct local branches. All 135 table
addresses are distinct native instruction starts, covering 134 explicit states
and 185 default selectors. Default 007125AC has real code. Original frame
0x358 and EBP-54 receiver are restored; no extra registers are saved. Fifteen
alignment bytes precede the next owner at 007219A0.

Final-source selected native replay compares all 62,609 bytes with zero
differences and 1,406 original-bound relocations: 336 direct calls, 933
initialized binary64 operands and 137 owned labels/table operands. Shared
headers are unchanged. Certificate: docs/evidence/character-16-slot06-exact.json.
Only character-16-slot06 was replayed; the completed workbench was removed.

Preserve ordered landing/clamp and distance-interval predicates, field-counter
for-loop increment placement, and actual outgoing-pushback expression order.
States 250..252 use increment-before-test loop headers. States 263/265/267
sample opponent X before evaluating the facing displacement, and multiply
field3138 by 0.01 before multiplying opponent facing. State 254 exits for the
strict inner distance interval before choosing the next frame. All five
FadeMusic calls use its accepted int/short signature; context timer writes use
state1420c/state1420e. State 319 reads signed selection134e and skips music
restoration through the original edge to animation completion. Negating the
boolean was byte-neutral; the explicit continuation restores the native jump.
Complete comparison caught seventeen incorrect local joins instead of direct
epilogue exits after instruction-shape agreement. Such diagnostics alone do
not establish Exact acceptance.

### Kano complete-owner register gap rechecked (2026-12-02)

The complete 69,717-byte candidate still has 125 concrete-register byte
differences, limited to states250/251/254. All 18,634 instruction positions,
1,810 actual relative destinations, owned tables and 1,410 independently
original-bound relocations pass the selected structural diagnostic. This
supersedes older claims that later cases only exist as neutral markers or
that downstream states all retain register differences. It is NOT Exact.

Fresh read-only typed recovery of states249..257 confirmed the existing
operations. State250 cancel/else nesting with its return retained is byte
neutral; removing that return changes the original cancel JMP destination.
Both controls were rejected. See the workbench README for the precise
frontier and next action; no accepted source, header or ledger changed.

### Minagi exact complete state update

`src/Character21State.cpp` restores `Character21::Slot06`, selected by original
vtable operand 00788958. Its complete reviewed interval is
[0059C4A0,005A9F97): 55,130 code bytes through RET 005A9BF9, the 151-entry
address table at 005A9BFA (604 bytes) and 321 selectors at 005A9E56. All
150 explicit states and the real default 0059C54C are implemented. Original
0x258 frame, 14,946 instructions and 1,471 direct branches were reviewed.
Nine CC alignment bytes precede the next owner at 005A9FA0.

Final-source selected pinned VC7.1 replay of `character-21-slot06` compares
all 56,055 bytes with zero differences. Every relocation is independently
original-bound: 337 direct calls, 807 initialized floating constants and
153 owned labels. See `docs/evidence/character-21-slot06-exact.json`.
Shared headers are unchanged; no unrelated unit was replayed. The completed
workbench was removed; the normal source, unit recipe and strict oracle
reproduce the result. This does not establish whole-product/runtime closure.

Codegen required actual x87 ordered predicates and physical positive branch
order, exact integer comparison immediates, and subtraction of positive
facing displacements. State162 retains its two pose resets and state178 its
original velocity self-assignment. Shape agreement initially hid thirteen
incorrect local joins where the target directly exits to the shared epilogue.
Explicit natural returns reproduce those edges; state315's original near JMP
accounts for the final three-byte extent correction. No register masking,
byte wrappers, artificial storage or target patching was used.

### Minagi linked character contribution

The unexecuted stub-free host in `.analysis/minagi-link/` extends the Akane
link with all thirteen Minagi methods, including both complete state/effect
dispatch contributions. A selected replay of only `character-21-*` confirms
180,358 bytes and 2,689 original-bound fields, with shared lifecycle inputs
compiled once. The linked comparison checks every byte again at the actual
linked definitions, including all same-owner table destinations. The wider
host has 161 complete application bodies, 344,629 bytes and 5,635 fields.

Both constructor objects use the local name `$SG62530`; the verifier resolves
it per object to the distinct `akane` and `minagi` definitions. A name-only map
is insufficient. Complete readonly comparisons cover Minagi's 184 input
sections (1,479 bytes before coalescing), its name and all thirteen vtable
fields at original address 00788940. Both original factory paths allocate
0x3458 and call 005A9FA0: allocation/call pairs 00759029/0075907B and
0076E24E/0076E28B. The factories themselves are not in the host.

Reversing all 46 objects, with the same seven libraries and no recompilation,
preserves every complete code/data comparison. Minagi Slot06 moves from
00447C30 to 00401000, Slot07 from 004323C0 to 0040EB00, and its vtable from
00465BF8 to 00465590. Substituting Slot07 in the Slot06 field or Akane's
same-spelled local name operand fails. TH075's reordered-link check supplied
the method; all destinations and data here come from EFZ and its own objects.
Reports, host, build inputs, serial bounded native exit logs and
`verify_link.py` remain in `.analysis/minagi-link/`. These unexecuted links
do not establish whole-image layout or runtime closure.

### Kaori exact complete state update

`src/Character13State.cpp` restores `Character13::Slot06`, selected by original
vtable operand 00788C10. The complete reviewed interval is
[0062A5E0,00638D89): 58,461 code bytes through RET 00638A3C, the 132-entry
address table at 00638A3D (528 bytes) and 316 selectors at 00638C4D. All
131 explicit states and default 0062A68D are restored. Original 0x294 frame,
saved ESI, 16,038 instructions and 1,586 direct branches were reviewed.
Seven CC alignment bytes precede the next owner at 00638D90.

Final-source selected pinned VC7.1 replay of `character-13-slot06` compares
all 59,305 bytes with zero differences. Every relocation is independently
original-bound: 373 direct calls, 908 initialized floating constants and
134 owned labels. See `docs/evidence/character-13-slot06-exact.json`.
Shared headers are unchanged; no unrelated unit was replayed. The completed
workbench was removed; the ordinary source, unit recipe and strict oracle
reproduce the result. Whole-product/runtime closure remains separate.

The fourteen RandomRange calls return AX, zero-extended by this owner; the
original coordinate conversion precedes each call, retaining the coordinate
in ESI. Six scene timer stores use real Context word members, including the
opponent context. State162 retains two pose resets and state178 its original
velocity self-assignment. Ordered positive landing branches, exact integer
comparison immediates and operand evaluation order matter for codegen.

Twenty-three original direct epilogue exits were hidden by local joins in
the first shape-aligned candidate. Nine joins had become short JMPs and
accounted for its remaining 27-byte extent deficit. Explicit natural returns
restore the original edges. Full strict comparison includes all instruction
operands and owned table destinations; no register masking or byte wrappers.

### Nanase exact complete alternate-state update

`src/Character00AlternateState.cpp` restores the separate nonvirtual
`Character00::UpdateAlternateState` owner, directly called at 0046D98F with
unchanged ECX when signed byte field3458 equals 1. The complete interval is
[0047C130,0048A71E): 58,052 code bytes through RET 0048A3F3, 125 address
entries at 0048A3F4 (500 bytes) and 310 selectors at 0048A5E8. All 124 explicit
states and default 0047C1DD are restored. Original frame 0x3E0, saved ESI,
15,967 instructions and 1,479 direct branches were reviewed. Two CC bytes
precede the next owner at 0048A720.

Final-source selected pinned VC7.1 replay of `character-00-alternate-state`
compares all 58,862 bytes with zero differences. Its 1,374 independently
original-bound relocations comprise 407 direct calls, 840 initialized floating
constants and 127 owned labels. See
`docs/evidence/character-00-alternate-state-exact.json`. Retain the isolated
`workbench/nanase-state-view/CharacterViews.h`, which supplies the actual
nonvirtual declaration while preserving the 0x3470 allocation and virtual
layout. Shared headers and the accepted effect declaration view are unchanged.
The child view is the actual accepted constructor's Character00Layout; its
five bank calls bind the existing SetAlternateMode(char) symbol at 0048E140.
Only the new state unit was replayed. Nanase normal state and whole-product
runtime closure remain open.

State261's ten random coordinate expressions require the original order:
facing times random displacement, plus positionX, plus counter-based facing
displacement, then integer truncation. Moving the counter term before the
random call adds ten binary64 spills and 80 frame bytes. Reordering to the
actual instruction sequence restores the frame and eliminates the spills.
All 56 random calls and 164 original floating conversions are preserved.
Twenty-five direct epilogue exits need actual returns; in states252 and306,
the return belongs after the whole frame4 event and both opponent-Y tests,
not inside just the last test. Full strict comparison catches these targets.

### Nanase exact complete normal-state update

`src/Character00State.cpp` restores `Character00::Slot06`, selected by original
vtable operand 0078834C. Its complete interval [0046D970,0047C130) contains
58,518 code bytes through RET 0047BE05, 125 address entries at 0047BE06
(500 bytes) and 310 selectors at 0047BFFA. All 124 explicit states and default
0046DA39 are restored. Original frame 0x37C, saved ESI, 16,024 instructions
and 1,491 direct branches were reviewed. No alignment bytes separate this
owner's selectors from the independent alternate-state owner at 0047C130.

Final-source selected pinned VC7.1 replay of `character-00-slot06` compares
all 59,328 bytes with zero differences. Its 1,413 independently original-bound
relocations comprise 411 direct calls, 875 initialized floating constants and
127 owned labels. See `docs/evidence/character-00-slot06-exact.json`.
The entry's signed byte field3458 == 1 test selects the accepted nonvirtual
UpdateAlternateState call at 0046D98F with unchanged ECX and a direct exit.
Nine bank calls use the accepted Character00Layout::SetAlternateMode(char)
callee at 0048E140. Retain the unchanged isolated state declaration header;
no existing header consumer changed or required replay. The completed draft
was removed. Both Nanase state owners are now accepted; whole-product/runtime
closure remains separate.

State252 must use the original nested frame/tick event, sound assignment and
opponent-Y range tests. Embedding the sound assignment and two range predicates
in one comma expression makes VC7.1 materialize a boolean: five additional
instructions / 27 bytes and a four-byte stack temporary. Nested conditions
recover the original branch structure, 0x37C frame and complete codegen.
Twenty-four actual epilogue exits require explicit natural returns; seven
incorrect local joins had shrunk to short JMPs. All 36 random calls, 164
floating conversions and native operand evaluation order are retained. Full
comparison includes both tables and every original branch/relocation operand.

### Ayu exact complete state update

`src/Character01State.cpp` restores `Character01::Slot06`, selected by original
vtable operand 00788E64. Its complete interval [006D93F0,006E8130) contains
59,898 code bytes through RET 006E7DE9, 130 address entries at 006E7DEA
(520 bytes) and 318 selectors at 006E7FF2. All 129 explicit states and default
006D949C are restored. Original frame 0x384, no saved scratch registers,
16,367 instructions and 1,530 direct branches were reviewed. The next owner
begins at 006E8130 immediately after the selectors.

Final-source selected pinned VC7.1 replay of `character-01-slot06` compares
all 60,736 bytes with zero differences. Its 1,453 independently original-bound
relocations comprise 367 direct calls, 954 initialized floating constants and
132 owned labels. See `docs/evidence/character-01-slot06-exact.json`.
The actual accepted Character01ConstructorFields view supplies child scalars
and parallel arrays. Shared headers are unchanged; only the new state unit
was replayed. The completed workbench was removed. Other owners and whole-
product/runtime closure remain open.

State40 evaluates inputX * 0.045 before multiplying by facing and adding
velocityX. State318's first RandomRange call must precede its floating counter
threshold; all three member random calls use the actual zero-extended AX
return. The twelve CRT rand calls keep their independent comparisons and
emissions. State263 natively stores inputY = 1 at 006E5484, materializes that
assigned value at 006E548B, tests it at 006E5490 and conditionally selects
state3. Natural `if ((inputY = 1))` preserves the observed write and value
test. Removing the branch or using equality does not reconstruct those bytes.

Twelve original direct epilogue exits needed explicit returns. Restoring the
state171 counter-loop return also expands its preceding conditional branch to
the original near form; state254's rewind exit restores its near JMP. Complete
comparison includes every branch destination and both owned tables, without
register masking, injected bytes, fake ABI declarations or artificial storage.

### Mai/Akane creation symbols and allocation extents

The Scene1 and Scene2 creation sources retained the old ID-based constructor
names after Mai and Akane received their separately reconstructed class owners.
Their per-unit operands still matched EFZ.exe, but the symbols disagreed with
the actual constructor definitions. ID2 now constructs `Character04` (Mai,
006163B0, 0x3458 bytes); ID4 constructs `Character02` (Akane, 007039D0,
0x3450 bytes). Only unknown tail extents changed in the shared class view;
all observed child-field offsets and virtual declarations are retained.

Independent original instruction review:

| Caller | ID | Allocation PUSH | Bytes | Constructor CALL | Destination |
| --- | ---: | --- | ---: | --- | --- |
| Scene1 | 2 | 007587D9 | 0x3458 | 00758822 | 006163B0 |
| Scene1 | 4 | 007588B9 | 0x3450 | 00758902 | 007039D0 |
| Scene2 | 2 | 0076DAFD | 0x3458 | 0076DB3A | 006163B0 |
| Scene2 | 4 | 0076DBB3 | 0x3450 | 0076DBF0 | 007039D0 |

The four caller relocation symbols now name those real constructor owners;
no target address or compared extent was changed.
Selected serial native replay covered all 319 registered shared-header
consumers: all 316 accepted units remain complete Exact, while the three
unaccepted state units retain their concrete mismatches. The active Kano
complete-owner comparison also retains its 125-byte register gap. Current complete
proof for the two factories, both named constructors and the Character24
constructor sharing the edited Scene2 translation unit is
`docs/evidence/character-factory-constructor-bindings-exact.json`.
Superseded constructor/factory reports were removed; the historical Makoto
report and its hashes were retained unchanged. This correction adds no new
function count and does not establish linked-product or runtime closure.

The existing recipe-binding validator now checks defined constructor identities
across translation units as well as consistency within one recipe. A positive
cross-source call and negative swapped/conflicting-owner cases cover the
observed failure. All 19 target-free oracle tests pass; the original swapped
manifest was also rejected before the actual source/caller repair passed its
complete native smoke. This guard does not equate TU-local labels or floating
literal symbols across independent compilation recipes.

### Mai register-allocation trace after the constructor repair

The complete candidate now has a bounded C2 hardware trace with 7,057 register
requests, 6,985 cursor writes and 16,620 emission events. The traced code and
relocation inventory equal the ordinary full build. Requests 5131/5503
(zero-based) select the normal cursor registers at owner offsets A65E/B3E7;
all nearby requests have matching emitted opcode/offset identities. The old
global one-un-emitted-request count was based on pointer identity alone and is
superseded by the cross-trace identity correction below. This is candidate-side
evidence only.
A verified 0x3458 direct-member view was byte-neutral; an increment-value
compound assignment widened the native word increment and lost one byte.
Neither control was retained. The complete current owner remains 189 bytes
away from Exact; its README identifies the retained trace and next discriminator.

### Kanna allocation context controls

The [external Kanna reference review](../workbench/character19-slot06/README.md#external-kanna-reference)
finds an explicit constant-false allocation pad at the same 00673AAB join in
sakuya9t/efz. Its repair script derives the pad from register differences;
it supplies no independent original-source evidence. Keep that reference's
matching claim separate from this repository's natural-source Exact frontier.

The [actual Standard request controls](../workbench/character19-slot06/README.md#actual-standard-compiler-control)
now include `/O2` and `/Od /Zi`: both preserve the ordinary complete payload
and raw relocation inventory, retaining 40 native differences. `/O2` reports
D4029, while `/Zi` adds debug types. Unoptimized code does not uniquely imply
a requested `/Od`. A real one-store member remains out of line in the tested
Standard inline/forceinline modes, but the fixed compiler expands its forced
form with `/Ob1`. Keep compiler/source conclusions scoped to the measured
combination.

The [actual Standard allocation trace](../workbench/character19-slot06/README.md#actual-standard-allocation-trace)
now verifies the complete current `/Od` candidate independently of the fixed
backend's internal layout. Both normalized allocation histories and emission
offsets/opcodes agree, as do all common prebound-register IDs. Standard's
first-gap request 6096 still starts at ECX with no entry binding. Its complete
code/fields retain the same 40-byte gap; original source/liveness remains open.

The complete current Character19 candidate remains 59,145 bytes with all
1,205 original-bound relocations and 40 differing bytes at selector 0x68.
Returning the real landing-state assignment as a void expression was
byte-neutral after independently reviewing renamed local labels; it was
reverted. Global /Zp4 fails the existing Character02 allocation-size assertion,
so it is not a compatible alternative to the verified shared ABI. The ordinary
restored candidate was fully replayed again. The workbench README now states
this current complete frontier instead of obsolete partial-inlining milestones.
No source, Exact or runtime credit was added.

The focused scratch-search trace now checks occupancy and live-interval
conflicts at request 6096, owner offset C53B / 00673AAB. EAX, ECX and EDX
are all available in the candidate; the operand is not preassigned. The
current search accepts ECX directly from cursor 108A973C. The traced complete
code and all 1,205 records equal the canonical ordinary object. This narrows
the candidate-side explanation to its incoming phase/lowering, rather than
a conflicting live register; original compiler availability remains unknown.
Explicit byte-offset and volatile-counter source controls both reproduce
the complete ordinary payload and actual destinations and remain unselected.
See the [focused Kanna record](../workbench/character19-slot06/README.md#first-gap-register-availability)
and `.analysis/kanna-join/lifetimes-analysis.json`. The owner is still not Exact.
This interval evidence was re-established after correcting a missing
container-to-head dereference in the old collector. A nonempty-list regression
rejects the old walk; corrected fixed and actual Standard traces agree on
zero occupancy/mask/conflict for all three candidates at point 0x3E58. Both
complete objects and all 1,205 fields still equal the ordinary candidate.

Further landing-result controls distinguish the desired register from a valid
reconstruction: using state259's assignment value as a real guard selects EDX
but emits an extra constant load/test/branch (nine bytes). Discarded nonvoid
conditional/logical forms retain result handling; a void conditional redirects
the landing jump and retains the register gap. These are rejected. A private
direct-member view preserves every checked pose offset, both class extents
and all existing size assertions, yet its complete original-bound comparison
still has the same 40 differences. This rules out the pose-base declaration
alone, including direct member-pointer access, for this candidate. `/G5` is
also completely neutral; `/G7` changes the extent and field inventory. The
[control record](../workbench/character19-slot06/README.md#landing-result-and-declaring-class-controls)
lists the measured boundaries. No shared header, selected source/profile or
acceptance ledger changed; continue this owner before choosing another.

A subsequent hardware data watchpoint closes a gap in the observer itself:
the backend has two additional literal-address reset stores outside the
previous advance breakpoint. The complete Kanna trace observes every actual
cursor write, with only the initial reset and ordinary advances executing.
No reset separates the landing store and first tick request. The entire
traced code/table payload and relocation inventory remain unchanged. An
explicit `return this` ResetFrame implementation is separately rejected by
its complete 77-byte extent versus the original 74; no caller declaration
was changed. Reproducer and exact measurement details are in the
[cursor-write record](../workbench/character19-slot06/README.md#complete-cursor-write-observation).

The [counter/TU controls](../workbench/character19-slot06/README.md#counter-width-and-additional-tu-controls)
further distinguish prefix increment from a compound-assignment value: the
latter widens the arithmetic and loses a byte. Explicit wrapping emits extra
work; the corresponding signed-short increment remains neutral. Actual
Standard compilation of an explicit unsigned-short conversion on the compound
result still retains the 32-bit ADD and 59,144-byte extent, so this conversion
does not repair the native word update. Two explicit local/class naming
controls also preserve the complete ordinary payload.
An actual Standard counter-array view is likewise neutral after complete
original-bound comparison. A full-width counter bitfield grows the owner to
62,970 bytes. Discarding a standalone `field000c += 1;` result still widens
the ADD, giving 59,144 bytes; both changed extents fail the strict boundary.
No alternative source/view is retained.
Placing the other twelve Kanna methods before Slot06 does not change its
40-byte gap; all twelve bodies, the name literal and vtable still compare
exactly. This complements the earlier Slot06-first grouped control without
changing the selected partition or any acceptance ledger.

Further [state-value controls](../workbench/character19-slot06/README.md#state-value-storage-and-inline-controls)
leave the same Kanna frontier. Typed constants, register timing locals, two
layout-equivalent anonymous groups and a consistent no-argument fastcall
implementation reproduce the ordinary complete payload. The calling-convention
control does not identify the original declaration. `/Ob1` genuinely inlines
the tested setter, including value/reference returns, without changing code;
a setter returning the old state retains its load/spill and grows the owner.
Member-function-pointer calls retain a two-slot representation and indirect
call even with a matching base receiver type. No source or profile is selected.

[Object-lifetime/timing controls](../workbench/character19-slot06/README.md#object-lifetime-and-timing-predicate-controls)
also retain the frontier. An actual forced-inline empty EffectSpawn destructor
preserves the whole ordinary payload; the unforced form emits 80 calls.
Commuted/difference timing expressions change comparison bytes, and an inlined
reference predicate retains explicit Boolean materialization. None is selected.
A single-case Boolean switch under actual Standard `/Od` likewise keeps
XOR/SETGE, a selector spill and an equality test. It has 59,164 bytes and
1,205 fields; the first tick receiver remains ECX and the full extent fails.
Combining the forced-inline destructor with `/GX` is not neutral: the complete
owner grows to 59,807 bytes with exception registration, handler/cleanup code
and unwind data. Strict comparison rejects the complete contribution's extent.

The [landing-helper/convention controls](../workbench/character19-slot06/README.md#landing-helper-and-callee-convention-controls)
also preserve the ordinary complete Kanna payload and its 40-byte gap:
inlining all four actual landing operations, consistently implementing
ResetFrame as no-argument fastcall, and marking Slot06's definition inline
in the complete class TU. The corresponding six SecondaryState bodies and
twelve Kanna companion bodies/name/vtable remain exact in their respective
controls. None identifies the original convention or changes shared inputs.

[Member-reference/input controls](../workbench/character19-slot06/README.md#member-reference-and-compiler-input-controls)
reject an inline counter alias with a surviving address home, while flattened
case input and PCH loading preserve the ordinary Kanna payload. A separate
`/GS` result exposes a declaration artifact: four explicit spawn padding
arrays trigger a cookie, whereas natural alignment with asserted identical
extents/member offsets removes it. The latter complete `/GS` owner reproduces
the ordinary payload and all actual fields, still with 40 native differences.
Do not infer original `/GS-` solely from the absence of a cookie in this owner.
The current shared declarations and profile remain unchanged.
Initializing both timing locals as const after the real EffectSpawn construction
in one lexical scope gives 59,151 bytes and frame 0x248 under actual Standard
`/Od`; the complete boundary rejects this alternative.

[Tick-result controls](../workbench/character19-slot06/README.md#tick-result-value-flow-and-case-order-controls)
distinguish a materialized inline word return from a reference to the updated
counter: the former grows the owner by fourteen bytes; the latter preserves
the ordinary payload and 40-byte gap. Negated timing, a real call in the
state-store RHS and whole-owner implicit member access are also neutral.
Swapping state256/257 changes the physical entries and fails strict bindings.
The selected source and profile remain unchanged.

The [allocator-entry binding measurement](../workbench/character19-slot06/README.md#conversion-results-already-bound-to-eax)
classifies all 29 requests without a same-opcode MOV emission: each is already
bound to EAX after an independently reviewed `__ftol2` call, and none advances
the cursor. This classifies them as fixed result aliases.
The two remaining nonadvancing requests are emitted ECX opponent receivers
at 0067288F and 006729FA, both before state221 slot0 calls. Each candidate
entry binding is ECX, and the complete emitted load/vtable/call sequence
agrees with the original. All 31 nonadvancing requests are now classified.
Corrupting a receiver binding without changing event counts is rejected by
the private checker.
The landing-store and first tick receivers have no entry binding and do advance
it. All code/fields and the independent allocation histories remain unchanged;
original input/liveness at the 40-byte frontier is still unknown.

### CRT floating-status helper and private initialized operands

`__set_statfp` at 0077AACC has a reviewed complete 86-byte boundary ending
at 0077AB22, with RET at 0077AB21. Both locked VC7.1 libcmt.lib and libc.lib
`fpctrl.obj` definitions have the same complete function-definition auxiliary
extent and compare with zero differences after all three independently bound
absolute operands. All 34 original instructions decode contiguously; each of
five direct branches lands at an original instruction start in this body.
Original direct CALLs at 0077A3A2, 0077A3BC, 0077A3DE, 0077A577 and 0077A592
independently establish its entry. No authored source or Exact ledger row was
added; identical MT/ST definitions do not identify the original threading flavor.

The three operands reference two private static definitions in the same input
module's complete, relocation-free 24-byte initialized data section:

| Static symbol | Input offset | Original slot | Slot bytes | FLD TBYTE sites |
| --- | ---: | --- | ---: | --- |
| _over | 0 | 0078F1F8 | 12 | 0077AAD7, 0077AAEA |
| _under | 12 | 0078F204 | 12 | 0077AAFC |

Each slot contains a ten-byte extended operand and two initializer padding
bytes. The entire section through 0078F210 compares exactly, including those
padding bytes. COFF storage class 3 establishes translation-unit-private names.
Exhaustive input-module relocation inspection finds only these three runtime
references, all direct FLD TBYTE reads within this function. Four additional
SECTION/SECREL references belong to discardable CodeView metadata and are
recorded separately, rather than counted as executable accesses.

The input .data section has writable flags C0300040. This review establishes
its complete initializer and private input-reference set, not whole-program
immutability or general linked-data source acceptance. The helper uses the
requested flag byte to raise x87 status through integer conversion, extended
overflow/underflow operands, division and precision conversion. Mutable exported
CRT globals, the remaining fabs/except1 chain, EH and whole-product linkage
remain open. The subsequent complete numeric-initializer review below closes
__handle_exc's separately defined operand identities.

The locked archives are the retained inputs. Reproducible private extraction
and full code/data reports are under `.analysis/crt-origin-review/fp-status`,
using `.analysis/review_fp_status_defs.py` and
`.analysis/review_fp_status_owner.py`; generated disassembly and object inputs
remain outside Git. No compiler cohort was replayed for this origin review.

### Kanna diagnostic input correction

The case-inspection tools still referenced `build/character19-slot06` and
separate partial-build snapshots after the canonical recipe moved to
`build/match-units/character-19-slot06`. They now derive the object from that
recipe and reuse the existing oracle compiler-receipt validation before reading
it. Source/fragment/header changes must have matching compilation evidence;
there is no fallback to an older object. The obsolete snapshot generator and
partial-build JSONs were removed, with their two remaining readers moved to
the canonical receipt.

The real complete diagnostic still checks all 59,145 bytes, 118 case intervals
and 1,205 original-bound relocations and reports the same 40 differences in
selector 0x68. Stale-dependency and missing-object cases are rejected. The two
changed selector/knockback inspectors pass on the actual canonical artifact.
These diagnostics remain without Exact acceptance authority; source is unchanged.

The full current Kanna hardware trace also completes within the bounded local
launcher: 6,949 allocation requests, 6,918 cursor writes and 16,277 emission
events. Traced code and relocations equal the ordinary canonical object.
Request 6096 (zero-based) is the normal ECX receiver allocation at offset C53B,
following landing-state receiver request 6095. No un-emitted request separates
them. The old global one-un-emitted-request count is superseded by the
cross-trace identity correction below. This replaces
the earlier incomplete whole-function trace context. The source and 40-byte
frontier are unchanged. Full trace paths and the next discriminator are in
the current workbench README.

### CRT exception handler and complete numeric initializer

__handle_exc at 0077A382 has a reviewed complete library origin and boundary:
548 bytes through RET at 0077A5A5, exclusive end 0077A5A6. Both pinned VC7.1
libcmt.lib and libc.lib fpexcept.obj definitions compare with zero differences
after all nineteen independently bound relocations. All 189 instructions and
forty internal direct branches are decoded; every branch lands at an original
instruction start. There are no local tables, indirect calls or SEH references.
The preceding reviewed owner ends exactly at this entry, and the next routine
starts directly at 0077A5A6. No authored source or Exact ledger row was added.

The data bindings come from a separate complete util.obj definition, rather
than assigning names from __handle_exc's candidate operands. Its entire
relocation-free 40-byte initializer occurs once in the canonical PE file, in
initialized .data at 0078F1D0. Both MT/ST inputs export the same five eight-byte
slots with explicit section-relative definitions:

| Symbol | Input offset | Original address | Initial bytes |
| --- | ---: | --- | --- |
| __d_inf | 0 | 0078F1D0 | 000000000000f07f |
| __d_ind | 8 | 0078F1D8 | 000000000000f8ff |
| __d_max | 16 | 0078F1E0 | ffffffffffffef7f |
| __d_min | 24 | 0078F1E8 | 0000000000001000 |
| __d_mzero | 32 | 0078F1F0 | 0000000000000080 |

All six complete util.obj functions also match their original code contributions,
including all five relocations, independently corroborating the input module.
The 42-byte __add_exp at 0077A92B lies in an old inventory gap between reviewed
__get_exp and __set_bexp; this observation does not silently import inventory.
No executable util.obj relocation references these five data symbols. Its ten
SECTION/SECREL references are discardable CodeView metadata. The data flags
are C0400040, explicitly writable: full initialization and symbol identity are
established, not runtime immutability or whole-product linked-data source closure.

The handler has five direct calls to independently reviewed __set_statfp at
0077AACC and one to __decomp at 0077A9D5. Seven complete readonly zero operands
bind 007872F8; six remaining absolute operands bind __d_max/__d_inf through
the separate initializer proof. The rounding-mode overflow paths preserve
signed maximum/infinity selection. The underflow path preserves decomposition,
exponent adjustment, mantissa shifting, sign restoration and inexact-status
reporting before the common return. The full owner ends after that return,
not at an earlier control-flow join.

Reproducer: `.analysis/review_handle_exc.py`; complete input/code/data reports
and disassembly are under `.analysis/crt-origin-review/fp-status`. Locked archive
members remain the reproducible authority. MT/ST equality does not determine
the original threading flavor. Only origin/boundary ledgers and generated
progress changed; there was no authored-source edit or native cohort replay.

### Shiori natural source and full allocation frontier

The state-303 empty `else if (field000c > 0)` block was removed from the
complete unaccepted Shiori Slot06 candidate. It did no game work and served
only to change register allocation. The retained source uses the real
`frame == 3 && tick == 0` condition and sound-byte assignment. Nested and
combined forms of that real condition emit identical owner code/relocations.
The reduced empty-branch C2 examples remain private negative controls only.

A final-source serial pinned build and complete target-bound diagnostic cover
all 63,133 candidate bytes versus the original 63,132: 62,274 versus 62,273
code bytes, both full tables, all 16,876 decoded instructions, 1,568 direct
branches, 1,374 relocations, 135 pointer destinations and 319 selector bytes.
The native 0x384 frame, EBP-0x54 receiver and all stack accesses agree. All
original call/literal destinations and mapped local branches/tables agree;
concrete registers remain different in fourteen late states. The diagnostic
counts 1,050 nonbranch/nonlinked differing instruction bytes, separately from
layout-dependent branch/absolute-pointer differences. It never masks them or
converts aligned agreement into Exact. The strict owner fails its size check.

Three SUB encodings explain the net extra byte: states 307/308 use candidate
EDX instead of original EAX for subtracting 2000/3000 at 004205CC/004207EA,
adding one byte each; state 315 uses candidate EAX instead of original EDX
for subtracting 1000 at 00421BF5, saving one. Matching total length alone
would not close the remaining registers or internal destinations.

The complete natural-source C2 hardware trace terminates successfully with
7,307 requests, 7,178 cursor writes and 17,354 backend emission events. Its
compiled code and relocations equal the ordinary final-source build. Request
6012 (zero-based) emits the first concrete gap at C54E / 0041FC1E: candidate
ECX versus original EAX. The previous request emits the real sound-store
receiver at C544; cursor advance is ordinary and no un-emitted request lies
between. Request 7167 has no later pointer occurrence and lies much later
between emitted offsets EF11 and EF2E. Other requested addresses reappear as
different-opcode table data, so the former global one-un-emitted-request count
was incomplete. The correction below separates those identities. This trace
does not recover the original C++ expression.

One meaningful short-circuit sound assignment moved the first receiver to EDX
and changed a later CMP to its accumulator-specific form. Both nested and
fully chained variants emitted the same complete 63,132-byte owner, but a
strict full comparison still found 7,486 differing bytes, including downstream
layout effects. A conditional-expression sound assignment emitted three more
instructions and 63,155 bytes. Neither control was retained. The final simple
condition was rebuilt and compared completely after restoring it. No shared
header or accepted consumer changed and no unrelated cohort was replayed.

Private reproducer/comparison/trace context: `.analysis/shiori-owner`, using
the existing retained C2 debugger. Read-only TH075 virtual-method probes and
TH105 action-state sources supplied structural context but no evidence for
an extra EFZ condition; they cannot justify an allocation-only empty branch.
No source/Exact ledger credit was added.

### Nagamori full allocation results and cross-trace identity correction

The complete unchanged natural Nagamori state source was rebuilt serially and
compared with every original operand, branch and table destination. All 18,132
instruction shapes, 1,661 direct branches, 1,620 relocations, 143 address-table
entries and 315 selector bytes map completely. Its strict extent still fails:
67,446 versus 67,445 bytes. Concrete nonbranch/nonlinked differing byte counts
are 28/84/88/19 across states 306/307/308/309. SUB accumulator encodings at
004AC3EE/004AC5D5 add one byte each, while 004AC7A7 saves one. The event-test
logical-NOT control, suggested by TH105's zero-timer idiom, was byte-neutral
across the full code and actual relocation targets and was reverted. No
shared header, accepted source, source/Exact ledger or unrelated cohort changed.

A complete ordinary-build-equivalent C2 hardware trace records 7,804 allocation
calls, 7,691 cursor writes and 18,614 backend emission events. First-gap request
7199 emits at ED09 / 004AC319, selecting candidate EAX rather than original EDX.
The preceding vtable-load request 7198 emits at ED01. An extended read-only
trace additionally observes the post-lookup point and each cursor writer's
return address. All 7,804 allocation calls pair with results; another 650
post-lookup hits follow the cached-result path without entering the allocation
routine. They must not be counted as additional allocation returns. All 7,691
cursor writes return to 10775BCF inside the allocator.

This exposed a flaw in the old pointer-only analysis: a requested MOV node's
address can later identify a BB table-data node. A later pointer occurrence
alone does not prove the earlier instruction emitted. Checking temporal order
and opcode gives these categories for the four retained complete traces:

| Candidate | Allocation calls | Later same-opcode identity | Later different-opcode identity only | No later pointer occurrence |
| --- | ---: | ---: | ---: | ---: |
| Nagamori | 7804 | 7696 | 107 | 1 |
| Mai | 7057 | 6989 | 67 | 1 |
| Kanna | 6949 | 6920 | 28 | 1 |
| Shiori | 7307 | 7194 | 112 | 1 |

Every different-opcode-only case requests opcode 1 and later appears as BB
inside table data. These categories supersede the old global claims of one
un-emitted request. Same-opcode identity is a stronger association, not a
general proof of node lifetime. First-gap instruction identities in all four
traces agree in opcode and concrete code offset; the address-identity problem
does not move those independently checked gaps.

For Nagamori, all 108 requests lacking same-opcode emission identity return
register descriptor 108A9804 (EAX) without advancing the cursor. In particular,
requests 7189 and 7193 before the first gap have that behavior. They cannot
supply an unseen cursor rotation. At request 7199 the observed cursor is
108A9738, the returned EAX descriptor is 108A9804, and the cursor advances to
108A973C. The original EDX selection still needs a real source explanation;
no empty condition or fake declaration was introduced.

Private context is `.analysis/nagamori-state`: `compare_complete.py`,
`trace-results.py`, `c2_debug_results.cpp`, and the complete extended trace.
The superseded ordinary trace was removed. The existing debugger remains
unchanged for the older traces; the result observer uses the fourth hardware breakpoint and
performs no target/compiler code or data writes. The paired-call chronology,
matching code/relocations and actual returned descriptors establish the
bounded observation; raw post-lookup hit counts alone do not.

### CRT operation-name owner and complete private records

__get_fname is a newly reviewed complete library owner at 0077A5CE..0077A5EE,
previously absent from the function inventory. Both pinned VC7.1 MT/ST
fpexcept.obj definitions compare exactly across all 32 bytes and both DIR32
operands. Its eleven instructions include two local branches and both returns
at 0077A5E5/0077A5ED. The next reviewed __errcode entry starts at 0077A5EE;
no alignment or neighboring bytes are included. This explicit new inventory
row follows the complete review, not an analyzer inventory replacement. No
authored source or Exact row was added. The generated count is labeled
"Function candidates" because this explicit discovery did not originate in
the old Ghidra export.

The private static `_names` definition occupies the entire writable, initialized
232-byte .data section (flags C0400040): 29 eight-byte operation-ID/name records,
not 29 bare pointers. All 29 IDs independently select one original table in
initialized PE .data at 0078F0E8..0078F1D0. Complete comparison then binds every
one of its 29 pointer relocations and all 151 bytes of the corresponding
readonly string definitions, including terminators. No field is masked.
Code operands use addends zero and four to select the ID/name fields.

| Record offset | Operation ID | Name | Original string |
| ---: | ---: | --- | --- |
| 0 | 20 | exp | 0078C05C |
| 8 | 29 | pow | 0078C058 |
| 16 | 26 | log | 0078C054 |
| 24 | 27 | log10 | 0078C04C |
| 32 | 31 | sinh | 0078C044 |
| 40 | 19 | cosh | 0078C03C |
| 48 | 33 | tanh | 0078C034 |
| 56 | 14 | asin | 0078C02C |
| 64 | 13 | acos | 0078C024 |
| 72 | 15 | atan | 0078C01C |
| 80 | 16 | atan2 | 0078C014 |
| 88 | 5 | sqrt | 0078C00C |
| 96 | 30 | sin | 0078C008 |
| 104 | 18 | cos | 0078C004 |
| 112 | 32 | tan | 0078C000 |
| 120 | 12 | ceil | 0078BFF8 |
| 128 | 11 | floor | 0078BFF0 |
| 136 | 21 | fabs | 0078BFE8 |
| 144 | 28 | modf | 0078BFE0 |
| 152 | 25 | ldexp | 0078BFD8 |
| 160 | 17 | _cabs | 0078BFD0 |
| 168 | 24 | _hypot | 0078BFC8 |
| 176 | 22 | fmod | 0078BFC0 |
| 184 | 23 | frexp | 0078BFB8 |
| 192 | 34 | _y0 | 0078BFB4 |
| 200 | 35 | _y1 | 0078BFB0 |
| 208 | 36 | _yn | 0078BFAC |
| 216 | 37 | _logb | 0078BFA4 |
| 224 | 38 | _nextafter | 0078BF98 |

All input-module references to the private table are four indexed DWORD reads:
two in this complete owner and two in the inlined __umatherr lookup. Two
additional SECTION/SECREL references are discardable debug metadata. The MT
inlined copy uses original operands at 0077A626/0077A696; its remaining callees
are independently open. The ST __umatherr body is 160 bytes versus MT/original
158 and is not compared at MT offsets. Table initialization and input references
do not establish whole-program immutability or general linked-data source
acceptance. Identical lookup/table definitions alone do not identify threading.

Reproducer `.analysis/review_crt_fname.py` checks locked archive member bytes,
complete code, the entire table, every string and both return paths. Its private
report is `.analysis/crt-origin-review/fp-status/get-fname-origin.json`. The
remaining __umatherr blockers include __set_errno and __matherr. The canonical
__errno at 0077FC10 calls the still-open __getptd at 00778D11; TLS/FLS globals
and the exception-action table require their own ownership evidence. No new
compiler cohort was needed for this pinned-library origin/boundary review.

### CRT complete winsig contribution

The 1,001-byte gap `007837AC..00783B95` is exactly the six complete
`winsig.obj` code sections from pinned `libcmt.lib` (archive data offset
1,518,352): `_ctrlevent_capture@4` (143), `_siglookup` (46), `___fpecode` (9),
`___pxcptinfoptrs` (9), `_signal` (417), and `_raise` (377). TH075's same-toolchain
`_raise` and `_siglookup` supply the dependency hypothesis; the complete EFZ
comparison binds all 60 code fields independently. The native FP reset path at
`0077FA24` calls `___pxcptinfoptrs`; the signal path registers the console callback
through the named `SetConsoleCtrlHandler` import.

All three 12-byte scope records at `0078DCC0`, `0078DCD0`, and `0078DCE0`
bind the actual parent finally entries. Replacing the raise EH entry with
its interior cleanup instruction fails. The complete 20-byte zero-fill section
at `007B166C` ends at the independently verified timezone BSS and has the
five actual signal-state definitions. The `.sxdata` index names the already
verified `__except_handler3`, present in both actual PE SafeSEH tables.
An unexecuted, stub-free CRT console probe also verifies the whole object
at linked placement, including the three scopes, BSS and the full initialized
exception table it consumes. Local evidence: `.analysis/crt-gap-7837ac`.
These are vendor origin/boundary rows, not authored Exact credit or an
exception-delivery runtime test.

### CRT complete character classification and FP reset

The full MT `_ctype.obj` contribution at `0077ECFC..0077EFDC` is 736 bytes,
15 complete functions and 46 typed fields. This includes the already reviewed
`isdigit` and both identifier-character tests. The last two have identical
object instruction shapes, but their real calls bind `_isalpha` versus
`_isalnum`; exchanging them fails. The MT relocation graph consumes the
reviewed thread getter, `___ptlocinfo`, locale update and `___isctype_mt`.
TH075's bound `isxdigit`/`isspace` are cross-checks for this pattern, not EFZ
placement evidence. No table is owned by this object; the separate public
ctype data and pointer definitions retain their independent proofs.

The following `__tolower` at `0077EFDC` is the 8-byte direct ASCII adjustment
from `tolower.obj`, not the general locale-aware `_tolower` wrapper. The
43-byte `__fpreset` at `0077FA23` is the full `ieee87.obj` function, including
FNINIT, conditional exception-context writes, and both real call fields. Its
calls bind the newly verified `___pxcptinfoptrs` and the independent default
precision owner. All contributions also compare at actual linked placements
in unexecuted pinned-library probes. Local evidence: `.analysis/crt-gap-77ecfc`,
`.analysis/crt-gap-77efdc`, and `.analysis/crt-gap-77fa23`.

### CRT pure virtual dispatch and integer conversion

The pinned MT `purevirt.obj` owns the 20-byte `__purecall` at `0077893D`,
the 16-byte handler setter at `00778951`, and the four-byte zero-fill
`___pPurecall` at `007B129C`. The handler cell ends at the independently
placed startup BSS. Its code references, eight raw base `Secondary` vtable
fields and the fatal exit call are independently bound. Substituting the
four-byte keyboard latch for the handler cell fails. Fifteen INT3 bytes
follow the setter; they are not part of its body.

`atox.obj` accounts for the full `_atol`, its separate five-byte `_atoi`
tail entry, and `__atoi64` (167 bytes). `llmul.obj` supplies the true
52-byte `__allmul` at `007857F0` with both RET 16 exits. `abs.obj` supplies
`_abs` (11 bytes) and the adjacent `__abs64` (28 bytes). TH075's known
absolute-value pair and multiply helper identify library candidates, not EFZ
addresses. All eight complete bodies (435 bytes, 14 fields) also match at
actual linked placements in a stub-free, unexecuted console probe. The six
previously missing owners are classified as vendor code. Local evidence:
`.analysis/crt-gap-784d69` and the corresponding member candidate directories.

### CRT complete multibyte classification and selectors

The pinned `ismbbyte.obj` supplies the whole `00780298..007803A8` group:
12 functions / 272 bytes, including the already reviewed common worker and
lead-byte predicate. The first 17-byte wrapper resembles `_tell` before
relocation; its actual call is to the classifier, not `__lseek`. Distinct
narrow/lead/punctuation flags are retained. The codepage selector
`_getSystemCP` (70 bytes at `0077E11C`) and getter `__getmbcp` (16 at
`0077E545`) complete the two gaps in the `mbctype.obj` sequence. The selector
uses both named Win32 tail calls and the private flag previously placed by
the complete setter. All 14 functions / 358 bytes / 23 fields compare at
native and actual linked placements. The unexecuted probe pulls the real
MT members, without stubs or an unrelated game build. Local comparison:
`.analysis/crt-gap-7802cb`; the classification is vendor origin only.

### CRT time and environment public wrappers

The pinned MT console probe verifies `__tzset` (53 bytes at `0078499E`),
`__isindst` (62 at `007849D3`), the independent `__isindst_lk` worker (391 at
`007847CB`), `_getenv` (63 at `00785532`), and `_strftime` (27 at `00781040`).
All 596 bytes and 49 owned code fields compare at both placements. The public
wrappers retain three full 12-byte finally scopes; targeting the next
instruction inside any cleanup fails. The complete timezone setter locates
the private DST data and zero-fill state in the probe separately from the
DST worker. The matching TH075 DST wrapper offers a call-graph reference;
EFZ's own linked and native comparisons bind all actual targets.

The getenv wrapper's shape alone also fits putenv/wide environment variants.
Its independently verified call to the narrow `__getenv_lk` and real scope
bind the actual symbol. `__tzset` at `0078499E` is distinct from `___tzset`
at `00784952`, and `_strftime` forwards to `__Strftime`, not `__Strftime_mt`.
The separate six-byte entry after `_strftime` is not part of its extent.
Local comparison: `.analysis/crt-wrapper-link`. The probe was not executed;
no authored Exact credit or runtime locale/exception claims are added.

### CRT FP status, exception and locale leaf boundaries

`__statusfp` and `__clearfp` (16 and 17 bytes at `0077FBA7` and `0077FBB7`)
are separate `ieee87.obj` entries. Both call the complete `__abstract_sw`;
only the latter clears the x87 exceptions. The 27-byte C++ filter wrapper
at `0077BB8A` binds its call to `__XcptFilter`, while the 39-byte
`__isctype` at `00782EBF` binds `___isctype_mt`; the same-shaped wide
conversion wrapper calls a different function and fails strict replay.

The two separate 51-byte `_fix_grouping` bodies at `007815B7` and `00781816`
are identical. The independently verified release/initializer pairs and
the contiguous source extents distinguish `initnum.obj` and `initmon.obj`;
byte identity alone does not. The six complete definitions (201 bytes,
seven fields) also compare in the unexecuted real CRT link, including both
private grouping symbols from their actual defining members. Local proof:
`.analysis/crt-wrapper-link`. No authored Exact credit changes.

### CRT complete locale getters and mode COMMON placement

Two six-byte `setlocal.obj` entries at `0077D616` and `0077D61C` read
`___setlc_active` and return the address of `___unguarded_readlc_active`,
respectively. The pinned order control links the real `setlocal.obj` and
`mbctype.obj` inputs and places both four-byte COMMONs immediately after
`__mbcasemap`. The independently verified native 256-byte case map gives
`007B29C0` and `007B29C4`, exactly matching both whole original operands.
The opposite object order does not predict that relative placement. This
closes only the pair and its initialization, not other COMMONs or full
original link order.

The complete `lconv.obj` getter at `0078105B` binds the actual initialized
`___lconv` pointer, not the neighboring storage. Four numeric-locale getters,
two three-byte initializers and the 184-byte `memcmp` already had independent
native counterparts in the locale category review. These now also compare
against the actual pinned-link counterparts. All ten reviewed functions
(289 bytes, 13 fields) compare at both placements in the unexecuted host.
Local evidence: `.analysis/crt-wrapper-link`.

### CRT linked locale category dispatch

The actual pinned `setlocal.obj` code now compares at its native and linked
placements: the 191-byte listing owner and the complete 655-byte category
setter, 473-byte dispatcher and 346-byte public entry (1,665 bytes and 117
fields). The last three enter the vendor boundary/origin ledgers. TH075's
category and dispatch graphs corroborate the input family; this proof uses
only the EFZ image and the actual pinned link for its addresses.

The full 403-byte initialized carrier independently binds both the private
locale cache and the public pointer. The 383-byte style carrier, 72-byte
callback table, complete literals and public setter's 12-byte scope match
at both placements (935 initialized/readonly bytes in all). Mixing the
category table with the scope fails; the scope's local finally label binds
at public entry +329, and the real PE SafeSEH table names its handler. This
unexecuted console link is not original locale behavior or product placement.
Local comparison: `.analysis/crt-wrapper-link/locale-dispatch-origin.json`.

### CRT output argument leaves and exception marker

The three `output.obj` argument readers occupy the entire 31-byte interval
between `_write_string` and `__output` (`0077ACC9..0077ACE8`). Their complete
COFF auxiliary extents are 9, 12 and 10 bytes. Other output-object variants
share individual bodies; the same verified neighboring functions and actual
pinned link map establish `output.obj` ownership. The register-based argument
cursor conventions are preserved; no cdecl replacement is inferred. The
separate one-byte `__fpclear` before `__cfltcvt_init` is likewise bound by
actual source and linked adjacency, not by an isolated RET match.

The eight ASCII bytes at `00779530` are the original `VC20XC00` marker,
not another instruction body. They and both following exception functions
compare as the entire 265-byte `exsup3.obj` carrier with all six typed fields
at both placements. This extends the earlier native carrier proof to the
actual pinned file-I/O host. The host was not executed. Local comparison:
`.analysis/crt-private-entries`.

### CRT default exception table and two complete helpers

The entire pinned MT winxfltr.obj .data contribution matches one location in
canonical EFZ.exe: 136 writable initialized bytes at 0078F308..0078F390,
flags C0400040, no relocations. The complete ST definition is rejected:
its final two DWORDs differ, although its first 128 bytes agree. No prefix
acceptance or masking is used. This establishes this MT data contribution,
not an inference about every CRT input or whole-product threading behavior.

The first 120 bytes contain ten twelve-byte exception/signal/handler records.
All initial handler values are zero. Exception codes and signal numbers, in
original order, are C0000005/11, C000001D/4, C0000096/4, C000008D/8,
C000008E/8, C000008F/8, C0000090/8, C0000091/8, C0000092/8 and C0000093/8.
The four trailing definitions are independently anchored by this full section:

| Input symbol | Offset | Original address | Initial value |
| --- | ---: | --- | ---: |
| __XcptActTab | 0 | 0078F308 | ten records / 120 bytes |
| __First_FPE_Indx | 120 | 0078F380 | 3 |
| __Num_FPE | 124 | 0078F384 | 7 |
| __XcptActTabSize | 128 | 0078F388 | 120 |
| __XcptActTabCount | 132 | 0078F38C | 10 |

These data definitions close two complete helper origin/boundary reviews:

| Symbol | Entry | Exclusive end | Bytes | Instructions | Local branches |
| --- | --- | --- | ---: | ---: | ---: |
| __initptd | 00778CFE | 00778D11 | 19 | 4 | 0 |
| _xcptlookup | 0077B9FA | 0077BA26 | 44 | 19 | 4 |

Both owners were missing from the old inventory. Each full COFF function extent
is supplied by its function-definition auxiliary record. After binding its one
absolute data operand through the separate complete initializer, each entire
relocated function has a unique original code occurrence and compares with
zero differences. Every local branch lands at an original instruction start;
each final RET is included. No authored source or Exact row was added.

__initptd stores the table address at thread-data offset 0x54 and random seed one
at offset 0x14. Its ordinary stack argument is independently visible. The private
_xcptlookup consumes original ESI/EDX values and walks twelve-byte records up
to the reviewed count, returning a matching record or zero. Its optimized
internal register contract must not be replaced by an invented public ABI.

The old unreviewed FUN_007782bd span bridges disjoint body ranges and happens
to cover __initptd's address numerically; neither recorded body interval owns
these bytes. The new complete owners intersect no recorded inventory body or
reviewed complete boundary. The old provisional span was not silently shrunk
or promoted. Neighbors start directly at __getptd / __XcptFilter respectively.

The writable table can be changed at runtime. This finding establishes its
whole initializer and exported definition offsets, not immutability, SEH source
acceptance or a complete __getptd implementation. TLS/FLS resolver globals,
allocation/error callees and exception filters remain separate open work.
Reproducer `.analysis/review_crt_exception_defaults.py` verifies locked member
bytes, both complete input initializers, full helper code and every relocation;
private reports and disassembly are in `.analysis/crt-origin-review/tls`.

### PrepareBattle original scale order and strict selected unit

Canonical bytes at 0076D839..0076D871 first read the stage flag and test 16,
then write either 0.125 or 1.0 to Context+14258. The former default-first
candidate wrote 1.0 before reading the flag and overwrote it for stage 16.
That form happened to have the same total extent, but did not restore the
native write sequence. The main source now preserves the actual if/else
order. It remains unaccepted: 4,031 candidate bytes versus 4,029 target bytes,
including the real extra receiver copy at candidate E33.

The new canonical `scene-prepare-battle` recipe uses the existing pinned
vc71-od-static-gs profile, isolated source/headers, reviewed 4,029-byte target
boundary and all three original local-data extents. Every one of its 115
actual relocations is explicit: 82 external and 33 local. Calls and the
security-cookie operand use independently accepted definitions/bindings;
all thirteen full NUL-terminated loading path strings and four initialized
COFF floating operands agree with the canonical PE. Source-local labels retain
their compiled offsets. They are not rebound to original addresses to hide
the two-byte layout shift. No source or Exact ledger row was added.

The comparison tool now builds that one selected recipe once, validates its
complete receipt and boundary, and compares all bytes in both full extents.
It reports a real size mismatch and 419 differing byte positions across their
union. The first raw difference, 0076D228, is a local table-address displacement;
the first concrete constructor-register difference remains 0076D744. The full
private report is `.analysis/prepare-battle/complete-comparison.json`. When
sizes agree, the tool uses the standard strict oracle. No instruction is
deleted and no target, local pointer, size or byte is normalized for acceptance.
The old normalized 48-byte figure is superseded and is not comparable to this
complete raw count.

All five other functions emitted by this edited translation unit were also
compared completely against their accepted recipes: Scene2 constructor 74,
destructor 69, Step 488, Slot0 203 and PollKeyboard 11 bytes, all zero differences.
Their accepted source/header files and historical certificates are unchanged.
The canonical build and a bounded result-observing C2 trace have identical
code and relocation inventories for all six emitted functions. The full-TU
trace records 585 allocation calls, 568 cursor writes, 1,422 emission events
and 630 post-lookup hits, of which 45 take the cached path. These are TU
counts, not isolated PrepareBattle instruction counts.

Allocation call 513 (zero-based in that TU) selects the EDX descriptor at
candidate CF3 / 0076D743; the original receiver uses ECX. Immediately preceding
call 512 emits the real selector MOVZX at CD2 and advances ECX to EDX. The
retained trace constrains where to inspect register availability and lifetime;
it is not evidence for an extra empty condition or the unavailable original
source. Trace context: `.analysis/prepare-battle/trace-results.py` and
`prepare-results.local.trace`, reusing the retained read-only C2 result observer.

The tool's real smoke preserves the full mismatch and all 115 bindings. Negative
cases reject a stale dependency receipt before relocation replay and reject a
missing object/receipt without an alternate-object fallback. CLI comparison
clears an old private report before building/inspection, so a failure cannot
leave a stale result presented as current. Full fast CI passes.

The duplicate alternate source, obsolete instruction-deleting comparator,
old mismatch JSON reports and outdated experiment summary were removed. The
concise workbench README retains useful failed hypotheses. No unrelated
native cohort, shared-header replay, accepted-proof refresh or new reporting
framework was introduced. This function and whole-product reconstruction
remain open.

### Compiler producer variant controls

Persistent allocation gaps prompted a bounded check of the selected producer,
not another equivalent source rewrite. The canonical EFZ Rich records contain
`product 0x62, build 3077, count 152`; they also contain normal C++ product
0x60/build3077/count4. Build number 3077 alone does not identify the original
backend variant, compilation settings or any particular source owner.

A small exported arithmetic function was compiled twice using the unchanged,
hash-verified RTM tools and isolated EFZ Wine state. Both use /Od /G6 /MT /Gy
/W3. One produces normal COFF; the second adds /GL and is linked with /LTCG.
Both research DLLs use /NOENTRY /NODEFAULTLIB and contain no game source or
external-runtime implementation. The existing PE metadata parser reports:

| Controlled input | Actual C++ producer ID | Build | Input count |
| --- | --- | ---: | ---: |
| Ordinary COFF | 0x60 | 3077 | 1 |
| /GL followed by /LTCG | 0x64 | 3077 | 1 |
| Canonical EFZ dominant C++ entry | 0x62 | 3077 | 152 |

The ordinary object's absolute @comp.id symbol is 00600C05. Neither control
emits 0x62. Thus /GL alone does not explain the original 0x62 record. The
pinned optimizing C2's producer construction at 1070B308 chooses 0x60 for its
ordinary C++ path; 1070B092..1070B09B combines the product with build 0C05.
These are observations of the actual tools, without code/data patches.

[BearParser's producer-name implementation](https://github.com/hasherezade/bearparser/blob/master/parser/pe/RichHdrWrapper.cpp)
names 0x60 Utc1310_CPP, 0x62 Utc1310_CPP_Std and 0x64 Utc1310_LTCG_CPP.
This initially identified an untested Standard-producer hypothesis, not
proof that a register difference was caused by that backend. No genuine
Standard C2 input was then found in the existing local tool locations.
The later complete Kanna control below now tests actual Standard tools.

The configured read-only TH075 reference was hash-verified against its own
manifest before inspecting metadata: its 0x62/build3077 entry has count170,
with 0x60/build3077/count17. The independently hash-verified TH105 reference
instead has VC8-generation C++ product0x6E/build50727/count279 and LTCG C++
product0x72/build50727/count42. These references motivate checking the actual
producer family; they are not alternative EFZ targets or code acceptance.
No other game tree, compiler state or Wine prefix was written.

Private context `.analysis/compiler-rich` contains CompilerRichProbe.cpp,
run_probe.py, producer-controls.json and cross-game-metadata.json, with bounded
serial native command/exit logs. The probe uses the existing frontends and
one CPU/nice10. /GL input deliberately bypasses normal-COFF compilation only
for this isolated metadata experiment and never reaches the source oracle.
The pinned compiler files, global lock, profiles, all source and all Exact
ledgers remain unchanged. Existing complete zero-difference comparisons retain
their codegen evidence. Producer metadata alone must not attribute a gap or
justify a new profile.

### Kanna same-source genuine Standard compiler control

Bounded HTTP ranges from the [original archived 2003 Standard media](https://archive.org/details/msdvvsd-1)
recover `cl.exe`, `c1xx.dll` and `c2.dll` from
`VCSSTDD1.iso:PROGRAMF/MICROSOF/VC7/BIN`. Only directory records and those
three files were fetched; no complete ISO or product installation is needed.
The compiler banner is Standard 13.10.3077, and the measured predefined macros
are `_MSC_VER = 1310`, `_MSC_FULL_VER = 13103077`. The driver/backend fixed
file versions are 12.99.3077.0; the C++ frontend is 13.10.3077.0. All have
product version 7.10.3077.0. The fixed file versions alone do not describe
their actual compiler banner or predefined macros.
Their COFF `@comp.id` is 00620C05, reproducing the target's producer family.

Two complete same-source Kanna builds use the existing serial bounded native
frontends and EFZ Wine state: pinned frontend/driver with the actual Standard
backend selected by `/B2`, then the paired Standard frontend/driver/backend.
Both reproduce every ordinary candidate byte and every relocation record:
59,145 bytes, including both dispatch tables, and 1,205 fields. Independent
complete comparisons against EFZ retain exactly the same 40 differences in
state256. Merely substituting this genuine producer family does not close
the current Kanna source gap. Other owners were not compiled in this control.

The compiler files, exact range origins/hashes, macro probe, native exit logs
and complete checked result are retained in
`.analysis/kanna-join/standard-backend/`; `compare_kanna.py` verifies the
ordinary receipt, both complete payloads, actual producer IDs and all original
bindings. The matching objects are under `build/character19-slot06/probes/`.
Canonical tool files, lock, profiles, source and acceptance ledgers are unchanged.
This is a negative source/compiler hypothesis control, not Exact credit.

Follow-up source controls isolate the landing state-word assignment preceding
the first register gap. A 16-bit state bitfield expands the owner to 63,639
bytes; state-word volatility and an explicit typed store at offset 08 are
byte-neutral across the complete original-bound comparison. None is selected.
The remaining explanation still needs real source lowering at this boundary,
not another producer substitution or state-storage spelling.

### CRT multtenpow12 and complete power constant storage

___multtenpow12 at 007852D2 has a reviewed complete standard-library origin
and 134-byte boundary through RET 00785357, exclusive end 00785358. Both
locked MT/ST tenpow.obj definitions compare exactly after all five original-
bound relocations. All 54 instructions, seven internal branches and both calls
are decoded; each branch lands at an original instruction start. The function
starts directly after reviewed ___ld12mul's complete 562-byte owner. No
local tables, SEH storage, authored source or Exact ledger row were added.

The two formerly unresolved power arrays are defined in constpow.obj's entire
700-byte, relocation-free .data section. It has one complete original-file
occurrence at 0078FE30..007900EC. Both MT/ST initializers agree across all
700 bytes, including the four bytes between the arrays:

| Symbol / storage | Input offset | Original address | Complete size |
| --- | ---: | --- | ---: |
| __pow10pos | 0 | 0078FE30 | 348 |
| Inter-array initializer bytes | 348 | 0078FF8C | 4 zero bytes |
| __pow10neg | 352 | 0078FF90 | 348 |

The input CodeView definitions establish both arrays' type, independently of
size division: LF_ARRAY type1001 has 348 bytes of _LDBL12 elements; the complete
_LDBL12 structure type1004 has twelve bytes. Both S_GDATA32 records use that
same array type. Thus each array contains 29 full twelve-byte operands. These
are original initialized input bytes, including compiler alignment, not added
source padding. The section flags C0400040 are writable, and the globals are
externally visible; complete initialization does not establish immutability.

The code operands at owner offsets 13/36 bind the separately located positive/
negative definitions. The cookie load binds 0078F050; direct calls bind the
reviewed ___ld12mul at 007850A0 and established fastcall cookie checker at
007781DC. All five original operands are compared, with no masks or extent
override. A zero exponent goes directly to the common checked return. Negative
exponents select the negative table. A nonzero exponent with third argument
zero clears the input's first WORD. The loop consumes three exponent bits per
iteration and advances its table group by 0x54. When the selected operand's
first WORD is at least 0x8000, it copies all twelve bytes to its real stack local
and decrements the WORD at local offset two before multiplication. No extra
input guard or exponent-range safety claim is introduced.

Private reproducer `.analysis/review_crt_powers.py` verifies the locked code/
data member bytes, complete arrays and CodeView sizes, all original-bound
relocations, the full code and final boundary. Reports and disassembly are in
`.analysis/crt-origin-review/powers`. MT/ST equality here does not identify
the original threading flavor or resolve the separate C++ producer-variant
hypothesis. The initializer evidence closes this existing CRT owner only;
other conversion callees, linked-data source acceptance and whole-product
closure remain open. No compiler cohort or accepted proof refresh was run.

### CRT I10 OUTPUT and fltout2 complete owners

Two floating-to-decimal conversion owners now have complete pinned CRT origin
and boundary review. Every byte and relocation compares exactly, including
original operand addends. These are library identifications, without authored
source, Exact ledger entries or accepted proof refresh.

| Input symbol | Entry | Exclusive end | Bytes | Relocations | Matching input |
| --- | --- | --- | ---: | ---: | --- |
| _$I10_OUTPUT | 0078351E | 007837AC | 654 | 16 | MT/ST x10fout.obj |
| __fltout2 | 0077F9AE | 0077FA1A | 108 | 5 | MT cfout.obj |

I10_OUTPUT has 228 instructions, 38 internal branches and eleven calls. Its
single RET is at 00783785, followed by reachable trailing blocks through the
final JMP at 007837AA back to the common epilogue. Stopping at that RET would
omit valid code. All 654 bytes decode, every direct branch lands at an original
instruction start, and every instruction is reachable from the entry. The
entire input code section is this function; it owns no local tables or EH data.
The separate fltout2 owner decodes all 45 instructions through RET 0077FA19,
with four calls and no branches.

Four complete readonly input string definitions, each with one full original-
file occurrence, independently anchor their operands before code comparison:

| Complete string including NUL | Address | Bytes |
| --- | --- | ---: |
| 1#QNAN | 0078DC9C | 7 |
| 1#INF | 0078DCA4 | 6 |
| 1#IND | 0078DCAC | 6 |
| 1#SNAN | 0078DCB4 | 7 |

All 26 defined string bytes match, without relying on the caller's address
operands to establish identity. Other I10_OUTPUT bindings are the previously
reviewed ___multtenpow12 007852D2, ___ld12mul 007850A0, ___shl_12 00782F65,
___shr_12 00782F93 and ___add_12 00782F07; reviewed _strcpy entry 00778080
with its established shared copy owner; and the independently accepted cookie
0078F050 / fastcall checker 007781DC. fltout2 binds this complete I10_OUTPUT,
previously reviewed ___dtold 0077F8F4, _strcpy and the same cookie pair.

I10_OUTPUT records the sign, handles zero and special exponents, scales a
finite value with the reviewed twelve-byte helpers, limits generated precision
to 21 digits, generates an extra rounding digit, propagates decimal carry and
trims trailing zeroes. fltout2 passes precision 17 and mode zero, stores the
formatter result, sign and exponent in its output, then copies the complete
result string. These observations do not establish general runtime or
whole-product closure. Equal MT/ST I10_OUTPUT definitions do not identify the
original threading flavor.

Private reproducer `.analysis/review_crt_i10.py` validates archive member
identity, all complete literals, independent bindings, full code and reachable
boundaries. `.analysis/crt-origin-review/decimal/i10-fltout2-origin.json`
retains the comparisons. The neighboring strgtold12 is now reviewed across
all 1,076 bytes, including the 48-byte table omitted by its former inventory
span; see [the complete parser review](#crt-complete-decimal-parser-and-conversion-consumers).
Isdigit call/byte closure is recorded in the locale contract review; underlying
TLS/locale implementations remain open.

### CRT decimal separator definition and format conversion chain

The entire relocation-free, writable twelve-byte nlsdata1.obj initializer has
one complete original-file occurrence at 0078F7D0..0078F7DC, equal in pinned
MT/ST inputs: `01000000 2e000000 01000000`. Exported definitions establish
___mb_cur_max at input offset zero / 0078F7D0, ___decimal_point at offset
four / 0078F7D4 and ___decimal_point_length at offset eight / 0078F7D8.
The native converters read the separator byte directly; this is not a pointer
binding. This complete initializer includes all intervening zero bytes, without
inferring a source array type or runtime immutability from initialized values.

This independent data identity and the newly reviewed fltout2 close five
complete MT cvt.obj origin/boundary reviews, all 690 bytes and 25 relocations:

| Input symbol | Entry | Exclusive end | Bytes | Relocations | Instructions / branches / calls |
| --- | --- | --- | ---: | ---: | --- |
| __cftoe2 | 00779D5F | 00779E0D | 174 | 4 | 77 / 8 / 2 |
| __cftoe | 00779E0D | 00779E79 | 108 | 5 | 44 / 0 / 4 |
| __cftof2 | 00779E79 | 00779F15 | 156 | 5 | 66 / 9 / 4 |
| __cftof | 00779F15 | 00779F77 | 98 | 5 | 38 / 0 / 4 |
| __cftog | 00779F77 | 0077A011 | 154 | 6 | 65 / 5 / 5 |

Each full function-definition auxiliary extent is decoded through its final
RET; every instruction is reachable and every direct branch stays within its
owner. They form a contiguous chain, with no local tables or EH contributions.
The complete readonly six-byte `e+000` plus NUL definition is independently
unique at 0078BF54. Its operand and both decimal-point reads compare fully.
Other operands bind reviewed __shift 00779D42, __fptostr 0077F87D, __fltout2
0077F9AE, _memset 00777DC0, _strcpy 00778080 with its shared copy owner,
the cookie/checker pair 0078F050/007781DC, and the complete cftoe2/cftof2
owners proved first in this review. Private-register helper entries are not
modeled with fictitious cdecl declarations.

The wrappers share the reviewed floating-to-digit conversion. cftoe2 inserts
the separator and signed three-digit exponent; cftof2 inserts leading zeroes
and the separator for fixed notation. cftog selects exponent notation when
the adjusted exponent is below -4 or at least the requested precision, keeping
the native rounding adjustment. These are observed code paths, without a new
runtime-equivalence claim. No authored source or Exact entry was added.

Private reproducer `.analysis/review_crt_cvt.py` reuses the bounded private
I10 review helpers and saves full evidence in
`.analysis/crt-origin-review/decimal/cvt-nlsdata1-origin.json`. It does not run
a compiler cohort or refresh historical certificates. The later
[complete parser review](#crt-complete-decimal-parser-and-conversion-consumers)
closes ___strgtold12 across all 1,076 bytes, including its entire 48-byte table
and independently bound isdigit call. Underlying TLS/locale implementations
remain open.

### CRT format postprocessing and dispatch owners

Three complete cvt.obj owners compare exactly in both pinned MT/ST inputs,
including every relocation and all reachable blocks. The cropzeros and
positive entries were absent from inventory; these rows are added by explicit
complete review, not analyzer inventory import. No authored source, Exact
entry or historical certificate changes.

| Input symbol | Entry | Exclusive end | Bytes | Relocations | Instructions / branches / returns |
| --- | --- | --- | ---: | ---: | --- |
| __cropzeros | 00779C9F | 00779CEA | 75 | 1 | 38 / 11 / 1 |
| __positive | 00779CEA | 00779D04 | 26 | 1 | 11 / 1 / 2 |
| __cfltcvt | 0077A011 | 0077A062 | 81 | 3 | 29 / 4 / 2 |

The complete DIR32-only cropzeros and positive bodies each have one full
original-file occurrence after independently binding their defined operands.
They fill exactly the gap after the sixty-byte forcdecpt owner and before
fassign at 00779D04; both neighbors now have complete reviews below. Their
actual body ranges and complete reviewed boundaries do not overlap other owners. All three input functions occupy their own full
code section and own no local tables or EH data.

cropzeros binds the independently reviewed twelve-byte nlsdata1.obj separator
at 0078F7D4. It finds the separator, scans to NUL/e/E, removes trailing zeroes
and an empty separator, then copies the complete exponent/NUL suffix forward.
positive binds the complete readonly double zero at 007872F8, already fixed by
accepted callers and verified against the input's entire eight-byte definition.
Its actual FCOMP/status-bit branch returns one for values ordered at least
zero and zero for less-than/unordered comparisons; its name must not be
translated into a strict greater-than-zero test. No broader floating exception
or runtime-equivalence claim is made.

cfltcvt dispatches e/E to reviewed cftoe 00779E0D, f to cftof 00779F15, and its
remaining path to cftog 00779F77. Both RETs and the second path's shared stack
cleanup are included. The wrapper's actual default route must not be narrowed
to only g/G without caller evidence. Reproducer
`.analysis/review_crt_format_post.py` and private decimal report retain all
five independent bindings, complete comparisons and reachable boundary checks.
The large output owner still needs its remaining external dependencies.
Strgtold12 now closes in [the complete parser review](#crt-complete-decimal-parser-and-conversion-consumers);
that later proof, rather than these helpers alone, establishes its origin.

### CRT parser and output complete code/table boundaries

Complete target boundary review now separates two large instruction bodies
from their immediately owned jump tables. This section records boundary and
specific data-definition evidence. The later
[parser](#crt-complete-decimal-parser-and-conversion-consumers) and
[output](#crt-complete-output-and-private-write-helpers) comparisons close
both origins. Inventory spans include the tables while body_size/body_ranges
retain code only. These library reviews add no authored source/Exact credit.

| Candidate | Entry | Code bytes | Owned table | Full bytes | Exclusive end | Instructions / direct branches |
| --- | --- | ---: | --- | ---: | --- | --- |
| __output | 0077ACE8 | 2010 | 0077B4C2, 32 bytes | 2042 | 0077B4E2 | 607 / 154 |
| ___strgtold12 | 0078309E | 1028 | 007834A2, 48 bytes | 1076 | 007834D2 | 353 / 96 |

Every native instruction decodes, every direct branch stays inside its own
code body, and all instructions are reachable including table dispatch edges.
Each has one RET immediately before its table. Native unsigned guards limit
the table indices to seven and eleven respectively. Input function-definition
auxiliary extents and complete code sections include the tables: MT/ST output
are 2,042 bytes; MT strgtold12 is 1,076 bytes. The complete local table fields
compare exactly, and their explicit input labels land on native instruction
starts. No boundary overlaps another actual inventory body or reviewed owner.

__output complete owned table (MT input labels):

| Index | Input symbol | Original destination |
| ---: | --- | --- |
| 0 | $NORMAL_STATE$20555 | 0077AF04 |
| 1 | $L20561 | 0077AD74 |
| 2 | $L20562 | 0077AD91 |
| 3 | $L20572 | 0077ADDD |
| 4 | $L20576 | 0077AE1E |
| 5 | $L20577 | 0077AE27 |
| 6 | $L20581 | 0077AE65 |
| 7 | $L20597 | 0077AF46 |

___strgtold12 complete owned table (MT input labels):

| Index | Input symbol | Original destination |
| ---: | --- | --- |
| 0 | $L873 | 00783108 |
| 1 | $L886 | 0078315B |
| 2 | $L899 | 007831BC |
| 3 | $L910 | 007831E7 |
| 4 | $L928 | 00783222 |
| 5 | $L947 | 0078327A |
| 6 | $L952 | 0078329A |
| 7 | $L969 | 00783327 |
| 8 | $L963 | 007832D2 |
| 9 | $L978 | 0078338C |
| 10 | $L1113 | 00783374 |
| 11 | $L992 | 00783344 |

Independent output data review also closes the entire 89-byte readonly
___lookuptable at 0078C060..0078C0B9. Its first code use has addend -0x20;
the definition address is 0078C060, not the adjusted operand 0078C040.
Two complete readonly strings, UTF-16 (null) plus NUL at 0078C0BC (14 bytes)
and narrow (null) plus NUL at 0078C0CC (7), are independently unique. Their
addresses bind both relocations of output.obj's complete writable eight-byte
pointer initializer at 0078F210..0078F218: ___nullstring offset zero and
___wnullstring offset four. This complete relocated pair is independently
unique too. All 118 data bytes match in MT/ST inputs; no pointer immutability
or unique original TU is inferred.

The boundary report's unresolved output fields are historical. The defining
[converter table](#crt-complete-floating-point-dispatch-and-initializer) has
six initial trap pointers, not the runtime converter pointers. The later
output comparison binds the private writers and malloc independently and
keeps the free implementation open. Strgtold12 has a complete
1,076-byte/26-field comparison below, including all five isdigit fields.
Agreement outside relocation fields is only boundary-layout corroboration.

Reproducer `.analysis/review_crt_parser_output_boundaries.py` saves all original
fields, pending identities, full local table comparisons, data definitions and
native CFG review in `.analysis/crt-origin-review/decimal/parser-output-boundaries.json`.
No source, match recipe or accepted proof changed; no compiler cohort was run.

### Scene9 result release callee identity

CRT output follow-up exposed an old accepted symbol mismatch in Scene9::Step:
the call field at 007715E9 targets 00777E20, while the actual CRT _free used
by output is at 00779068. The five-byte native entry at 00777E20 tail-jumps
to 00779068. Locked libcmt.lib member build/intel/mt_obj/delete.obj explicitly
defines that five-byte wrapper as scalar operator delete, ??3@YAXPAX@Z, with
one REL32 reference to _free. Thirty-five independently accepted operator-delete
bindings already identify 00777E20, including configuration reader/writer
callers. The provisional analyzer name _free on the jump entry did not prove
a C free symbol there.

Scene9Step.cpp now calls ::operator delete(releasedBackground) through <new>;
its recipe names the actual ??3@YAXPAX@Z symbol at offset 265. The destination
stays 00777E20. This corrects the previous symbol mismatch: the old
source emitted _free and the recipe mapped it onto the operator-delete wrapper.
The original call is not redirected to CRT free at 00779068. Local names,
release/clear ordering and shared headers remain unchanged.

Selected native replay of scene9-step compares all 4,896 bytes and 39 fields
with zero differences and the same original extent hash. This TU emits only
Step and Secondary's 44-byte scalar-deleting helper; the helper also compares
fully with both original-bound fields using its existing accepted recipe.
The build is serial, one CPU, nice 10, bounded, exit zero. The affected public
certificate and Exact ledger hashes are taken from this real fresh comparison;
other historical certificates are not refreshed. No new Exact function or
coverage is claimed. The downstream CRT free/SEH owner remains open.

### CRT floating dispatch initializer and runtime stores

__cfltcvt_init at 0077834F has a reviewed complete boundary through RET
00778386, exclusive end 00778387: eight instructions / 56 bytes, no calls,
branches or local tables. Pinned MT/ST fpinit.obj function-definition auxiliary
records and separate complete code sections confirm the full extent. All six
native stores are included; three previously reviewed helper identities agree.
Code origin and general linked-data acceptance remain open on the other fields.

| Slot | Written field | Assigned symbol | Assigned address |
| ---: | --- | --- | --- |
| 0 | 0078F0D0 | __cfltcvt | 0077A011 |
| 1 | 0078F0D4 | __cropzeros | 00779C9F |
| 2 | 0078F0D8 | __fassign | 00779D04 |
| 3 | 0078F0DC | __forcdecpt | 00779C63 |
| 4 | 0078F0E0 | __positive | 00779CEA |
| 5 | 0078F0E4 | __cfltcvt | 0077A011 |

The final store reuses EAX loaded for the first slot. Slots zero and five are
the same dispatcher; the last slot is not a sixth distinct conversion owner.
cmiscdat.obj separately defines the entire writable 24-byte table with six
DIR32 references to __fptrap. Every original initialized slot contains
0077FA1A, whose nine-byte crt0fp.obj candidate calls __amsg_exit at 007789AB.
This initial review observed only the fields. The
[complete floating-point dispatch review](#crt-complete-floating-point-dispatch-and-initializer)
subsequently closes the trap, table, writer and fpmath.

Private reproducer `.analysis/review_crt_float_dispatch.py` and
`.analysis/crt-origin-review/float-init/dispatch-writer-boundary.json` retain
all eleven writer fields, all six initializer fields and explicit pending
statuses. No authored source, Exact row, accepted proof or compiler cohort
changed. This distinguishes initialized trap state from the later conversion
assignments without assuming startup order or runtime coverage.

### NayukiB complete allocator returns and real conditional-clear control

The complete Character17 Slot06 candidate remains unaccepted: selected native
replay compares all 57,459 bytes and 1,333 fields with 157 differences. A fresh
read-only C2 result trace equals ordinary code/relocations. All 6,627 requests
pair with their next post-lookup return; 581 other hits are cached paths.

The first mismatch at 0073B0FA / offset A9EA is request 5194: EAX result with
normal cursor advance, while original code uses EDX. Previous request 5193
emits the matching receiver before attackCollisionResult's clear at A9DD;
no intervening request appears. Sixty requested pointers later hold only owned
kindBB table data and one has no later occurrence; these 61 return EAX without
advancing. Three other no-advance requests do emit virtual-call receiver loads
and return ECX. Pointer-only matching and no-advance are not emission proofs.

A real conditional-clear short-circuit control adds one advancing request at
5194, without a later MOV-kind emission for that request; its pointer is reused
for table data at DEB5. The next receiver becomes ECX, not original EDX. The
full comparison still differs at the same 157 positions; all 15,357 normalized
instruction forms, lengths, addresses and non-register operands agree. The
inverse-guard OR control generates identical complete code/relocations and
its duplicate products were removed. Neither control changes the baseline.

This advancing request differs from the no-advance requests measured in the
retained Nagamori experiment. Keep both findings owner-specific; no original
backend stream or Standard-producer cause is proved, and inert source must
not compensate for the gap. Details and parked controls are in
[the NayukiB workbench](../workbench/nayukib-state/README.md#read-only-allocator-result-trace).
Private `c2-results-analysis.json` and reproducers under
`.analysis/nayukib-state-iteration` retain paired observations, full comparisons
and bounded single-CPU/nice-10 exit logs. Source, shared headers, Exact entries
and historical certificates remain unchanged.

### CRT complete CTYPE default carriers

Read-only TH075 R124/R134 research suggested the complete carrier to inspect;
EFZ identity is established independently from its locked archive and canonical
PE. Both MT/ST ctype.obj inputs match the whole relocation-free 1,284-byte
readonly section at 0078C7C0..0078CCC4, with one complete original-file occurrence.
Actual exported definitions are ___newctype at input offset zero / 0078C7C0
and __wctype at offset 768 / 0078CAC0. No guessed array length or prefix replaces
the complete defining section, including its nonzero final bytes.

Both relocations of the entire writable eight-byte pointer initializer also
compare exactly. After binding the two readonly definitions first, the complete
relocated pair has one original-file occurrence at 0078FC00..0078FC08:

| Defined pointer | Original field | Input destination symbol | Addend | Initialized value |
| --- | --- | --- | ---: | --- |
| __pctype | 0078FC00 | ___newctype / 0078C7C0 | 0x100 | 0078C8C0 |
| __pwctype | 0078FC04 | __wctype / 0078CAC0 | 2 | 0078CAC2 |

This independently binds output's __pctype operand without using that caller
to derive the global identity. Neither relocation nor either addend is masked.
The readonly carrier and writable pointers have their actual input section
flags 40400040 / C0300040. Readonly default flags do not establish pointer
immutability or the current runtime locale.

The two defined flag windows at indices 0..255 differ in 181 WORD values.
Narrow bit4 occurs exactly at ASCII 0x30..0x39; wide bit4 additionally occurs at
0xB2, 0xB3 and 0xB9. These are hexadecimal character indices and observed default
flags, not a new character-input safety or full Unicode classification claim.
The narrow/wide tables must not be substituted for one another.

Two complete auxiliary getters corroborate the independently fixed pointer
pair: ___pwctype_func at 0078028C and ___pctype_func at 00780292, six bytes and
one original-bound field each, both zero difference in MT/ST. They are retained
as controls, with no new inventory/function or authored Exact credit. Private
reproducer `.analysis/review_crt_ctype.py` saves the entire data/relocation
comparisons in `.analysis/crt-origin-review/ctype/ctype-defaults.json`.
The parser/output boundary review now records __pctype as independently bound;
other call, locale/EH and FP dispatch dependencies remain open. No source,
match recipe or accepted historical proof changed; no compiler cohort was run.

### CRT complete float/double format records and wrappers

The entire writable, relocation-free 48-byte intrncvt.obj format carrier has
one original-file occurrence at 0078F7DC..0078F80C. Both pinned MT/ST inputs
compare exactly. Private static symbols _DoubleFormat / _FloatFormat are
definitions at offsets zero / 24; all six signed DWORDs of each complete record
are retained, without replacing them with selected precision constants:

| Private symbol | Address | Full bytes | Six signed DWORD values in input order |
| --- | --- | ---: | --- |
| _DoubleFormat | 0078F7DC | 24 | 1024, -1023, 53, 11, 64, 1023 |
| _FloatFormat | 0078F7F4 | 24 | 128, -127, 24, 8, 32, 127 |

This independently closes two complete standard-library origin/boundary
reviews. Each input function-definition auxiliary record covers all 22 bytes;
each native body decodes as six instructions: three pushes, one call, argument
cleanup and RET. There are no local branches, tables or EH contributions.

| Actual symbol | Entry | Exclusive end | Full bytes | Relocations |
| --- | --- | --- | ---: | ---: |
| __ld12tod | 0077F3D2 | 0077F3E8 | 22 | 2 |
| __ld12tof | 0077F3E8 | 0077F3FE | 22 | 2 |

The first DIR32 operand selects its distinct full format definition; REL32 at
offset 14 binds the previously reviewed complete 344-byte __ld12cvt owner at
0077F27A. All four fields and all 44 wrapper bytes compare strictly in MT/ST.
The former duplicated FID_conflict:__ld12tod inventory names are replaced by
the actual double/float symbols. The second wrapper must not be treated as a
second double conversion or given its output width by that provisional name.
They are contiguous with the reviewed ld12told owner beginning at 0077F3FE.

Private reproducer `.analysis/review_crt_format_records.py` saves archive/data/
code identity and full boundary review in
`.analysis/crt-origin-review/float-init/conversion-format-records.json`.
The format records have actual writable C0300040 flags; static storage does
not imply runtime immutability. No authored source or Exact credit is added.
The atof/assignment parser chain and general linked-data source acceptance
remain open. No compiler cohort or historical proof refresh was run.

### CRT complete default time carrier and grouped literal identity

The full writable MT strftime.obj ___lc_time_c carrier is independently bound
at 0078FC10..0078FCC8: 184 initialized bytes, all 43 DIR32 fields and three
trailing DWORDs (0x409, 1, 0) compare exactly. Its defining section flags are
C0401040, including the real COMDAT attribute. This is a complete source data
definition, not evidence of current locale, reference counts or immutability.

| Pointer slots | Complete input definitions |
| --- | --- |
| 0..6 | Sun through Sat abbreviations |
| 7..13 | Sunday through Saturday names |
| 14..25 | Jan through Dec abbreviations |
| 26..37 | January through December names |
| 38..39 | AM and PM |
| 40..42 | MM/dd/yy; dddd, MMMM dd, yyyy; HH:mm:ss |

All 42 distinct NUL-terminated readonly input definitions / 259 bytes compare
fully; May has one source literal used by two fields. Sat and Dec each have
two original readonly occurrences: their separate definitions and suffixes
inside concatenated day/month strings. Their four possible complete table
bindings were enumerated; only one entire relocated 184-byte carrier occurs
in the target. It selects Sat at 0078CE0C and Dec at 0078CD98, without relying
on any function operand. Every other field and all trailing bytes participate
in this group comparison; ambiguity is not hidden by masking or prefix checks.

The ST member defines a different complete 180-byte carrier. It is retained
as a distinct input and is not accepted as the 184-byte MT definition by
comparing a shared prefix. A matching initializer alone does not determine
an executable-wide threading flavor or a unique original translation unit.
Private reproducer `.analysis/review_crt_time_defaults.py` records every
symbol/destination, all four group hypotheses and complete comparisons in
`.analysis/crt-origin-review/locale/time-defaults.json`. No authored source,
function inventory credit, Exact recipe or historical proof changed.

### CRT complete lconv and initial-locale relocation groups

Both MT/ST lconv.obj inputs match the entire writable 56-byte initialized
carrier at 0078FCC8..0078FD00, including all eleven original DIR32 fields.
The defining offsets are ___lconv_static_decimal zero / 0078FCC8, ___lconv_c
four / 0078FCCC, and ___lconv 52 / 0078FCFC. All nine default empty-string
pointers name the source's sole one-byte BSS object ___lconv_static_null at
007B15F0. Both internal pointers, all nine repeated references, the decimal
bytes and all eight 0x7F control bytes select one complete source-group
placement in the original initialized data. No function operand or masked
comparison is used to establish the group.

The BSS byte is a complete defined .bss object, not a COMMON substitute or a
readonly NUL literal. Its address lies inside canonical .data's loader-zero-
fill range 00791000..007B2B14. Initial zero follows the PE virtual/raw geometry;
there are no initialized file bytes there and no runtime memory read is claimed.
The complete 56-byte on-disk comparison and this loader-derived fact remain
separate. All pointers and the underlying BSS object are writable.

The complete MT setlocal.obj initializer at 0078F4E0..0078F673 contains 403
bytes and four relocations, all zero difference after binding the full CTYPE,
lconv and time definitions first. Every candidate placement compares all 403
bytes, retaining the original newctype+0x100 addend and self-reference to
___initiallocinfo. Only one whole source group fits. This closes identities
for the defaults without supplying a guessed C++ structure size or type.

| Source definition / field | Original address | Initialized destination |
| --- | --- | --- |
| ___initiallocinfo definition (source offset 8) | 0078F4E8 | Object storage |
| Source field 64, ___lconv_c | 0078F520 | 0078FCCC |
| Source field 80, ___newctype plus 0x100 | 0078F530 | 0078C8C0 |
| Source field 84, ___lc_time_c | 0078F534 | 0078FC10 |
| ___ptlocinfo definition / self-edge (source offset 92) | 0078F53C | 0078F4E8 |

The same defining section includes __clocalestr at offset zero, the private
LCID cache at 96, and both complete locale-string caches at 136/272. All
intervening and final initialized bytes are compared. The default locale's
CTYPE and lconv fields initially equal the values in the separate __pctype
and ___lconv globals; those different storage cells must not be aliased or
substituted. Current thread/global locale, caches and pointer values remain
unknown. Writable defaults are not an immutability proof.

Private reproducer `.analysis/review_crt_locale_defaults.py` records the full
source objects, all fifteen fields, complete placement constraints and BSS
geometry in `.analysis/crt-origin-review/locale/locale-defaults.json`.
No authored source, function-origin/Exact credit or historical certificate
changed. Locale/TLS/EH code and general linked-data source acceptance remain
open even though the default data identities are now independently established.

### CRT locale release owners and independent free call identity

Complete numeric/monetary locale-string release owners now compare exactly
against pinned MT input definitions. Their data operands bind the full lconv
source group independently reviewed above, with every original addend retained.
All code bytes and thirty typed fields are included; no source/Exact credit.

| Input symbol | Entry | Exclusive end | Bytes | Relocations | Instructions / branches / calls |
| --- | --- | --- | ---: | ---: | --- |
| ___free_lconv_num | 007815EA | 00781649 | 95 | 9 | 33 / 7 / 3 |
| ___free_lconv_mon | 00781849 | 00781922 | 217 | 21 | 69 / 15 / 7 |

Both guard a null input structure. For each input string pointer, they skip
release if it aliases the corresponding current ___lconv string or C-default
___lconv_c string, and otherwise call CRT free. Numeric cleanup visits offsets
0/4/8; monetary cleanup visits 12 through 36 by four. There is no added
per-string null check, pointer clearing or release of the input structure itself.
All instructions are reachable and every direct branch stays inside its owner;
there are no owned tables or EH contributions in these two complete extents.

The _free call identity at 00779068 is established independently of these new
callers. The accepted scalar-delete entry at 00777E20 is fixed by the existing
Scene9 complete comparison and 35 other accepted bindings. Locked delete.obj's
entire five-byte ??3@YAXPAX@Z definition forwards its sole named REL32 to _free;
the original complete entry does the same. Its full comparison, plus the
referenced CRT body's complete code/scope layout and actual HeapFree IAT,
corroborates the forwarded identity. The locale callers do not supply their
own target identity, and operator delete is not substituted for free.

This identifies a call contract, not a completed callee implementation. The
referenced free body spans all 113 bytes / 39 instructions, including cleanup
007790BB..007790C4 omitted from provisional inventory body ranges. Its normal
internal call and complete separate twelve-byte scope table at 0078BCB8 both
select that owned cleanup label. The complete table compares exactly after
binding the original source label at offset 83. The object's sxdata word is a
symbol-index directive for __except_handler3, not four owned PE data bytes.
Heap/lock/SEH implementation and global SafeSEH provenance remain unproved;
no free implementation origin or Exact row is added. These observations are
kept as callee-identity context, without claiming supported EH source replay.

Private reproducer `.analysis/review_crt_locale_release.py` uses the existing
Scene9 object/receipt without rebuilding or refreshing its public proof, and
saves full new comparisons and qualified callee evidence in
`.analysis/crt-origin-review/locale/locale-release-origin.json`. The output
review can now use independently bound free call identity while leaving that
implementation open. Whole-product runtime and general linked-data closure
are unchanged.

### CRT random primitives and independent thread-getter identity

Two already accepted game entry anchors independently identify _srand at
00777D54 and _rand at 00777D61. The existing startup-main (1,638 bytes) and
secondary-random-range (148) objects/receipts still compare fully with zero
differences, without rebuild or public certificate refresh. The pinned MT
rand.obj defines both complete routines; each calls __getptd at 00778D11.
The two distinct entry anchors and source definitions agree on that getter,
so neither new primitive supplies its sole callee identity in isolation.

| Source symbol | Entry | Exclusive end | Bytes | Instructions | Relocations |
| --- | --- | --- | ---: | ---: | ---: |
| _srand | 00777D54 | 00777D61 | 13 | 4 | 1 |
| _rand | 00777D61 | 00777D83 | 34 | 9 | 1 |

All 47 bytes and both original-bound fields compare exactly. The provisional
FUN_00777d54 name is corrected to _srand. Both access the DWORD at returned
thread-data offset 0x14. srand stores its argument; rand updates that DWORD
with 32-bit multiply 0x343FD and add 0x269EC3, then returns the upper word
masked by 0x7FFF. The source shape and getter route do not establish current
seeds, scheduling or original/reconstructed runtime equivalence.

The referenced __getptd has a complete reviewed 113-byte boundary through RET
00778D81, exclusive end 00778D82: all 37 native instructions are reachable,
all direct branches remain internal, and it owns no local table or EH data.
The full pinned tidtable.obj auxiliary extent agrees with that boundary.
Actual GetLastError, GetCurrentThreadId and SetLastError IAT fields plus the
whole independently reviewed 136-byte exception-default table corroborate
four original fields. Six fields remain pending: two TLS-index uses, FLS get/
set state, allocation and error exit. Its origin/code implementation is not
accepted by boundary-layout agreement or a bound call contract.

This identity is available independently to other CRT callers while TLS/FLS
state and allocation/error implementations remain open. It does not establish
callee implementations or whole-product startup order. Private reproducer
`.analysis/review_crt_random_contract.py` retains full primitive comparisons,
original game call anchors, all ten getter fields and complete CFG review in
`.analysis/crt-origin-review/tls/random-thread-contract.json`. No authored
source or Exact count changes, no unrelated native cohort or proof refresh.


### CRT thread error accessors and complete error mapping

The independently bound __getptd call contract now closes four complete MT
library owners. Each function-definition auxiliary extent agrees with the
whole native body; every instruction is reachable, all direct branches remain
inside its owner, and no owner has an EH or local jump-table contribution.

| Source symbol | Entry | Exclusive end | Bytes | Fields | Returns |
| --- | --- | --- | ---: | ---: | ---: |
| __errno | 0077FC10 | 0077FC19 | 9 | 1 | 1 |
| ___doserrno | 0077FC19 | 0077FC22 | 9 | 1 | 1 |
| __dosmaperr | 0077FC22 | 0077FC95 | 115 | 7 | 4 |
| __set_errno | 0077A5A6 | 0077A5CE | 40 | 2 | 2 |

All 173 bytes and eleven independently bound fields compare strictly with
zero differences. The accessors return distinct thread-data fields at offsets
8 and 12. The previously unnamed inventory entries receive their actual COFF
names. Getter implementation closure is not inferred: its TLS/FLS and
allocation/error dependencies remain open, as recorded in the random contract.
The floating helper sets errno to 33 for input 1, to 34 for 2 or 3, and leaves
it unchanged for other signed input values; both native return paths are kept.

The complete private writable dosmap.obj _errtable is independently located
at 0078F810..0078F978: 360 initialized bytes, 45 ordered DWORD pairs, no
relocations, one full-file occurrence. Its actual private definition is at
section offset zero. No consumer operand was used to select the data address;
both code references retain their original zero/four-byte addends.

Dosmaperr stores the supplied OS error in the thread's doserrno, then searches
the table in source order. OS code 6 appears twice, at pair indices 5 and 30,
with errno values 9 and 22: the first wins. Sorting or replacing the table by
an ordinary map could change that behavior. Unmatched codes 19..36 map to 13,
188..202 map to 8, and all other unmatched codes map to 22. All four returns,
six branches and five getter calls belong to the complete 115-byte body.

Private reproducer `.analysis/review_crt_error_mapping.py` saves the full data,
code, relocation and CFG results in
`.analysis/crt-origin-review/tls/error-mapping-origin.json`. This is complete
library origin/boundary review, without authored source/Exact credit, runtime
TLS claims or general linked-data acceptance. No source, compiler profile,
match recipe or historical certificate changed; no native cohort was run.


### CRT complete time-string release owner

___free_lc_time at 007813C8..00781558 is a complete 400-byte owner with
95 native instructions, one null-input branch, one return and 43 _free call
fields. All bytes/fields compare exactly against both pinned MT/ST inittime.obj
inputs. The deallocator identity is independently established by the complete
named scalar-delete forwarder and accepted game callers; its heap/EH
implementation remains open. No owned table or EH contribution is omitted.

The routine releases all 43 pointer fields of the supplied time record. Its
actual order is offsets 4..24 then 0, 32..52 then 28, and 56..168, in four-byte
steps. Three stack cleanups consume 64, 64 and 44 argument bytes. It does not
free the containing record, check reference counts, skip C-default aliases or
clear pointers. Container/default ownership belongs to its callers; adding
those actions to this routine would be incorrect. The independently reviewed
default time carrier contains 43 fields but 42 unique string definitions;
that default must not be assumed to be valid input for this unguarded release.

Private reproducer `.analysis/review_crt_time_release.py` and complete original
disassembly retain the 400-byte MT/ST comparisons and exact call order in
`.analysis/crt-origin-review/locale/time-release-origin.json`. This closes
library origin/boundary review only, without authored source/Exact credit,
runtime locale acceptance or an unrelated compiler replay.

### CRT default matherr flag and corrected operand address

The complete four-byte MT/ST matherr.obj initializer __matherr_flag has one
canonical file occurrence at 0078F978, value 9876 (0x2694). Both actual
operand fields, __handle_qnan1 at 0077A6BE and __cintrindisp1 at 0077B5F1,
reference that address. All initialized bytes match, with writable storage.
Fpexcept.obj's external COMMON declaration is distinct from this independently
located initialized definition.

The earlier negative report used 0078FA78 instead of 0078F978 and inspected
unrelated zero storage. That rejection is withdrawn and its obsolete private
report removed. The corrected full data comparison and actual instruction
operands are in `.analysis/crt-origin-review/fp-status/matherr-default-data.json`.
The three-byte callback at 0077FC95 also agrees in MT/ST. Its independent
code identity and complete caller-graph closure are recorded below; tiny-body
equality alone is not the origin authority.

### CRT complete x87 dispatch module and tag carrier

Pinned MT tran.obj now compares as a complete contribution: all 458 code
bytes at 007798B0..00779A7A, all four DIR32 fields, and the entire 44-byte
writable initialized carrier at 0078F0A0..0078F0CC. The data has one full-file
occurrence, selected without any code operands; its real defining offsets are:

| Symbol | Offset | Address | Full storage |
| --- | ---: | --- | ---: |
| __indefinite | 0 | 0078F0A0 | 10-byte FP80 value |
| __piby2 | 10 | 0078F0AA | 10-byte FP80 value |
| One | 20 | 0078F0B4 | 8-byte double |
| XAMtoTagTab | 28 | 0078F0BC | 16 tag bytes |

Both dispatch fields bind the actual tag definition. The other fields bind
One and indefinite inside the complete private 215-byte helper contribution
at 007799A3. The unused-in-this-code pi/2 definition remains included in the
full data comparison. ST's different 45-byte carrier adds __cpower at offset
28 and moves the tag table to 29; its complete initializer has no native
occurrence. It is rejected without prefix comparison or layout substitution.

Three existing inventory entries receive complete origin/boundary review:

| Actual public symbol | Entry | Exclusive end | Bytes | Instructions |
| --- | --- | --- | ---: | ---: |
| __trandisp1 | 007798B0 | 00779917 | 103 | 29 |
| __trandisp2 | 00779917 | 007799A3 | 140 | 43 |
| __rtchsifneg | 00779A73 | 00779A7A | 7 | 4 |

The first two auxiliary function extents are complete dispatchers ending in
JMP [EBX], not truncated routines missing a RET. All their direct branches
remain internal and every instruction is reachable. They select/adjust the
x87 control word, classify one or two operands via FXAM/XLAT, and tail-transfer
through a descriptor supplied in EDX. The sixteen actual tag bytes are
8,4,8,8,8,4,8,8,0,4,12,8,0,4,12,8. Two-operand dispatch combines both tags;
no static target or owned callback table is invented for this input descriptor.

The final seven-byte public definition __rtchsifneg tests CL, conditionally
changes ST(0)'s sign and returns. Its provisional FUN name is corrected using
the actual public COFF symbol. Verification covers the entire encompassing
215-byte multi-entry helper and all nineteen public instruction-start labels;
that auxiliary extent is not recast as a single-entry function or counted as
another standalone inventory owner. Its internal calls/branches all land at
reviewed instruction starts. No local table or EH contribution is omitted.

Private reproducer `.analysis/review_crt_trandisp.py` saves the complete data,
whole code, three entry comparisons and ST negative result in
`.analysis/crt-origin-review/fp-status/trandisp-origin.json`. No authored source,
match recipe, compiler profile or historical certificate changes; no compiler
cohort was run. External runtime frame/callback state remains open; the
[math-error chain now closes separately](#crt-complete-math-error-chain-from-independent-game-anchors).
These vendor-input origin proofs do not authorize assembly
wrappers or target-byte arrays in reconstruction source.


### Effect-update selected replay and local-label reconciliation

A selected rebuild of context-update-effect exposed stale compiler-local
symbol names in its recipe: 36 DIR32 fields, comprising both switch-table
addresses and 34 owned label pointers. Every field offset/type and declared
original destination remained unchanged. Each current COFF local definition
was checked against owner entry 00401C20 plus its actual compiled offset;
all 36 destinations agreed before changing the recipe names.

The final selected native rebuild compares all 14,305 bytes, including both
owned tables and all 301 relocations, with zero differences. The source hash
and canonical target extent hash equal the earlier complete report. The public
certificate replaces only this unit's report with its actual new comparison;
its match row is updated from that report. Other certificate rows retain their
recorded evidence. No source, shared header, profile, destination, masking rule
or oracle was changed.

The same selected run rebuilt character-06-effect-proximity: its complete 231
bytes/two fabs fields remain exact. Both anchors are now usable for independent
CRT identity review. Native jobs remained serial, one CPU, nice 10, bounded,
with real exit logs. No unrelated cohort or historical certificate refresh was
run. Private local-offset checks are in fp-status/effect-local-label-reconciliation.json;
selected original reports remain in `.analysis/exact/`.


### CRT complete math-error chain from independent game anchors

Nine complete MT library owners now have reviewed boundaries and origins:
1,209 code bytes and fifty explicit original-bound fields, all zero difference.
Each function-definition auxiliary extent covers the complete native body;
all decoded instructions are reachable, all direct branches stay within their
owner, and every return is included. None owns local tables or EH scopes.

| Actual symbol | Entry | Exclusive end | Bytes | Fields | Returns |
| --- | --- | --- | ---: | ---: | ---: |
| __87except | 0077EC04 | 0077ECFC | 248 | 8 | 1 |
| __matherr | 0077FC95 | 0077FC98 | 3 | 0 | 1 |
| __umatherr | 0077A61B | 0077A6B9 | 158 | 7 | 2 |
| __handle_qnan1 | 0077A6B9 | 0077A70C | 83 | 4 | 2 |
| __handle_qnan2 | 0077A70C | 0077A76B | 95 | 4 | 2 |
| __except1 | 0077A76B | 0077A823 | 184 | 9 | 1 |
| __except2 | 0077A823 | 0077A8EC | 201 | 9 | 1 |
| _fabs | 0077842D | 007784DE | 177 | 8 | 1 |
| __startOneArgErrorHandling | 00779C27 | 00779C63 | 60 | 1 | 1 |

The call identities come from complete, independently anchored contexts.
Accepted game context-update-effect calls distinct public sin/cos entries at
00778204/007782B4. Actual source public definitions at offset 20 recover both
whole 174-byte sections, starting at 007781F0/007782A0. Their complete writable
four-byte sin/cos name carriers each have a unique initialized .data occurrence,
at 0078F060/0078F070; readonly name strings elsewhere are not substituted.
Both whole named contexts identify the same __startOneArgErrorHandling bridge.
Their fast-flag state and remaining dependencies stay explicitly open; this
identity review does not accept sin/cos implementation or their nine-byte
analyzer fragments.

The bridge's whole 83-byte section at 00779C10..00779C63 includes the
23-byte two-argument entry and its jump into the one-argument tail. Its sole
external field independently names __87except at 0077EC04. The complete
248-byte referenced definition in turn binds the default __matherr callback
at 0077FC95. Both full MT/ST matherr.obj data/code definitions agree: the
independently unique initialized flag at 0078F978 is 9876, and the entire
callback returns zero. The separate full __umatherr owner corroborates the
callback after this binding; it is not its own sole callee authority.

The formerly blocked __umatherr name table is the previously complete 232-byte
initializer plus 151 full string bytes. Its errno/FP dependencies and the two
QNaN/exception families now bind already reviewed complete helpers and the
correct default flag. Cookie/checker fields retain independent accepted /GS
caller bindings. The complete fabs owner has a fresh independent game anchor
from character-06-effect-proximity; its full eight-byte readonly double-one
COMDAT binds the accepted shared game literal at 007875C0. It must not alias
private One at 0078F0B4 or a similarly named/value-equal constant elsewhere.

Fabs preserves all exceptional branches and control-word restoration; its
finite path clears the input sign bit. __87except retains its full exception
classification, raising, errno/callback and cookie-check paths. QNaN helpers
keep both returns, while __umatherr also retains its second return. No current
FP control state, exception delivery, callback replacement or runtime equivalence
is inferred from the initial flag and code identity.

Private reproducer `.analysis/review_crt_math_error_chain.py` saves whole
sin/cos call contexts, the full bridge, all nine strict comparisons, data
bindings and CFG reviews in
`.analysis/crt-origin-review/fp-status/math-error-chain-origin.json`.
Only the complete 60-byte one-argument bridge receives standalone credit;
the two-argument prefix is not promoted as a complete owner. No source,
profile or shared-header change was needed. The two selected game anchor
rebuilds are recorded separately; no unrelated cohort or authored Exact
credit is added by these library origin reviews.


### CRT whole common module and shared-tail correction

The complete pinned MT common.obj contribution now compares with zero
differences: 396 code bytes at 00779A80..00779C0C, all ten original-bound
fields, and the entire independently unique 68-byte readonly carrier at
0078BF10..0078BF54. All nine input auxiliary contributions and every original
instruction are included. The previously reviewed convert/fload/checkTOS
routines remain part of this whole-module control without new credit.

Five complete standalone owners close origin/boundary review:

| Symbol | Entry | Exclusive end | Bytes | Instructions |
| --- | --- | --- | ---: | ---: |
| __twoToTOS | 00779A80 | 00779A95 | 21 | 11 |
| __load_CW | 00779A95 | 00779AAC | 23 | 6 |
| __fast_exit | 00779B1E | 00779B2B | 13 | 5 |
| __math_exit | 00779B2B | 00779B55 | 42 | 15 |
| __check_range_exit | 00779B69 | 00779C0C | 163 | 54 |

Four were missing from inventory. The old provisional cos fragment at
007782BD incorrectly included fast_exit's remote thirteen-byte body range.
That attachment is removed; the remaining 145-byte cos computation belongs
to its separate complete 174-byte primary reviewed below. The independent
public __fast_exit definition restores the saved
control word when needed, pops EDX and returns. This is a boundary correction,
not another thirteen bytes of authored coverage or acceptance of the cos tail.

The distinct __check_overflow_exit prefix at 00779B55 has a twenty-byte
auxiliary extent, but JMP 00779B67 targets 00779B7D inside check_range_exit.
Its complete shared context is verified in the 396-byte comparison; the
prefix receives no standalone candidate/origin/boundary credit. Range exit
keeps every underflow/overflow/precision route, both one/two-argument bridge
calls and all three return paths. Its last instruction is an internal jump,
not a missing RET or a reason to truncate the trailing overflow block.

All nine named constant definitions retain actual source offsets within the
full 68 bytes: One 0, default control word 8, pi/2-to-61 FP80 10, DblMax 20,
DblMin 28, IeeeAdjO 36, IeeeAdjU 44, infinity 52 and zero 60. The entire
initializer remains included, without substituting similarly valued constants.
Bridge call identities use the independently accepted whole 83-byte error
bridge and its actual public entry offsets; no new caller supplies its own
sole callee authority.

Private reproducer `.analysis/review_crt_common.py` retains whole code/data,
all input contributions and prefix/CFG distinctions in
`.analysis/crt-origin-review/fp-status/common-origin.json`. No source, profile,
match recipe or historical certificate changed; no compiler cohort or authored
Exact credit is added. Floating runtime/control state remains unverified.


### CRT complete C dispatch and defining fast-flag storage

The complete pinned MT C/intrinsic dispatch contribution now matches all 640
code bytes at 0077B5A0..0077B820, fourteen explicit fields and its full
48-byte readonly private carrier at 0078C0E0..0078C110. Five source auxiliary
extents cover the entire code section; the already reviewed __fload remains
a control without new credit. Four existing owners and one missing setter
close origin/boundary review:

| Actual symbol | Entry | Exclusive end | Complete bytes |
| --- | --- | --- | ---: |
| __cintrindisp2 | 0077B5A0 | 0077B5DE | 62 |
| __cintrindisp1 | 0077B5DE | 0077B61B | 61 |
| __ctrandisp2 | 0077B61B | 0077B7B1 | 406 |
| __ctrandisp1 | 0077B7B1 | 0077B7E4 | 51 |
| ___setfflag | 00778387 | 00778397 | 16 |

The old 72/7/327 split is corrected to the complete 406-byte __ctrandisp2.
Actual source labels ctranexit at 0077B663 and cintrinexit at 0077B66A have
storage class 6/type zero, not public function definitions. The internal
ordinary call reaches both tails; every instruction in the complete owner
is reachable when that call edge is included. The two provisional candidates
are folded into this owner, with no discarded code or new standalone leaf
credit. Other dispatchers' fixed same-section calls reach these whole verified
shared targets. Both returns and all trailing branches remain included.

The private constant carrier requires an independent placement check. All
48 bytes occur at both 0078BF24 and 0078C0E0, but the defining non-COMDAT
COFF section requires sixteen-byte alignment. The first occurrence is a
common.obj suffix at offset twenty and violates that alignment; the complete
aligned carrier is unique. Its actual private definitions are DblMax 0,
DblMin 8, IeeeAdjO 16, IeeeAdjU 24, infinity 32 and zero 40. All six code
references retain those distinct definitions; equal values do not create
aliases between the two modules.

Fast-flag storage is established outside this new caller. Both independently
accepted sin/cos entries name ___fastflag at 007B1294 in their whole 174-byte
contexts. The complete fpinit.obj initialized carrier is independently placed
at 0078F074..0078F088 by its source constants 0x9875/0x9873; all twenty bytes
and three code pointers then compare strictly. Its actual definitions are
fltused +0, ldused +4, FPinit +8 and FPmtinit/FPmtterm +12/+16. The last two
point to the same complete one-byte fpclear definition; FPinit points to the
whole thirty-byte fpmath context at 00778397. The prefix is selection evidence,
not acceptance in place of the complete initializer or pointer contexts.

The source's entire eight-byte BSS defines fastflag at offset zero and
adjust_fdiv at four. The independently placed initializer/fpmath context
stores to the actual companion at 007B1298, corroborating the pair beyond
sin/cos and the new dispatch caller. Both DWORDs lie inside canonical .data
loader zero-fill 00791000..007B2B14. Initial zeros are derived from that PE
geometry, not compared with nonexistent file bytes or a runtime snapshot.
Setfflag's complete sixteen bytes/two fields return the previous fast flag
and store its new argument. Current values, scheduling and FP state remain open.

Private reproducer `.analysis/review_crt_c_dispatch.py` records complete code,
the full aligned carrier and rejected suffix, initialized/BSS defining groups,
actual source labels and every owner CFG in
`.analysis/crt-origin-review/fp-status/c-dispatch-origin.json`.
The existing full context-update-effect object still compares exactly without
rebuild or public proof refresh. No source/profile/header changed; no native
cohort or authored Exact credit is added. Fpmath/format-writer implementation
is not promoted by its bound code identity and initialized pointer.


### CRT complete sine/cosine primaries and public C entries

Both complete pinned MT trigonometric contributions now close library
origin/boundary review: 348 code bytes, all 28 original-bound fields and both
entire writable four-byte private name carriers, zero differences. The actual
source auxiliary definitions cover 174 bytes each; all instructions are
reachable from their two public entries when the internal ordinary call is
included. These are complete multi-entry contributions, not nine-byte C stubs.

| Source primary | Complete interval, exclusive end | Public C entry | Shared computation |
| --- | --- | --- | --- |
| __CIsin | 007781F0..0077829E | _sin 00778204 / +20 | 0077820D / +29 |
| __CIcos | 007782A0..0077834E | _cos 007782B4 / +20 | 007782BD / +29 |

The intrinsic entries reserve twelve stack bytes, save ST(0), call the full
classification helper, then call their shared computation at +29 before
releasing twelve bytes and returning. The public C entries are actual global
source definitions at +20: they load EDX from ESP+4, call the complete
fload_withFB helper and fall through to +29. EAX/EFLAGS classification results
are part of that native protocol. The +29 computation has no separate public
source function definition; its ordinary call/fallthrough and every instruction
start are verified inside the complete source extent.

Each old twenty-byte primary expands to its full 174-byte contribution.
The four provisional nine/145-byte interior candidates are folded into their
actual owners. Both real public C aliases remain explicit above and in the
private proof; accepted game call targets stay at +20. This neither creates
standalone overlap credit nor changes source declarations, ABI or destinations.
TH075's complete elementary-math parent review supplied a useful ownership
cross-check; every EFZ byte, source offset and original operand is proved here
against the canonical EFZ target and its pinned archive, with no borrowed address.

Each owner retains all exceptional paths, FPREM1 range-reduction loop, saved
control-word handling and both native returns. External tail destinations are
the already complete fast_exit/math_exit owners; the error call binds the
complete one-argument bridge. Common's whole 68-byte carrier supplies the
actual default control word and FP80 pi/2-to-61; tran's whole 44-byte carrier
supplies its distinct indefinite value. Fastflag uses the separately reviewed
full defining initialized/BSS graph, not a field guessed from these new owners.
Current FP state, fast mode and runtime equivalence remain unverified.

The private _NAME_ definitions are whole writable data sections at
0078F060 (sin) and 0078F070 (cos), four bytes each. Each is unique in initialized
.data. Similar readonly operation-name strings are not aliases for these
private writable objects. No constants, local tables, relocations or trailing
instructions are omitted. The two original CC alignment bytes after sine are
outside its owned extent; cosine ends immediately before the separate one-byte
fpclear definition at 0077834E, without an invented alignment gap.

Reproducer `.analysis/review_crt_trig.py` saves the full strict comparisons,
actual public definitions, every external tail/internal call, both name
carriers and complete CFGs in
`.analysis/crt-origin-review/fp-status/trig-origin.json`. The existing complete
context-update-effect object confirms the public game call anchors without
another native build or public proof refresh. No source/profile/header changes,
compiler cohort or authored Exact credit are added.


### CRT complete atan2 kernel, descriptor and entry contracts

The complete MT 87triga.obj code contribution is independently unique at
0077B4F0..0077B598: all 168 bytes/four relocations compare exactly. Selection
uses its first 104 relocation-free bytes; acceptance then materializes and
compares every field across all 168 bytes. The four external targets come
from the separately complete 458-byte tran.obj code and 44-byte data carrier,
including actual source public entry labels inside its multi-entry helper.
No descriptor pointer was used to locate this kernel.

That independently fixed code and the prior full runtime helper definitions
bind every pointer in __OP_ATAN2jmptab. The entire writable eighty-byte carrier
has one complete original-file occurrence at 0078F220..0078F270: all sixteen
header bytes and sixteen code pointers compare, with actual source-defined
local offsets retained. It names atan2, carries two arguments and operation
16 at the fields consumed by the complete C dispatcher. Header/prefix or
size-only agreement is not acceptance.

The original argument load order places x at ST(0) and y at ST(1). Full
FXAM/SHL/SAR/ROL/XLAT classification gives normal/zero/NaN/infinity tags
0/4/8/12 for both sign states; the actual slot index is class(x)+4*class(y).
Every slot resolves to an instruction-start source label in the complete
kernel or complete tran helper, without a guessed callback destination:

| y / x | Normal | Zero | NaN | Infinity |
| --- | --- | --- | --- | --- |
| Normal | fFATN2 | _rtforatnby0 | __tosnan2 | _rtforatn20 |
| Zero | _rtforatn20 | _rtforatn20 | __tosnan2 | _rtforatn20 |
| NaN | __nosnan2 | __nosnan2 | __nan2 | __nosnan2 |
| Infinity | _rtforatnby0 | _rtforatnby0 | __tosnan2 | __rtindfpop |

The infinity/infinity case therefore retains the original indefinite/error
route. Signed-zero and NaN distinctions must not be replaced with assumed
modern-library behavior. The whole 168-byte private multi-entry contribution
also contains related arcsine/arccosine/atan computation prefixes. Its retained
seven-byte block at 0077B581 has actual private source labels but no edge from
the reviewed entry/descriptor set. All seven bytes and its relocation still
compare exactly; no invocation or invented entry root is claimed.

Four real complete public entries close standalone origin/boundary review:

| Source symbol | Entry | Exclusive end | Bytes | Fields |
| --- | --- | --- | ---: | ---: |
| __fFATN2 | 0077B50C | 0077B52C | 32 | 0 |
| __rtpiby2 | 0077B55C | 0077B565 | 9 | 1 |
| _atan2 | 00778970 | 0077897A | 10 | 2 |
| __CIatan2 | 0077897A | 00778984 | 10 | 2 |

The two kernel entries have real public input definitions and complete native
CFGs; the encompassing private 168-byte auxiliary contribution is not counted
as another standalone function. Each wrapper sets EDX to the complete descriptor
and tail-transfers to its correct C/intrinsic dispatcher, already reviewed in
full. The intrinsic entry and normal kernel were missing from inventory; the
two old unnamed entries receive their actual source symbols.

The selected native pose-vector-angle rebuild confirms its whole 45 bytes/two
fields with zero differences. Its std::atan2(y,x) call still binds 00778970 and
its exact degree-conversion literal stays unchanged. Only this related source
unit was rebuilt, serially at one CPU/nice 10, bounded with exit logs; source,
headers, profile, recipes and historical public certificates did not change.
Reproducer `.analysis/review_crt_atan2.py` and private
`.analysis/crt-origin-review/fp-status/atan2-origin.json` retain all full code,
data, slot/class derivation, entry/CFG checks and the actual new game-anchor
comparison. No authored Exact credit or runtime FP equivalence is inferred.


### CRT complete explicit-locale wide-character conversion

___wctomb_mt at 00780205..00780265 closes complete pinned MT wctomb.obj
origin/boundary review: all 96 bytes/two fields, 41 instructions, seven
branches and the common RET at 00780264, zero differences. Every instruction
is reachable. The defining input owns no initialized data, BSS, EH scope or
local table. Its two external fields bind the actual canonical KERNEL32
WideCharToMultiByte IAT at 00787138 and previously complete nine-byte __errno
at 0077FC10; no provisional caller operand supplies either identity.

A null destination returns zero before reading locale state. In the default
byte-conversion branch, the supplied unsigned sixteen-bit value must be <=255;
the routine writes one byte and returns one, including the NUL value. Larger
values take the shared errno=42/return -1 path. The Windows conversion branch
retains zero flags, one wide input unit, context-derived code page/capacity,
a null default-character pointer and its actual used-default-character out
parameter. Either API failure or use of a default replacement takes that same
error path. The output-argument stack slot is genuinely reused for the BOOL
result; it is not an extra guessed local or ABI declaration.

This helper receives explicit locale context. The separate 39-byte public
_wctomb wrapper now has complete review through
[independent locale call contracts](#crt-independent-locale-call-contracts-and-three-complete-owners);
its update-helper implementation remains open. Source/Exact credit and runtime
locale/API equivalence are unchanged.
Reproducer `.analysis/review_crt_wctomb.py` saves the whole input, both original
fields and complete native CFG in
`.analysis/crt-origin-review/locale/wctomb-mt-origin.json`. No source/header,
profile, recipe or historical proof changed; no compiler cohort was needed.

### Rejected elementary sqrt input hypothesis

The pinned MT sqrt.obj __CIsqrt definition used as a TH075 ownership reference
has 186 code bytes/thirteen fields and a full writable eight-byte name carrier.
EFZ has no complete nonrelocation-layout candidate for those 186 bytes: the
longest 27-byte relocation-free interval alone has no .text occurrence.
Its full eight-byte name has no initialized .data occurrence either; the one
matching readonly .rdata string is not a valid writable defining carrier.

This eliminates that pinned input hypothesis for this target; it does not
claim an absence of square-root behavior. EFZ's already accepted authored
sqrt overloads remain separate, and other runtime input variants are not
excluded by this bounded search. No masked/prefix acceptance, candidate,
origin/boundary row or Exact credit is added. Private
`.analysis/crt-origin-review/fp-status/sqrt-input-candidate-negative.json`
retains input/target hashes and exact search scope. Do not transplant TH075's
186-byte parent or its addresses into EFZ without a new target match.


### CRT independent locale call contracts and three complete owners

Three complete MT owners now close origin/boundary review, all 216 bytes and
nine independently bound relocation fields exact:

| Actual source symbol | Entry | Exclusive end | Bytes | Fields |
| --- | --- | --- | ---: | ---: |
| ___isctype_mt | 00782E48 | 00782EBF | 119 | 1 |
| _wctomb | 00780265 | 0078028C | 39 | 4 |
| _isdigit | 0077EDAF | 0077EDE9 | 58 | 4 |

The classifier's CRT API callee is independently identified, not inferred
from its call operand. The entire 442-byte ___crtGetStringTypeA context has
one source-operation-layout candidate when six actual canonical IAT fields
are bound: GetStringTypeW twice, MultiByteToWideChar twice, GetLastError and
GetStringTypeA. Those named PE import anchors are independent of every new
classifier caller. Its full twelve-byte owned scope binds actual source filter/
handler offsets 217/221; both are native instruction starts. Full CFG review
includes the 21-byte exception path omitted from the provisional body ranges.
The source .sxdata word is a symbol-index directive, not four owned PE bytes.

That evidence establishes a call identity and complete 442-byte boundary,
not implementation/Exact acceptance. The context explicitly retains eighteen
pending fields/state/helper references; no masked or nonrelocation-only code
comparison is promoted. Its origin stays unknown. Thread/locale globals,
allocation, SEH and global SafeSEH implementation remain open.

The 119-byte classifier keeps both returns. Inputs -1..255 use the supplied
context's actual CTYPE pointer and return the requested flag mask. Other inputs
retain the high-byte lead-character test and original one/two-byte input buffer,
then use the independently named CRT API wrapper. Failed classification returns
zero; successful classification returns the returned WORD masked by the input
flags. No guessed Unicode table or global/locale pointer alias is substituted.

Two distinct complete MT helpers now independently anchor the public wctomb
and isdigit wrapper contexts. Their thread getter and global ptlocinfo are
separately bound by accepted random callers and the complete 403-byte locale
carrier. Each wrapper has exactly one remaining unknown update call; both
agree on ___updatetlocinfo at 0077D904. Its complete source definition is 59
bytes, including the nine-byte cleanup at 0077D936. The full twelve-byte scope
and normal internal cleanup call bind that tail, not another standalone
function. The old fifty/nine-byte split is corrected and the cleanup candidate
is folded into its owner. The entire 193-byte worker context independently
corroborates the getter/default-locale fields and its named worker destination.

The update's complete boundary/scope and call identity are reviewed, but its
origin/implementation remain open on lock/worker/refcount and SEH dependencies.
That distinction permits complete original-bound comparisons of both public
wrappers without pretending the callee implementation is closed. Wctomb keeps
its explicit argument order and locale-update guard; isdigit preserves its
single-byte table path and multibyte classifier path, returning bit4 rather
than a fabricated normalized boolean. Current locale/TLS state is unverified.

Private reproducer `.analysis/review_crt_locale_contracts.py` saves every
context field/status, all full scopes, native entry roots and the three strict
all-field comparisons in
`.analysis/crt-origin-review/locale/locale-call-contracts.json`.
No source, shared header, profile, recipe or historical certificate changed;
no compiler cohort or authored Exact credit is added. This closes the old
isdigit dependency of the complete strgtold12 parser; next compare that whole
1,076-byte owner and its 48-byte table, not a prefix.


### CRT complete decimal parser and conversion consumers

The MT ___strgtold12 owner at 0078309E..007834D2 now closes complete library
origin review: 1,028 code bytes plus its entire 48-byte owned table, all 1,076
bytes and 26 original-bound fields, zero differences. The previously reviewed
full boundary remains valid. The provisional inventory span is corrected from
1,028 to 1,076, while body_size/body_ranges still describe the actual 1,028
instruction bytes rather than misclassifying pointer data as code.

All thirteen local fields are source-defined: one table-address operand and
twelve case pointers. The table begins at 007834A2; every destination is an
original instruction start at the actual source-defined offset. The native
unsigned guard retains upper bound eleven. All 353 instructions, 96 direct
branches, one indirect dispatch and the final RET are included and reachable.
No table, alignment byte, branch or exceptional numeric path is masked.

Five isdigit calls use the independently closed full 58-byte owner. The
remaining external fields bind the separately complete mtold12/multtenpow12
helpers, real /GS cookie/checker contracts and the whole twelve-byte nlsdata1
initializer. Its decimal separator remains a BYTE at source offset four,
not an invented pointer alias. Locale update/API implementation dependencies
retain their open status beneath the already bound callable identities.

The actual parser consumers also compare completely in sequence:

| Source symbol | Entry | Exclusive end | Bytes | Fields |
| --- | --- | --- | ---: | ---: |
| __atodbl | 0077F47A | 0077F4B7 | 61 | 4 |
| __atoldbl | 0077F4B7 | 0077F4F5 | 62 | 4 |
| __atoflt | 0077F4F5 | 0077F532 | 61 | 4 |
| __fassign | 00779D04 | 00779D42 | 62 | 2 |

The two duplicated FID_conflict:__atodbl names are replaced by the actual
source definitions: the second invokes ld12tof, not ld12tod. Atoldbl retains
its distinct parser argument value one and ld12told route. All three preserve
the original parser/converter call sequence, stack cleanup and cookie check;
no return-status or private-type ABI is fabricated from their names.

Fassign retains its real selector-dependent eight/four-byte writes. The float
path reuses the selector argument's stack slot as its conversion destination;
the double path copies both DWORDs from its real eight-byte local. Both native
returns are kept. These four full consumers add 246 bytes/fourteen fields;
the five complete contributions total 1,322 bytes, including the 48-byte table,
and all forty fields compare strictly. No owned tables or EH data are omitted.

Reproducer `.analysis/review_crt_parser_chain.py` saves every full owner, all
original declarations, the entire table, CFGs and consumer ordering in
`.analysis/crt-origin-review/decimal/parser-chain-origin.json`. No source,
header, profile, recipe or historical certificate changed; no native compiler
cohort or authored Exact credit is added. Numeric/runtime equivalence and
current locale state remain later phases. Output formatting still needs its
remaining write/allocation/dispatch identities; parser closure does not close
that separate 2,042-byte owner.


### CRT complete case and decimal-point owners

Three further complete MT origins/boundaries close with zero differences:
294 bytes and all nine explicit original-bound fields. Actual source function
auxiliary extents and native CFGs include every instruction/return, without
local tables, EH contributions or omitted tails in these three owners.

| Actual symbol | Entry | Exclusive end | Bytes | Fields |
| --- | --- | --- | ---: | ---: |
| ___tolower_mt | 0077EFE4 | 0077F0AC | 200 | 2 |
| _tolower | 0077F0AC | 0077F0CE | 34 | 4 |
| __forcdecpt | 00779C63 | 00779C9F | 60 | 3 |

The mapping API call identity is independent of these callers. The whole
956-byte ___crtLCMapStringA source-operation context has a unique location at
00782A8C when eleven original fields bind five actual named KERNEL32 APIs:
LCMapStringA/W, MultiByteToWideChar, WideCharToMultiByte and GetLastError.
Its complete thirty-six-byte owned scope includes all three records/six
source-relative filter/handler fields and all six actual native entry roots.
The seventy instruction bytes omitted by the provisional body ranges are
included. A twelve-byte scope prefix is explicitly rejected; the separate
existing twelve-byte GetStringTypeA scope still compares in full as a control.

This reviews the complete API boundary/scope and call contract, not its
implementation. Every remaining state/allocation/helper field is explicitly
pending; source .sxdata remains an object directive, not an owned PE word.
The API's origin stays unknown and no code Exact claim uses partial field
agreement. Its actual named IAT anchors do not come from a tolower operand.

The MT helper preserves both ASCII fast paths, actual uppercase classification,
the high-byte lead test, one/two-byte input formation, three-byte mapping
capacity and returned-byte packing. Classification or mapping failure keeps
the original input. The public wrapper retains the independent thread getter,
complete ptlocinfo defining cell and conditional update call contract; current
locale/EH implementations remain open beneath that bound identity.

Forcdecpt preserves the first-character tolower/e test, repeated isdigit scan,
actual separator BYTE at 0078F7D4 and the original byte-carry insertion through
the moved NUL. It does not substitute a decimal pointer, normalize the buffer
or introduce another string-shift call. Its former FUN name is replaced by
the actual full source definition. The runtime converter writer now has every
converter destination independently bound at this stage. The later
[floating-point initializer review](#crt-complete-floating-point-dispatch-and-initializer)
proves the defining trap/table separately.

Private reproducer `.analysis/review_crt_case_format.py` reuses bounded private
helpers without replaying the previous locale owner set. It saves all context
fields, full scope, rejected-prefix control and three strict comparisons in
`.analysis/crt-origin-review/locale/case-format-origin.json`. No source/header,
profile, recipe or historical certificate changed; no compiler cohort or
authored Exact credit is added. Runtime locale/format behavior remains unverified.

### CRT complete floating-point dispatch and initializer

Three complete pinned MT input definitions now match 95 code bytes and all
sixteen fields; the separate writable cmiscdat initializer matches all 24
bytes and six fields. TH075 R120/R124 supplied a useful vendor dependency map;
its addresses and comparisons are not EFZ evidence. TH105's CRT is VC8 and
does not supply a source input for this VC7.1 comparison.

| Actual symbol | Entry | Exclusive end | Bytes | Fields |
| --- | --- | --- | ---: | ---: |
| __fptrap | 0077FA1A | 0077FA23 | 9 | 1 |
| __cfltcvt_init | 0077834F | 00778387 | 56 | 11 |
| __fpmath | 00778397 | 007783B5 | 30 | 4 |

The already game-anchored complete 113-byte getter and the independent
49-byte lock context (actual named EnterCriticalSection IAT) both call
007789AB. The full 37-byte fatal-handler context agrees with both pinned
MT source alternatives. This first review binds only the entry; the later
[GUI startup/exit review](#crt-gui-startup-state-and-fatal-exit-owners) closes
all its fields. The lock context still leaves the lock table and initializer
pending, and does not justify lock code-origin credit.

The trap preserves PUSH 2, the real call, caller cleanup and RET. Only after
binding the trap independently does the full six-DIR32 cmiscdat definition
uniquely locate the original file-backed writable carrier at
0078F0D0..0078F0E8. A one-slot shift is rejected. The writer then resolves
all six slot addends and five distinct function addresses, including reuse
of the dispatcher in slot five. Fpmath calls it and the complete fdiv test,
stores EAX at adjust_fdiv (the real +4 member of the eight-byte loader-zeroed
fastflag pair), conditionally calls default precision and ends with
FNCLEX/RET. No observed runtime initialization order is inferred.

Private bounded reproducer `.analysis/review_crt_float_init_complete.py`
retains `.analysis/crt-origin-review/float-init/float-init-origin.json` with
complete native CFGs, typed field comparisons and the shifted-carrier
negative control. No game source, profile, historical certificate or authored
Exact row changed, and no compiler cohort ran.

### CRT complete output and private write helpers

Seven pinned MT definitions now compare with every original field bound:
2,333 complete bytes and 41 code/table fields. TH075 R134 identifies the
actual output member and private helper family; the EFZ comparison uses
canonical EFZ targets and its pinned archive. No external cdecl prototype
is inferred for the private AL/ECX/ESI packed call.

| Actual symbol | Entry | Exclusive end | Bytes | Fields |
| --- | --- | --- | ---: | ---: |
| ??2@YAPAXI@Z | 00777D46 | 00777D54 | 14 | 1 |
| _vsprintf | 0077856B | 007785C2 | 87 | 2 |
| __vscprintf | 007785C2 | 007785F2 | 48 | 1 |
| _write_char | 0077AC3B | 0077AC6E | 51 | 1 |
| _write_multi_char | 0077AC6E | 0077AC92 | 36 | 1 |
| _write_string | 0077AC92 | 0077ACC9 | 55 | 1 |
| __output | 0077ACE8 | 0077B4E2 | 2042 | 34 |

The cold-selected 110-byte PatternReader::Printf independently anchors
vsprintf and both /GS operands. The entire 87-byte vsprintf context names
output and flsbuf before using either in the write helper comparisons.
Flsbuf's full 281-byte context also independently locates through the
unique writable 36-byte, zero-relocation badioinfo definition at 0078F390.
Its iob, pioinfo and remaining stream/handle calls stay pending.

The existing startup-main object strictly binds scalar operator new. Its
complete 14-byte vendor wrapper pushes literal one and directly calls
__nh_malloc, not public malloc. The independently anchored 44-byte
__nh_malloc and 18-byte _malloc contexts bind the public entry at 00778CC6;
the newmode, heap and new-handler fields remain open. These three partial
implementations (flsbuf, nh_malloc, malloc) have boundary/call-contract review
only and no origin credit here. Free retains the separate scalar-delete
call-identity evidence and unresolved implementation.

Output includes all 2,010 instruction bytes and the complete owned 32-byte
table, its reference and eight source-local case fields. Every nonlocal
field is independently assigned, including lookup arithmetic (addend -32
and zero) and converter table offsets 0, 12 and 4. The null strings, full
pointer pair and pctype retain their prior defining evidence. The helper
paths preserve synthetic/counting FILE behavior and otherwise the original
flsbuf call. This does not establish runtime FILE or heap behavior.

Private reproducer `.analysis/review_crt_output_complete.py` records complete
comparisons, independent game anchors, the I/O definition and pending
contexts in `.analysis/crt-origin-review/decimal/output-complete-origin.json`.
Only reader-printf was rebuilt; no source, profile, historical certificate
or authored Exact row changed.

### Video exact remapped line

`src/VideoRemappedLine.cpp` now strictly matches the complete 761-byte owner
at 0040AE10..0040B109, including all 179 instructions, 23 local branches,
RET 0x10 and four original fields. The native COM Lock/Unlock dispatch
offsets are 0x64/0x80; the two Y casts call the independently reviewed
`__ftol2` at 007783B8 and both increments use the exact double 1.0 at
007875C0. The full selected certificate is
[video-remapped-line-exact.json](evidence/video-remapped-line-exact.json).

The initial typed candidate already recovered the instruction forms, but
separate rectangle/descriptor and aligned line data put the stack homes in
the wrong order, yielding only 740 bytes. One meaningful LockedLine aggregate
holds the lock rectangle/result/descriptor and its pitch-based traversal state.
Its natural aligned allocation restores the original EBP homes and complete
761-byte encoding. Retain the native endpoint order, inclusive Y run bounds,
mirrored X expression and original palette row E2. TH075's Graphics::DrawLine
and TH105's RenderModeManager::draw_line submit Direct3D primitives rather
than these DirectDraw indexed-pixel runs; no implementation is transferred.

The isolated Video declaration is identical in data layout to the shared
view and adds only one real nonvirtual method. It avoids changing the
widely used Engine.h. No existing source caller or shared header changed;
only `video-remapped-line` was replayed. Reconcile the declarations when
constructing a linked product; this comparison does not demonstrate that
product or runtime behavior.

### CRT error message table and complete lookup

The complete pinned MT crt0msg.obj contribution closes the standalone
`__GET_RTERRMSG` gap at 0077B997..0077B9C1: 42 bytes, three fields and both
returns, zero differences. The 19-record loop retains its final numeric
comparison and the actual +4 pointer-field addend. Its input auxiliary
extent fills the precise gap between writer and banner, not an interior
entry or standalone prefix of either. This adds library origin only.

The writable `_rterrs` definition at 0078F270..0078F308 compares in full:
152 bytes, all nineteen numeric identifiers and all nineteen message
pointers. The 24 complete readonly literals (985 bytes) cover the nineteen
messages and five writer strings. The short CRLF is the separately aligned
whole three-byte literal at 0078C120 between the independently unique
runtime-error and TLOSS definitions, not the aligned suffix at 0078C150
inside the complete DOMAIN literal. Both neighboring alignment gaps were
verified. Table placement uses the complete relocated defining section,
without using a caller operand to name the section.

The entire 375-byte `__NMSG_WRITE` context at 0077B820 retains all thirty
fields and actual named GetModuleFileNameA, GetStdHandle and WriteFile IATs.
The complete 57-byte `__FF_MSGBANNER` context at 0077B9C1 binds both calls
to the writer. Their entries agree with the independently anchored fatal
handler's observed calls. Error mode, app type, the CRT MessageBox wrapper
and the optional debug callback state initially remained open. The
[later strict writer comparison](#crt-gui-startup-state-and-fatal-exit-owners)
binds the first three; the banner's debug cell is still pending. TH075 R120
supplies the dependency map, not EFZ addresses or bytes.

Private reproducer `.analysis/review_crt_error_messages.py` records complete
literals and data, the rejected suffix, the lookup comparison and all pending
context fields in `.analysis/crt-origin-review/error-messages/error-messages-origin.json`.
No compiler cohort, source/header, recipe, or authored Exact credit changed.

### CRT GUI startup state and fatal exit owners

Ten complete pinned MT definitions compare all 895 code bytes and 69 typed
fields. None adds authored source/Exact credit. The actual PE entry coordinate,
the existing strict 1,638-byte game startup object at 00401000, and the original
named startup IATs identify the narrow GUI wincrt0 member. Its entire 469-byte
entry retains 37 fields and a complete 12-byte scope with both native roots at
00778BE5/00778BF9 (43 bytes missing from the old body ranges). Implementation
is still open on the remaining startup/SEH fields.

| Actual symbol | Entry | Exclusive end | Bytes | Fields |
| --- | --- | --- | ---: | ---: |
| __amsg_exit | 007789AB | 007789D0 | 37 | 4 |
| _fast_error_exit | 007789D0 | 007789F4 | 36 | 4 |
| _check_managed_app | 007789F4 | 00778A4A | 86 | 1 |
| ___crtExitProcess | 00779286 | 007792B6 | 48 | 5 |
| _exit | 0077942B | 0077943C | 17 | 1 |
| __exit | 0077943C | 0077944D | 17 | 1 |
| __cexit | 0077944D | 0077945C | 15 | 1 |
| __c_exit | 0077945C | 0077946B | 15 | 1 |
| __NMSG_WRITE | 0077B820 | 0077B997 | 375 | 30 |
| ___crtMessageBoxA | 0077E9DB | 0077EAD4 | 249 | 21 |

The 195-byte doexit context at 00779368 includes its complete 12-byte scope,
the EH root at +170 and the shared label at +175. The separate 14-byte inventory
candidate at 00779417 is that actual same-section local label, not a distinct
source function. Its bytes are included in the parent, whose code origin still
needs the remaining EH, unlock and onexit/range bindings. All four wrappers'
complete calls bind the parent independently, with distinct flags preserved.

The entire eight-byte writable GUI carrier at 0078F090 holds the verified
`__exit` entry and app type 2 at +4; substituting normal `_exit` is rejected.
The full 12-byte startup BSS at 007B12A0 includes aenvptr/wenvptr/error_mode.
Five independently named startup writes place the whole 72-byte crt0dat BSS
at 007B12BC. Both extents are canonical loader zero-fill, not PE raw zeros.
CrtExitProcess retains both complete managed-runtime lookup literals, all
three actual Kernel32 bindings and the terminal INT3 after ExitProcess.
Omitting that final byte truncates its actual source extent.

The six complete MessageBox export/module literals separately locate the
wrapper with actual LoadLibraryA/GetProcAddress imports. The unaligned
MessageBoxA spelling inside the PE import string is not the source's
four-byte-aligned readonly definition. The whole 20-byte defining BSS cache
at 007B15D4 retains all five actual source offsets. The message writer now
binds all thirty fields against these independent contexts and existing
error messages; the complete banner with both writer calls still has one
pending debug callback field. It supplies call identity, not code origin,
to the fatal wrappers. No runtime behavior or callback execution is inferred.

TH075 R120 is the dependency reference. TH105's VC8 crtMessageBoxA shape is
different (445 bytes) and supplies no EFZ binding. The private bounded
`.analysis/review_crt_exit_chain.py` retains all fields, local scope roots,
data and negative controls in `.analysis/crt-origin-review/exit/exit-chain-origin.json`.
The existing game startup object was compared without rebuilding; no other
unit, recipe or certificate was changed.

### CRT complete environment, argv and exception-filter owners

Eight complete pinned MT definitions now compare all 1,469 code bytes and
59 typed fields. TH075 R126 supplied the dependency order; the PE entry,
target extents and imports come from canonical EFZ. This adds library
origin only, not authored Exact credit or a PE entry implementation.

| Actual symbol | Entry | Exclusive end | Bytes | Fields |
| --- | --- | --- | ---: | ---: |
| __XcptFilter | 0077BA26 | 0077BB8A | 356 | 7 |
| __setenvp | 0077BC02 | 0077BCC9 | 199 | 17 |
| _parse_cmdline | 0077BCC9 | 0077BE35 | 364 | 3 |
| __setargv | 0077BE35 | 0077BED7 | 162 | 12 |
| ___crtGetEnvironmentStringsA | 0077BED7 | 0077BFF9 | 290 | 14 |
| ___initmbctable | 0077E6A5 | 0077E6C3 | 30 | 3 |
| _x_ismbbtype | 00780298 | 007802CB | 51 | 2 |
| __ismbblead | 0078035F | 00780370 | 17 | 1 |

The environment getter binds six named APIs (including the original
GetEnvironmentStrings import without an A suffix), the entire four-byte
flavor-cache BSS and the independently proven malloc/free call contracts.
Both encodings, their end-of-block searches, conversion and cleanup paths
remain included. The exception filter binds the game-anchored getter,
the canonical UnhandledExceptionFilter IAT and the actual count/first-index/
FPE-count offsets in the complete 136-byte exception carrier. Its indirect
one/two-argument handler paths receive no implementation credit.

The standalone 364-byte parser keeps all three +1 addends of the whole
257-byte mbctype COMMON, not just a single indexed cell. The independently
anchored 336-byte setmbcp context (named GetACP/GetOEMCP, full owned 12-byte
scope and heap call identities) places this defining storage. Its finally
entry 0077E69C is actually within the parent; the old nine-byte separate
candidate is absorbed and no implementation is accepted here. The parser
and lead-byte helper corroborate the mbctype placement; the latter uses the
prior complete pctype carrier for its other classification path.

Setargv preserves the whole 261-byte program-name buffer and its +260
reference, both parser calls and the actual narrow wincrt0 acmdln COMMON.
The complete argv and environment setter contexts independently corroborate
the real CRT initializer and initialized-flag COMMON. The later getenv
context corroborates env_initialized in the environment setter; no getenv
implementation is claimed. All six defining storage contributions are
verified against native loader-zero geometry, not guessed raw zero cells.
The wincmdln context binds four of five fields but its one-byte empty
literal placement is still open; any arbitrary zero is not sufficient.

Private bounded reproducer `.analysis/review_crt_environment_chain.py`
records all typed fields, context and storage evidence in
`.analysis/crt-origin-review/environment/environment-chain-origin.json`.
No game source, unit recipe, or historical certificate changed.

### CRT complete heap startup and small-block owners

Ten complete pinned heapinit/sbheap functions compare 2,303 bytes and 97
original fields. EFZ's independently identified PE entry calls __heap_init.
Its own complete code and data bindings now participate in that graph.
This is library origin only, not authored Exact credit or a runtime result.

| Actual symbol | Entry | Exclusive end | Bytes | Fields |
| --- | --- | --- | ---: | ---: |
| ___heap_select | 0077C2CB | 0077C2E5 | 26 | 2 |
| __heap_init | 0077C2E5 | 0077C336 | 81 | 7 |
| __heap_term | 0077C336 | 0077C3B5 | 127 | 11 |
| __get_heap_handle | 0077C3B5 | 0077C3BB | 6 | 1 |
| ___sbh_heap_init | 0077C5AE | 0077C5F6 | 72 | 8 |
| ___sbh_find_block | 0077C5F6 | 0077C621 | 43 | 2 |
| ___sbh_free_block | 0077C621 | 0077C939 | 792 | 23 |
| ___sbh_alloc_new_region | 0077C939 | 0077C9F0 | 183 | 15 |
| ___sbh_heapmin | 0077CDD5 | 0077CEA6 | 209 | 19 |
| ___sbh_alloc_block | 0077D21A | 0077D516 | 764 | 9 |

Nine real four-byte COMMON definitions are verified in canonical writable
loader zero-fill. Existing PE-entry version/platform writes independently
anchor the selector. Named HeapCreate/Destroy/Free/Alloc, HeapReAlloc,
VirtualAlloc and VirtualFree imports, the complete already bound group
allocator and memmove independently anchor multiple full operation
contexts. Those agree on the defining process heap, mode, header list,
scan, defer, size/count and deferred-group storage, rather than treating
arbitrary equal zero words as definitions. The full allocator context with
the prior game-backed nh_malloc call and named HeapAlloc anchors the
threshold independently of the small-block initializer. Complete native
control flows preserve the API calls, region/tail advancement and cleanup.
The 127-, 6- and 209-byte source definitions fill actual inventory gaps.

The complete 123-byte __heap_alloc extent at 00778C1F includes the owned
12-byte scope, EH head 00778C8E and the actual `$L19916` local label at
00778C91 (+114). Its old nine-byte separate candidate is part of the
parent, not an additional owner. This context still does not close SEH
prolog or lock/unlock and does not give heap_alloc or the public malloc
implementation origin credit. No allocation behavior was observed at runtime.

TH075's heap origin review gives independently useful source topology and
COMMON evidence; its linked addresses are not used. Private reproducer
`.analysis/review_crt_heap_chain.py` records complete comparisons, actual
defining storage and pending scope/call fields in
`.analysis/crt-origin-review/heap/heap-chain-origin.json`. No source or
profile changed and no compiler ran for this library review.

### CRT complete unwind and frame registration owners

Nine whole pinned CRT/support bodies match 1,098 code bytes and all 31
fields. TH075 R117 supplies the same-version dependency map. EFZ's actual
named Kernel32 imports, defining data, source extents and native instruction
starts establish the comparisons. This is vendor/compiler origin, not
authored Exact, linked SafeSEH or runtime EH acceptance.

| Actual symbol | Entry | Exclusive end | Bytes |
| --- | --- | --- | ---: |
| __SEH_prolog | 007794E4 | 0077951F | 59 |
| __except_handler3 | 00779538 | 0077961E | 230 |
| __seh_longjmp_unwind@4 | 0077961E | 00779639 | 27 |
| __global_unwind2 | 0077E6C4 | 0077E6E4 | 32 |
| __unwind_handler | 0077E6E4 | 0077E706 | 34 |
| __local_unwind2 | 0077E706 | 0077E76E | 104 |
| __abnormal_termination | 0077E76E | 0077E791 | 35 |
| __NLG_Notify | 0077E79A | 0077E7B2 | 24 |
| __ValidateEH3RN | 0077E7B2 | 0077E9DB | 553 |

The validator's entire 76-byte BSS has count at +0, the page cache at +8
and modification state at +72. Named VirtualQuery and InterlockedExchange
and actual source offsets establish the complete block in writable loader
zero-fill. The -4 cache addend remains distinct from the definition address.
No raw PE bytes are invented for BSS.

The 238-byte exsup code carrier verifies all six fields. Its AUX partition
distinguishes real entries from overlapping zero-size assembler debug labels.
The global unwind continuation is the actual local +24, and the call binds
the complete linker thunk at 00786378, not the raw 00787098 IAT slot.
The nine-byte Notify1 entry jumps into the next function at 0077E7A4;
the whole 33-byte two-entry region is checked, with no separate credit
for the shared-tail prefix. The two entries use the full unique 16-byte
NLG destination at 0078F7B8, not a matching writable signature prefix.

The adjacent 265-byte exsup3 carrier includes its complete eight-byte
VC20XC00 tag as data and both complete function definitions. The recognized
scope callbacks remain application code; comparing the stock handler
does not identify any runtime callbacks. The independently bound handler
now permits checking the whole prolog. The stricter ordinary CFG decoder
still rejects FS access; it is enabled only for these reviewed vendor
bodies, and the real RET 4 cleanup is included where present.

Private reproducer `.analysis/review_crt_unwind_chain.py` records the full
comparisons in `.analysis/crt-origin-review/unwind/unwind-chain-origin.json`.
No compiler, source/profile change, or certificate refresh was needed.

### CRT complete lock definitions and exit wrappers

Nine pinned MT functions compare all 569 code bytes and 47 original fields.
The full runtime state definitions and EH scope tables are separate from
the counted code. This is library origin only, not authored Exact, linked
SafeSEH or lock behavior observed at runtime.

| Actual symbol | Entry | Exclusive end | Bytes |
| --- | --- | --- | ---: |
| __lockexit | 007792B6 | 007792BF | 9 |
| __unlockexit | 007792BF | 007792C8 | 9 |
| __mtinitlocks | 0077C3FD | 0077C446 | 73 |
| __mtdeletelocks | 0077C446 | 0077C49B | 85 |
| __unlock | 0077C49B | 0077C4B0 | 21 |
| __lockerr_exit | 0077C4B0 | 0077C4C8 | 24 |
| __mtinitlocknum | 0077C4C8 | 0077C568 | 160 |
| __lock | 0077C568 | 0077C599 | 49 |
| ___crtInitCritSecAndSpinCount | 007803B8 | 00780443 | 139 |

The unique complete writable 288-byte lock table at 0078F3C0 has 36
pointer/flag records. All pointers are initially null and fourteen flags
select the actual local 336-byte pool at 007B1420. Kernel32's independently
named init/deletion/enter/leave interfaces place the full operation contexts
and corroborate the 24-byte pool element stride. Whole comparisons retain the
actual one-past-table addends, separate teardown passes and lazy creation
with its real 12-byte scope and nine-byte finally entry. The lazy initializer
absorbs that former interior inventory row; no child exact credit is added.

The complete spin-count wrapper preserves both aligned module/export
strings, native imports, the actual four-byte cached function pointer in
loader zero-fill, and the full 12-byte scope. Thirty-six formerly omitted
EH instruction bytes are included. Its function-static slot is not an IAT
alias. The unwind/prolog prerequisites now compare independently.

The entire 56-byte onexit context plus its 12-byte owned scope supplies
distinct source calls to both exit lock wrappers. Shape-only selection
of the short unlock wrapper has two matches and is explicitly rejected.
The six-byte finally body at 00777EFF belongs to onexit, not a new function.
The onexit implementation and its table growth still require complete
data/allocator closure; the recorded scope is not a substitute.

TH075 R120 is useful source topology; none of its linked VAs is reused.
Private reproducer `.analysis/review_crt_lock_chain.py` retains byte and
scope comparisons and the duplicate-wrapper control in
`.analysis/crt-origin-review/locks/lock-chain-origin.json`. No compiler ran.

### CRT complete allocation and new-handler owners

Thirteen complete pinned owners compare 2,006 bytes and all 95 original
code fields, with zero differences. The five complete 12-byte EH scopes
also compare with their real source-relative entries. No heap runtime,
application callback, linked SafeSEH or authored Exact credit is inferred.

| Actual owner | Entry | Complete bytes |
| --- | --- | ---: |
| __heap_alloc | 00778C1F | 123 |
| __nh_malloc | 00778C9A | 44 |
| _malloc | 00778CC6 | 18 |
| _free | 00779068 | 113 |
| _realloc | 007790D9 | 429 |
| __msize | 0077946B | 118 |
| __get_sbh_threshold | 0077C599 | 21 |
| ___sbh_heap_check | 0077CEA6 | 793 |
| __set_sbh_threshold | 0077D1BF | 91 |
| _set_new_handler | 0077D516 | 36 |
| _query_new_handler | 0077D53A | 6 |
| __callnewh | 0077D540 | 27 |
| _calloc | 0077D55B | 187 |

The previously complete heap, unwind and lock graphs independently bind
the small-block and system-heap paths. Free's implementation closes at the
actual scalar-delete destination. The allocator wrappers keep their retry
loops, resize/free behavior, named heap imports, actual cleanup paths and
source-initialized modes. Free/realloc/msize/calloc now include their real
cleanup bytes in the parent inventory, rather than separate interior
functions. The 118-byte msize extent is not its old 106-byte prefix.

The selected new-handler setter genuinely reads/writes the callback cell
under the reviewed locks; the whole allocator-referenced callnewh body and
query agree on the complete four-byte source BSS at 007B1570. Distinct
named-IAT calloc/realloc contexts bind the four-byte _newmode.obj BSS at
007B1574 independently of the raw malloc operand. Both are in writable
loader zero-fill, not claimed runtime values. The actual optional callback
is not an independently resolved application implementation.

TH075 R120/R121 gives the comparable allocator/scope topology. No foreign
address or binary byte is used to fill an EFZ field. Private bounded
reproducer `.analysis/review_crt_allocator_chain.py` records byte, scope
and defining storage comparisons in
`.analysis/crt-origin-review/allocator/allocator-chain-origin.json`.
No compiler, source or profile change was needed.

### CRT complete onexit registration and table operations

Four whole pinned MT onexit.obj definitions match 242 bytes and 23 original
code fields. The complete owned 12-byte scope is retained with its original
six-byte finally entry. Neither the cleanup entry nor any registered program
callback gains independent origin from this comparison.

| Actual owner | Entry | Exclusive end | Bytes |
| --- | --- | --- | ---: |
| __onexit_lk | 00777E25 | 00777EA5 | 128 |
| ___onexitinit | 00777EA5 | 00777ECD | 40 |
| __onexit | 00777ECD | 00777F05 | 56 |
| _atexit | 00777F05 | 00777F17 | 18 |

Actual crt0dat four-byte COMMON definitions onexitbegin / 007B2B08 and
onexitend / 007B2B04 agree across three full independently anchored contexts:
the malloc-bound initializer, the realloc/msize-bound growth routine, and
the prior complete exit-core call context. Their BSS starts zero by canonical
loader geometry; current values are not inferred. Both allocation attempts,
callback store, result test and lock/unlock paths remain in the comparison.

The defining four-byte `.CRT$XIC` contribution relocates its genuine
initializer field to 00777EA5. The relocated datum uniquely locates at
0078F01C in original writable storage, independent of cinit operands.
This proves one registration, not the complete linked initialization range.
Doexit's terminal arrays and cinit's other callbacks remain open.

TH075 R120/R121 supplies the corresponding vendor source graph, not EFZ
bindings. Private reproducer `.analysis/review_crt_onexit_chain.py` records
the full code, scope, storage and registration proof in
`.analysis/crt-origin-review/onexit/onexit-chain-origin.json`. No compiler
ran, and no authored source or Exact entry changed.

### CRT complete stdio storage and lowio initialization

Ten complete pinned MT functions match 1,035 code bytes and 54 fields
with zero differences. EFZ's actual PE entry, named startup/stream APIs,
and the earlier independent allocator and lock owners anchor this graph.
TH075 R125/R133 identifies the comparable source objects; it supplies no
EFZ addresses. TH105's VC8 initstdio has a different 177-byte extent.

| Actual symbol | Entry | Complete bytes |
| --- | --- | ---: |
| __ioinit | 0077BFF9 | 510 |
| __ioterm | 0077C1F7 | 76 |
| __getbuf | 00780030 | 68 |
| __isatty | 00780074 | 42 |
| ___iob_func | 0078009E | 6 |
| ___initstdio | 007800A4 | 169 |
| __lock_file | 00780161 | 47 |
| __lock_file2 | 00780190 | 35 |
| __unlock_file | 007801B3 | 47 |
| __unlock_file2 | 007801E2 | 35 |

Distinct complete startup, termination and handle query contexts bind the
full 256-byte pioinfo pointer-array COMMON at 007B2A00 and four-byte
nhandle COMMON at 007B29F0. The latter is corroborated by the complete
isatty body. Initialization preserves the real inherited/standard handle
paths and actual critical-section initialization. Isatty checks the handle
index and returns the original FDEV mask rather than a normalized boolean.

Both full lock/unlock FILE contexts are independently anchored by their
named API fields and previously verified runtime lock calls. Their +0
and +608 operands place the 640-byte FILE initializer at 0078F980
independently of flsbuf's stdout/stderr uses. All 20 records and both
stdin pointer/base relocations compare, with the actual complete 4,096-byte
bufin COMMON. The nstream/piob COMMONs agree in independently anchored
stdio-init and close-all contexts. Close-all's complete scope is reviewed
as context only; fclose is not yet bound for full implementation acceptance.

Getbuf preserves the allocation failure fallback and binds the whole
four-byte cflush defining BSS, not a COMMON or arbitrary zero. The source
stdio initializer's complete four-byte .CRT$XIC contribution locates
uniquely at 0078F024, with all field bytes exact. This does not prove the
neighboring termination contribution or current loaded handle/FILE contents.

Private reproducer `.analysis/review_crt_stdio_state.py` records code,
complete FILE data, loader-zero storage, close context and registration in
`.analysis/crt-origin-review/stdio/stdio-state-origin.json`. No source,
native cohort or historical certificate changed.

### CRT complete lowio handle seek write and close owners

Seventeen complete vendor definitions match 3,085 code bytes and all 162
original fields, plus eight complete owned scopes. This resolves flsbuf
and the underlying write/seek/handle/close chain. No runtime I/O behavior,
linked SafeSEH, game source or authored Exact count is inferred.

| Actual symbol | Entry | Complete bytes |
| --- | --- | ---: |
| __flsbuf | 0077AB22 | 281 |
| __lseek_lk | 0077FC98 | 116 |
| __lseek | 0077FD0C | 171 |
| __write_lk | 0077FDB7 | 462 |
| __write | 0077FF85 | 171 |
| __set_osfhnd | 00783B95 | 124 |
| __free_osfhnd | 00783C11 | 127 |
| __get_osfhandle | 00783C90 | 65 |
| __lock_fhandle | 00783CD1 | 160 |
| __unlock_fhandle | 00783D71 | 34 |
| __alloc_osfhnd | 00783D93 | 380 |
| __open_osfhandle | 00783F0F | 199 |
| __lseeki64_lk | 00783FD6 | 131 |
| __lseeki64 | 00784059 | 190 |
| __commit | 007853F5 | 188 |
| __close_lk | 00785891 | 131 |
| __close | 00785914 | 155 |

The independent CRT startup, allocator, lock and SEH owners bind the full
handle operations together with the actual named Kernel32 IATs, whole
pioinfo/nhandle and app type definitions. Whole seek and write code retains
the original checked and locked paths, signed or 64-bit offsets, append
seek, text conversion and original error slots. Flsbuf's +32/+64 FILE
references point to actual stdout/stderr in the full 640-byte initializer,
and badioinfo remains the separate 36-byte carrier.

The lock allocator's actual two-record scope is 24 bytes; a 12-byte prefix is
explicitly rejected. The seven other scopes are complete 12-byte definitions.
The four old cleanup candidates at 0077FD93, 0078000C, 00783D68 and 0078598B
are actual same-section local labels. The enclosing parents include their
separate EH heads and every byte; no additional owner counts are assigned.

TH075 R132/R133 provides the comparable source graph, not EFZ addresses.
Its read path is not carried over: EFZ has zero full layout candidates for
the selected 475-byte MT read body and two ambiguous layout candidates for
its generic 171-byte wrapper. Neither is accepted as an EFZ read identity.
This bounded check does not exclude a different linked read implementation.

Private reproducer `.analysis/review_crt_lowio_chain.py` retains typed
code/scope comparisons in `.analysis/crt-origin-review/lowio/lowio-chain-origin.json`.
No compiler or whole-cohort replay was needed.

### CRT complete stdio shutdown and process exit

Eleven complete pinned MT owners compare all 1,011 code bytes and 73 typed
fields. The five full scope contributions (72 bytes) and the complete
20-byte merged XP/XT range also compare. Library origins do not add authored
Exact credit or establish runtime shutdown behavior.

| Actual symbol | Entry | Complete bytes |
| --- | --- | ---: |
| _doexit | 00779368 | 195 |
| ___endstdio | 0078014D | 20 |
| __fcloseall | 00784117 | 155 |
| __flush | 007841B2 | 93 |
| __fflush_lk | 0078420F | 46 |
| _flsall | 0078423D | 213 |
| _fflush | 00784312 | 80 |
| __flushall | 00784362 | 9 |
| __fclose_lk | 00785358 | 76 |
| _fclose | 007853A4 | 81 |
| __freebuf | 007859AF | 43 |

The independently verified lowio, lock, allocator and FILE state bindings
close the whole flush/close graph. The 213-byte flush-all worker owns both
finally records, separately rooted at 007842D8 and 00784309; neither is a
standalone owner. The real stdio terminator preserves its conditional REL32
tail jump to the complete close-all definition and its ordinary RET path.
The undeclared-tail control is rejected.

The complete .CRT$XPX registration binds ___endstdio at 0078F030. Together
with four true four-byte crt0init.obj boundary definitions, the unique whole
20-byte carrier at 0078F02C..0078F040 proves both callback walks. The XP
end marker is 0078F034; the adjacent XT range is empty between markers
0078F038/0078F03C. A one-slot shift fails. Doexit now strictly matches with
the original reverse onexit loop, full scope with its actual finally entry, both
ranges and both return/termination modes. This does not close the startup
XI/XC arrays or assign origins to arbitrary registered callbacks.

Reference topology: TH075 stream finalization and R120/R121. Private
`.analysis/review_crt_stdio_exit.py` retains complete code, scopes, typed
tail and ranges in `.analysis/crt-origin-review/stdio-exit/stdio-exit-origin.json`.
No compiler replay or historical certificate refresh was needed.

### CRT complete cinit and RTC registrations

Three whole pinned CRT bodies match 242 code bytes and 17 fields:
`__cinit` / 106 bytes at 007792FE, `__RTC_Initialize` / 68 at
0077C243, and `__RTC_Terminate` / 68 at 0077C287. Both 12-byte scopes and
all four RTC EH roots are preserved, including the seven bytes missing from
the former Initialize body ranges. The main PE entry remains open.

The original 24-byte XC range at 0078F000 uses its genuine four-byte marker
objects, the complete security-cookie callback registration from secchk
and the actual three distinct .CRT$XCU source records. Only these three
previously exact auxiliary units were cold replayed: video-static-initialize,
input-global-initialize and audio-global-initialize (28 bytes each, zero
differences). Each local _$E1 is scoped to its own object; the three
matching COFF spellings are not an alias. The complete 20-byte XI range
at 0078F018 binds onexit, multibyte table and stdio via their three actual
.CRT$XIC contributions. Both full ranges compare, including all four
markers and seven typed callback slots.

The RTC start operands include a real +4 COFF addend. Original I-AA/I-ZZ
are distinct at 0078DF08/0078DF0C, and T-AA/T-ZZ at 0078DF10/0078DF14.
Both walks are initially empty, because their first *computed* address
equals the end marker. A raw-operand-as-definition alias fails the strict
comparison. All four true readonly source marker cells (two complete
eight-byte pairs) and both complete callback walkers are checked.

Cinit keeps its real optional FP callback, complete XI error path, original
RTC termination atexit call, and complete XC walk. Its FPinit field points
to the actual +8 slot of the previously bound 20-byte data carrier. The
registrations do not imply a runnable product or runtime execution.
TH075 R125 supplies the comparable source subsection topology, not EFZ
addresses or its different set of startup callbacks.

Private `.analysis/review_crt_initializers.py` retains the comparisons,
all actual source records and negative controls in
`.analysis/crt-origin-review/initializers/initializer-origin.json`.
No source, recipe, public certificate or authored Exact ledger changed.

### CRT complete thread startup and FLS teardown

Six pinned tidtable definitions match 764 code bytes and 72 fields with
zero differences, including the whole 24-byte freefls scope. The initialized
TLS index and complete four-pointer FLS cache are separate data proof.
This does not establish the runtime-selected fallback, thread schedules,
dynamic pointer values, linked SafeSEH or any authored Exact count.

| Actual symbol | Entry | Complete bytes |
| --- | --- | ---: |
| ___crtTlsAlloc@4 | 00778CD8 | 9 |
| __mtterm | 00778CE1 | 29 |
| __getptd | 00778D11 | 113 |
| __freefls@4 | 00778D82 | 327 |
| __freeptd | 00778EC9 | 47 |
| __mtinit | 00778F04 | 239 |

The whole previously game-anchored __getptd context and the independently
PE-entry-bound __mtinit agree on the real 0078F098 initial TLS index
(0xffffffff) and relevant FLS cache storage. Five full aligned readonly
definitions supply the DLL and dynamic calls; actual named imports bind
the GetModuleHandle/GetProcAddress and TLS fallback fields. The complete
16-byte cache at 007B12AC is writable loader zero-fill with the four actual
source symbol offsets, not four unrelated file zeros. The teardown ends
with the actual typed jump to __mtdeletelocks.

The complete allocator and actual locale data/defaults bind freefls.
Its two finally roots are 00778EAF and 00778EBD; the old nine-byte local
entries at 00778EB4 and 00778EC0 are inside that owner. Original RET 4
belongs to the complete stdcall callback. A separate complete 336-byte
setmbcp context corroborates the actual ptmbcinfo COMMON. The 208-byte
freetlocinfo context is anchored by free and all three complete locale
release calls; its unresolved international descriptors and refcounts
still prevent its implementation acceptance.

TH075 R122 supports the topology, not EFZ's bytes or addresses.
Private `.analysis/review_crt_thread_runtime.py` records whole scopes,
code, fallback literals and storage in
`.analysis/crt-origin-review/thread/thread-runtime-origin.json`.
No compiler replay was needed.

### CRT complete NLS and codepage bridges

Twelve complete owners match the pinned MT CRT: stack overflow recovery
(`00784A6E`), `atol`, `stricmp`, `strnicmp`, `__ansicp`, `__convertcp`,
`__crtGetStringTypeA`, `__crtLCMapStringA`, `__crtCompareStringA`,
`__crtGetLocaleInfoW/A` and `__getlocaleinfo`. All 4,336 code bytes and
201 typed fields match. The six owned EH scopes also match in full,
including the exception islands absent from the analyzer's provisional
body ranges. The named VirtualQuery, VirtualAlloc and VirtualProtect
IAT fields bind the complete recovery function; this is not a runtime
stack-overflow test.

Three complete, independently named-IAT-bound NLS wrappers place the
32-byte `nlsdata2.obj` BSS group at `007B1620`: handle array +0,
codepage +24 and collation codepage +28. All three also reference the
same complete four-byte wide-empty COMDAT at `0078DC60`. Five flavor
caches each match their own BSS extent. The eight-byte wide conversion
buffer at `007B1738` has real +0 and one-past +8 operands; +8 does not
rebind the buffer to the neighboring locale-info flavor cache.

The prior whole locale-update call contract at `0077D904` binds the
string wrappers' calls, not the updater's implementation. The TH075
R123/R135 dependency topology helped locate the right VC7.1 input;
TH105's patched VC8 archive is not EFZ byte evidence. Local reproducer:
`.analysis/review_crt_nls_chain.py`, with complete comparison results at
`.analysis/crt-origin-review/nls/nls-chain-origin.json`. No authored
source or Exact credit changes.

### CRT complete multibyte state and codepage selection

The full public and locked `setmbcp`, `setSBCS`, `setSBUpLow`, thread
multibyte updater and `mbsnbicoll` match 1,362 code bytes and 92 typed
fields. Whole `mbctype.obj` state is bound, including all 248 initialized
bytes at `0078F6C0` (four flags, alignment and five 48-byte codepage
records), seven separate COMMONs and the real `_fSystemSet` BSS object.
The state addresses are corroborated by full named-API/CRT-anchored code
contexts; the previously proved NLS functions bind the case-map and
collation calls. `__mbulinfo` is a complete 12-byte COMMON even though the
copy in the public setter uses five entries.

The thread updater at `0077E346` is 111 bytes, not 99. Its full scope
enters at `0077E3A9`, and its normal path enters the shared cleanup at
`0077E3AC`; the latter is no longer counted as a separate function.
Both the updater and public-setter scopes match in full. Local reproducer
`.analysis/review_crt_multibyte_chain.py` records complete comparisons
under `.analysis/crt-origin-review/multibyte/`. This is vendor provenance,
not authored Exact or runtime equivalence.

### CRT complete locale qualification and expansion

`__expandlocale` at `0077D9FE` and twelve locale qualification functions
match all 2,528 code bytes and 208 typed fields. The three pinned
stdcall enumeration callbacks keep their complete RET 4 bodies and
actual registration operands to `EnumSystemLocalesA`. The native
compatibility fallback at `00781F86` retains RET 16; the dynamic query
pointer is the real +32 definition in the complete 36-byte BSS group at
`007B15FC`. This comparison does not assume which API branch runs.

All four readonly tables match in full: 1,188 bytes of fallback records,
20 bytes of nondefault language IDs, 184 country-name bytes and 520
language-name bytes. The 142 table pointers bind independently to whole
source COMDATs; aligned suffix hits inside longer known literals do not
serve as a second definition. The comparison checks all 124 complete
literal sections before replaying the tables. The expander's two
initialized caches use the existing 403-byte carrier; its ID/codepage
cache uses the entire 12-byte BSS at `007B1578` with real +0/+8 fields.

TH075 R136 provides the dependency map, not target placement. The EFZ
reproducer `.analysis/review_crt_locale_qualification.py` compares the
complete pinned definitions and writes results under
`.analysis/crt-origin-review/locale-qualification/`. Locale construction
and thread-locale release are separate from qualification; no authored
Exact credit changes.

### CRT complete locale construction and thread update

Ten inventory owners match all 3,696 code bytes and 232 typed fields:
three time-name copiers, time/numeric/monetary/CTYPE construction and
all three thread-locale release/update functions. The 59-byte outer
updater at `0077D904` matches its entire original 12-byte EH scope as
well. Its accepted implementation supersedes the previous call-contract
only evidence. The separately compared 95-byte `__init_time` auxiliary
has ten exact fields but does not add a function ledger row.

The 36-byte `__lc_id` BSS group at `007B1644` is the whole source
array; independent construction contexts agree after the real WORD
addends are removed. Matching constructors and the release path bind
the actual international descriptors and refcounts. The separate
`__lc_time_curr` pointer at `0078FC08` has its complete relocated
initializer; the duplicate value inside the default locale carrier
is an existing inline field, not the exported pointer. Existing time,
CTYPE, lconv and nlsdata defaults were retained whole.

Local replay: `.analysis/review_crt_locale_construction.py`; results
under `.analysis/crt-origin-review/locale-construction/`. This closes
these vendor implementations, not the full category dispatch or linked
CRT/runtime behavior. No authored Exact credit changes.

### CRT complete mutable environment and MBCS search

Seven inventory owners match 1,082 code bytes and 55 typed fields:
`getenv_lk`, `__wtomb_environ`, the narrow find/copy helpers, `__crtsetenv`,
`_strdup` and `_mbschr`. Actual named `SetEnvironmentVariableA` and
`WideCharToMultiByte` imports independently locate the two ends of the
mutation/conversion cycle. The complete CRT startup BSS and real
`__env_initialized` COMMON bind the state; no current environment contents
are inferred.

The apparent 344-byte `00786106` body actually combines the 123-byte MBCS
search, fifteen original INT3 alignment bytes and a separate, strictly
compared 206-byte `strchr.obj` contribution at `00786190`. `_mbschr` tail
jumps to the true `strchr` entry at `007861A0`. Its branch back to the
separate success entry at `00786190` and the eleven source-emitted alignment
bytes are covered by the full narrow-search comparison. The old combined
row now describes only `_mbschr`; the narrow section is auxiliary evidence,
not extra source or Exact credit.

Use `.analysis/review_crt_mutable_environment.py`; full results are under
`.analysis/crt-origin-review/mutable-environment/`.

### CRT complete timezone and time formatting

Seven inventory owners match all 3,219 code bytes and 111 typed fields:
locked time-zone initialization, transition-date conversion, the one-time
time-zone wrapper and the four time-formatting owners. Three complete EH
scopes match as well. The locked initializer's exceptional entry is
`00784581`; its normal path shares the cleanup at `00784586`. The full
`___tzset` at `00784952` owns all 76 bytes through its finally tail, so
`00784995` is also removed as a separate row. The 391-byte `__isindst_lk`
worker is an independently compared auxiliary, not a new inventory row.

The whole initialized timezone carrier includes both self-relative name
pointers, and the full transition and calendar tables match. The actual
184-byte loader-zero group keeps the Windows time-zone record plus the
API-used flag, last-TZ pointer and one-time flag at +172/+176/+180. Complete
`__store_winword` covers the original GetDateFormatA/GetTimeFormatA paths,
its post-return EH island, localized fallback and actual recursive call to
`__expandtime`. No specific timezone, locale or Windows API result is
assumed. TH075 R131/R137 supply topology, not addresses; TH105's VC8
`isindst_nolock` is a distinct body.

Local reproducer `.analysis/review_crt_timezone_and_format.py`, full
comparisons under `.analysis/crt-origin-review/timezone-format/`. No
linked runtime or authored Exact claim follows.

### CRT time, scalar delete and shared floating error entry

The complete pinned `_time` at `00777D83` is 57 bytes with two verified
fields: GetSystemTimeAsFileTime's named IAT and the established unsigned
64-bit divider. The old `__time32` FID conflict was not a definition. The
five-byte scalar `operator delete` at `00777E20` matches the complete
archive forwarder to `_free` at `00779068`, consistent with the independent
Scene9 call proof. The two entries are not aliases for one function body.

The 23-byte `__startTwoArgErrorHandling` at `00779C10` has its own COFF
function extent. Acceptance uses the whole 83-byte two-entry section,
including its real transfer into `00779C30`, the established one-argument
tail and the independently bound `__87except` field. It does not treat
23 matching prefix bytes as a complete implementation. The two own
extents do not overlap. Local comparison: `.analysis/review_crt_remaining_small_entries.py`;
results under `.analysis/crt-origin-review/small-entries/`.

### CRT complete security cookie and failure path

The full pinned cookie checker, `_report_failure` and
`__security_error_handler` match all 391 code bytes, 34 typed fields and two
complete 12-byte scopes. The initialized cookie is independently located as
the whole writable `seccook.obj` contribution and also corroborated by the
existing authored `/GS` call contract. The cookie check's actual tail
transfer enters `007781AB`; the failure extent is 49 bytes including its
source terminal INT3 at `007781DB`, not the provisional 48. The 328-byte
handler likewise includes its terminal trap and both EH entries.

All nine literal sections and the actual four-byte handler cell are bound.
Two complete neighboring setters corroborate the `_user_handler` address;
identical setter bodies do not by themselves distinguish their names.
The difference between original initialized state and a registered runtime
callback is preserved. The unrelated `__adbgmsg` cell is placed by the separate
[debug-banner proof](#crt-complete-debug-banner-and-bss-placement). This does
not establish runtime failure behavior or authored Exact credit. Local reproducer:
`.analysis/review_crt_security_entries.py`, results under
`.analysis/crt-origin-review/security/`.

### CRT linked time, classification and failure entries

Six previously auxiliary bodies now have complete vendor origin and boundary
rows: `___init_time` (95 bytes at `00781558`), the wide and narrow CTYPE
getters (six each at `0078028C` and `00780292`), and the ordered secfail
setters and buffer-overrun wrapper (`00779883..007798AF`, 44 bytes).
All 151 bytes and 17 typed fields match both the canonical image and three
existing pinned CRT links. The real LC_TIME callback field selects the time
initializer, and the getters bind the complete 1,284-byte array contribution
and its eight-byte pointer carrier. Swapping those pointer destinations fails.

The four secfail contributions preserve their source and linked order after
the independently bound security handler. The complete handler and both
scope entries are also checked in the links. The two identical setter bodies
are distinguished by pinned object/link order, not by a native setter caller;
they use the private BSS cell independently found through the handler reader.
Calling the neighboring setter instead of the actual handler fails the wrapper
comparison. The one following INT3 is outside the setter. Local verifier:
`.analysis/crt-781558/verify.py`. No probe was executed; no authored Exact
credit or complete runtime behavior is implied.

### CRT complete STRINGTOLD conversion entry

`___STRINGTOLD` at `007834D2` is its own 76-byte COFF function, not part of
`___strgtold12`'s table or alignment. All four original fields and complete
code match: the 1,076-byte parser including its table, `__ld12told`, the
initialized cookie and its complete checker. The source spelling comes
from the pinned parser member. Local proof: `.analysis/review_crt_stringtold.py`
and `.analysis/crt-origin-review/small-entries/stringtold-origin.json`.

### CRT complete locale category dispatch

The provisional 156-byte entry `0077D962` starts 35 bytes into
`__setlocale_get_all`; the omitted code includes the allocation and entry
conditions. Its true complete extent is `0077D93F..0077D9FE`, immediately
between the reviewed updater and locale expander. All 191 bytes and 21
fields match. The complete three unlisted category parents also match:
655-byte category setter, 473-byte locked interpreter and 346-byte public
setter, including its complete EH scope. Unlisted controls do not add
inventory or authored Exact credits.

All six callbacks are bound through their actual source definitions and
complete 12-byte records. The full 72-byte category carrier at `0078F678`
matches all 17 fields, not just the locale-name pointers. The complete
383-byte readonly CTYPE compatibility and first-character carrier includes
both actual interior symbols, and separate constructor/interpreter contexts
bind the real initialized `__lc_clike`. Lookup includes complete aligned
separator and category literals; the full `memcmp` and four adjoining CTYPE
accessors are independently compared. Local proof:
`.analysis/review_crt_locale_category.py`, with results under
`.analysis/crt-origin-review/locale-category/`.

### CRT complete debug banner and BSS placement

The full `__FF_MSGBANNER` at `0077B9C1` matches 57 bytes and five
fields. Earlier work located the whole body from the startup state and
CRT message writer, but its sole reference to the optional callback was
not sufficient to identify a zero cell independently.

The pinned linker layout control uses the actual `secfail.obj`,
`crt0msg.obj` and `stdargv.obj` inputs. Their original code contributions
occur in that order. The independently placed handler and program-name
BSS start at `007B1304` and `007B1310`, respectively; the complete
source sections have sizes 4/4/261 and alignment 4/4/8. With the same
four-byte alignment phase, the control places the callback at handler +4
and the name at handler +12. The ordinary zero-phase link places the name
at +8. Reversing two inputs reverses their relative BSS order as well as
their code order, so that control does not describe EFZ. The phase-matched
placement predicts `__adbgmsg` at `007B1308` before reading the original
banner field. Substituting the neighboring zero-filled alignment address
`007B130C` fails strict comparison.

The control DLLs are not run and are not reconstructed game products.
Use `.analysis/review_adbgmsg_layout.py` and
`.analysis/review_crt_banner_complete.py`; logs and full comparison are in
`.analysis/crt-origin-review/banner-layout/`. No callback registration,
linked-product or authored Exact credit is inferred.

### PE Load Configuration and linked SafeSEH

The complete 72-byte Load Configuration at `0078DE78` matches pinned
`loadcfg.obj`, including its three COFF fields: the `seccook.obj` cookie at
`0078F050`, the SafeSEH table address, and the absolute count 2. A pinned
`/SAFESEH /NOENTRY` link retains the actual `wincrt0.obj` member via
`/INCLUDE:_WinMainCRTStartup` and uses a minimal, unexecuted WinMain probe.
The two records are emitted from the original `.sxdata` symbol indices:
100 for external `__except_handler3` in `wincrt0.obj`, and 73 for local
`__unwind_handler` in `exsup.obj`. Both handlers' complete native definitions
were already compared and independently bound at `00779538` and `0077E6E4`.

The probe places the handler table 24 bytes before the import descriptors.
The same placement from the verified native import boundary predicts
`0078DF00`, without reading the native Load Configuration's table pointer.
Both sorted handler RVAs and all 16 following alignment bytes match.
A handler-only link omitting the startup member produces one entry, not two.
A four-byte table shift and a one-byte handler-RVA shift also fail. Retained
private reproduction and full field report: `.analysis/pe-load-config`.
This verifies these linked records, not runtime exception behavior or the
full image link. The intervening CodeView record is separate.

### PE CodeView placement and PDB identity

The original debug directory at `007871F0` has one complete 28-byte entry;
its RVA and file pointer both locate the 54-byte RSDS payload at `0078DEC0`
(file offset `38DEC0`). Its timestamp equals the COFF header timestamp. The
payload includes the original path and NUL, GUID and age 1. The PE inspector
now validates both location fields and the terminated path, rather than
trusting only the file pointer.

Pinned LINK `/DEBUG /INCREMENTAL:NO` with `/PDBALTPATH` emits the same
path, record sizes, 16-byte directory alignment after the IAT and ten zero
bytes before SafeSEH. The extra User32 import changes the IAT padding from
zero to eight, testing the alignment rule rather than copying a fixed gap.
The RSDS start is 88 bytes before the independently verified import
boundary and 64 bytes before SafeSEH in the original and both debug layouts.
Unlike the original, the probes do not put Load Configuration immediately
before RSDS. No `/DEBUG` removes the record; `/RELEASE` sets a nonzero PE
checksum, unlike the original. Shifted RVA and file-pointer controls fail.
The generated PDBs attest their own GUID/age, not the original GUID or
build timestamp. This is layout and option evidence, not full reproduction
of either original record.

A bounded workspace scan following the TH075 identity method parsed 3,176
unique PDBs without a GUID/age match; three older non-MSF7 VC4 files were
not interpreted. TH105's distinct PDB identity is likewise not evidence
of EFZ private symbols. The scan does not rule out an external original.
Local probes and complete report: `.analysis/pe-codeview/`. No probe was run.

### CRT complete canonical GUI PE entry

The entire PE entry at 00778A4A..00778C1F matches the pinned narrow GUI
wincrt0 definition: 469 bytes, all 37 original fields and the whole
12-byte scope with both EH roots. The independently checked command-line
wrapper at 0077BBA5..0077BC02 matches all 93 bytes and five fields.
No new authored Exact credit is claimed.

The one-byte empty string at 0078C4D2 is the actual shared source COMDAT,
not an arbitrary zero byte. Independently locate the full 348-byte
expandlocale context using already bound /GS fields, string helpers
and locale-name conversion. Its original field and wincmdln's agree;
both pinned objects define the full one-byte readonly COMDAT with the
same symbol. Substituting the adjacent equal zero byte fails strict
comparison. Expandlocale's complete boundary is reviewed; its locale
cache and lookup implementation remain open.

The complete CRT environment, heap, thread, RTC, I/O, cinit, SEH and exit
definitions bind the original entry fields. The original direct game call
to 00401000 binds the existing 1,638-byte startup-main object, independently
compared with no recompilation. The PE32 and PE32+ CLR-directory checks,
actual GUI module and show flag paths, and both exception roots
remain in the complete comparison. This is entry and registration closure,
not linked Windows product, global SafeSEH, runtime or portability evidence.

TH075 R126 supplies the analogous startup graph; its game entry address and
registration ordering are not used. Private `.analysis/review_crt_pe_entry.py`
retains the original-bound comparisons and the wrong-zero negative control
in `.analysis/crt-origin-review/pe-entry/pe-entry-origin.json`. No source,
profile, recipe or certificate changed.
