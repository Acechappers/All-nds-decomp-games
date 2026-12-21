/* compiler: 2.0/sp1p5  */
/* func_02038d70 from blue-dragon-plus/src/auto/func_02038d70.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
s32 func_02005890(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = arg1 - (*(s32 *) ((s8 *) (arg0) + (0xC)));
    var_r2  = arg2 - (*(s16 *) ((s8 *) (arg0) + (0x10)));
    if ((temp_r1 < 0) || ((temp_r1 == 0) && (var_r2 < 0))) {
        return 0;
    }
    if (var_r2 < 0) {
        var_r2 += 0x107;
    }
    if (var_r2 <= (s32) (*(s16 *) ((s8 *) (arg0) + (0x12)))) {
        return 1;
    }
    return 2;
}
