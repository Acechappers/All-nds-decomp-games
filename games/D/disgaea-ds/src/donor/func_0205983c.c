/* compiler: 2.0/sp1p5  */
/* func_0203f6cc from blue-dragon-plus/src/auto/func_0203f6cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 func_020596c0();
s32 func_0205983c(s32 arg0) {
    s32 var_r0;

    switch (arg0) {
        case 1:
            var_r0 = 1;
            break;
        case 3:
            var_r0 = 2;
            break;
        case 2:
            var_r0 = 3;
            break;
        default:
            var_r0 = 0;
            break;
    }
    if (var_r0 == 0) {
        return 0xFFFF;
    }
    return func_020596c0();
}
