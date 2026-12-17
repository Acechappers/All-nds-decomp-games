/* compiler: 2.0/sp1p5  */
/* func_0200b270 from crafting-mama/src/auto/func_0200b270.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02082cfc(s32, s32);
extern M2C_UNK func_020872fc(s32);
s32 func_020841e4(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;
    void *temp_r3;
    void *temp_r5;

    temp_r5 = (*(void **) ((s8 *) (arg0) + (0)));
    temp_r3 = (*(void **) ((s8 *) (temp_r5) + (0x20)));
    if ((*(s32 *) ((s8 *) (temp_r3) + (0x1C))) != 0) {
        func_020872fc((*(s32 *) ((s8 *) (arg0) + (4))));
        var_r0 = 0;
    } else {
        var_r0 = func_02082cfc((*(s32 *) ((s8 *) (temp_r5) + (8))),
                               (*(s32(**)(void *, M2C_UNK, s32, s32))((s8 *) (temp_r3) + (0x20)))(
                                   temp_r5, arg1, (*(s32 *) ((s8 *) (arg0) + (4))), arg2));
    }
    (*(s32 *) ((s8 *) (arg0) + (4))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (4))) + arg2);
    return var_r0;
}
