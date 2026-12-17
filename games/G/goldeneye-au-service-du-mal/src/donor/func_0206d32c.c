/* compiler: 1.2/sp2p3  */
/* func_0206d300 from goldeneye-rogue-agent/src/auto/func_0206d300.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c070(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0206df74(M2C_UNK);
extern s32 func_020946ac();
extern s32 func_02095864(M2C_UNK *, M2C_UNK, M2C_UNK);
extern M2C_UNK data_020dc00c;
extern M2C_UNK func_0206d388;
s32 func_0206d32c(void) {
    func_0200c070(&data_020dc00c, 0, 0x330);
    if (func_020946ac() != 0) {
        return 0;
    }
    func_0206df74(7);
    return func_02095864(&func_0206d388, 0, 0);
}
