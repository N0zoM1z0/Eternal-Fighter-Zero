// Original unreferenced empty member at 0x006D2410, inside EX Nanase's
// contiguous object between Character12::Slot01 and Slot08. TH075 has the
// identical body as a game-owned no-op with real callers. The class, name and
// 4-byte argument type are provisional; EFZ supplies no caller.
// Minimal isolated declaration: the shared CharacterViews.h is unchanged.
class Character12 {
public:
    void NoOpAt006D2410(int);
};

void Character12::NoOpAt006D2410(int)
{
}
