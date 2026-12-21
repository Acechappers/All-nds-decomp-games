/* compiler: 1.2/sp2p3  */
/* func_0200dbb4 from gakuen-alice-waku-waku-happy-friends/src/auto/func_0200dbb4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020b083c();
extern s32 func_020b0ebc(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_020dcde0;
extern M2C_UNK func_020b0854;
s32 func_020b0e78(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                       = func_020b0ebc(arg0, arg1, &func_020b0854, 0);
    (*(s32 *) ((s8 *) (&data_020dcde0) + (0x20))) = temp_r0;
    if (temp_r0 == 0) {
        func_020b083c();
    }
    return (*(s32 *) ((s8 *) (&data_020dcde0) + (0x20)));
}
