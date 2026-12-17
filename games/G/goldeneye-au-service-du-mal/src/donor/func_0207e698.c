/* compiler: 1.2/sp2p3  */
/* func_0207e58c from goldeneye-rogue-agent/src/auto/func_0207e58c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0202e334(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32);
extern s32 func_02098950(M2C_UNK);
extern s32 func_02098c54();
extern M2C_UNK data_020bccfe;
s32 func_0207e698(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_02098c54();
    if (temp_r0_2 & 1) {
        func_0202e334(5, 0xD, 6, &data_020bccfe, func_02098950(0));
    }
    if (temp_r0_2 & 2) {
        func_0202e334(0xD, 0xF, 6, &data_020bccfe, func_02098950(1));
    }
    temp_r0 = temp_r0_2 & 4;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_0202e334(0x15, 0x11, 6, &data_020bccfe, func_02098950(2));
}
