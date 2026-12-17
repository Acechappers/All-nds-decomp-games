/* compiler: 1.2/sp2p3  */
/* func_02036924 from goldeneye-rogue-agent/src/auto/func_02036924.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009e3c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32);
extern M2C_UNK func_0200a880(M2C_UNK *);
extern s16 data_020c3fe8;
extern s32 data_020c3fec;
extern M2C_UNK data_020c3ff0;
extern M2C_UNK data_020c4004;
extern M2C_UNK data_020c5098;
extern M2C_UNK func_02036974;
void func_0203690c(void) {
    func_0200a880(&data_020c3ff0);
    data_020c3fe8 = 0;
    data_020c3fec = 0;
    func_02009e3c(&data_020c4004, &func_02036974, 0, &data_020c5098, 0x1000, 0x10);
}
