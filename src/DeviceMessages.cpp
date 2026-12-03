// CP932 diagnostics for the original DirectDraw display-mode failure paths.
// Separate definitions retain the original address at each call site.
#define DISPLAY_MODE_FAILURE_CP932 \
    "\x82\xcc\x89\xf0\x91\x9c\x93\x78\x82\xcc\x90\xdd\x92\xe8\x82\xc9\x8e\xb8\x94\x73"
#define PRIMARY_FAILURE_CP932 \
    "\x8e\xe5\x83\x54\x81\x5b\x83\x74\x83\x46\x83\x43\x83\x58" \
    "\x82\xcc\x90\xb6\x90\xac\x82\xc9\x8e\xb8\x94\x73"
#define BACK_FAILURE_CP932 \
    "\x83\x6f\x83\x62\x83\x4e\x83\x6f\x83\x62\x83\x74\x83\x40" \
    "\x82\xcc\x90\xb6\x90\xac\x82\xc9\x8e\xb8\x94\x73"

extern const char initCreateTitle[] = "ERROR";
extern const char initCreateError[] = "DirectDraw"
    "\x83\x49\x83\x75\x83\x57\x83\x46\x83\x4e\x83\x67\x82\xcc\x90\xb6\x90\xac\x82\xc9\x8e\xb8\x94\x73";
extern const char initCooperativeTitle[] = "ERROR";
extern const char initCooperativeError[] = "DirectDraw\x8b\xa6\x92\xb2\x82\xc9\x8e\xb8\x94\x73";
extern const char initLargeTitle[] = "ERROR";
extern const char initLargeError[] = "640*480" DISPLAY_MODE_FAILURE_CP932;
extern const char initSmallTitle[] = "ERROR";
extern const char initSmallError[] = "320*240" DISPLAY_MODE_FAILURE_CP932;
extern const char initPrimaryTitle[] = "ERROR";
extern const char initPrimaryError[] = PRIMARY_FAILURE_CP932;
extern const char initBackTitle[] = "ERROR";
extern const char initBackError[] = BACK_FAILURE_CP932;

extern const char reset8LargeTitle[] = "ERROR";
extern const char reset8LargeError[] = "640*480" DISPLAY_MODE_FAILURE_CP932;
extern const char reset8SmallTitle[] = "ERROR";
extern const char reset8SmallError[] = "320*240" DISPLAY_MODE_FAILURE_CP932;
extern const char reset8PrimaryTitle[] = "ERROR";
extern const char reset8PrimaryError[] = PRIMARY_FAILURE_CP932;
extern const char reset8BackTitle[] = "ERROR";
extern const char reset8BackError[] = BACK_FAILURE_CP932;

extern const char reset16LargeTitle[] = "ERROR";
extern const char reset16LargeError[] = "640*480" DISPLAY_MODE_FAILURE_CP932;
extern const char reset16SmallTitle[] = "ERROR";
extern const char reset16SmallError[] = "320*240" DISPLAY_MODE_FAILURE_CP932;
extern const char reset16PrimaryTitle[] = "ERROR";
extern const char reset16PrimaryError[] = PRIMARY_FAILURE_CP932;
extern const char reset16BackTitle[] = "ERROR";
extern const char reset16BackError[] = BACK_FAILURE_CP932;

#undef DISPLAY_MODE_FAILURE_CP932
#undef PRIMARY_FAILURE_CP932
#undef BACK_FAILURE_CP932
