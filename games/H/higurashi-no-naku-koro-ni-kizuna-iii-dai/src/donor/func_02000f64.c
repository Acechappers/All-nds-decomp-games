/* compiler: 2.0/sp1p5  */
/* FX_Sqrt from blue-dragon-awakened-shadow/src/auto/FX_Sqrt.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
extern s32 func_02001024();
s32 func_02000f64(s32 arg0) {
    if (arg0 <= 0) {
        return 0;
    }
    (*(s16 *) ((s8 *) ((void *) 0x040002B0) + (0)))   = 1;
    (*(s32 *) ((s8 *) ((void *) 0x040002B0) + (8)))   = 0;
    (*(s32 *) ((s8 *) ((void *) 0x040002B0) + (0xC))) = arg0;
    return func_02001024();
}
