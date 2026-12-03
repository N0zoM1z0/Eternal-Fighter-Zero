// The four surface creation errors use the same Japanese display text, but
// each consumer has a separate address. Encode it as CP932 for MessageBoxA.
// Text: "Failed to create the off-screen surface."
#define OFFSCREEN_FAILURE_CP932 \
    "\x83\x49\x83\x74\x83\x58\x83\x4e\x83\x8a\x81\x5b\x83\x93" \
    "\x83\x54\x81\x5b\x83\x74\x83\x46\x83\x43\x83\x58\x82\xcc" \
    "\x90\xb6\x90\xac\x82\xc9\x8e\xb8\x94\x73"

extern const char bitmapFailure[] = OFFSCREEN_FAILURE_CP932;
extern const char characterBitmapFailure[] = OFFSCREEN_FAILURE_CP932;
extern const char packedFailure[] = OFFSCREEN_FAILURE_CP932;
extern const char characterPackedFailure[] = OFFSCREEN_FAILURE_CP932;

#undef OFFSCREEN_FAILURE_CP932
