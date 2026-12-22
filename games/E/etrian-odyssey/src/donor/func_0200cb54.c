/* compiler: 1.2/sp2p3  */
/* func_020123bc from code-lyoko/src/auto/func_020123bc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c528();
extern s32 func_0200cb98(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_020e7438;
extern M2C_UNK func_0200c540;
s32 func_0200cb54(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                       = func_0200cb98(arg0, &func_0200c540, 0);
    (*(s32 *) ((s8 *) (&data_020e7438) + (0x20))) = temp_r0;
    if (temp_r0 == 0) {
        func_0200c528();
    }
    return (*(s32 *) ((s8 *) (&data_020e7438) + (0x20)));
}
