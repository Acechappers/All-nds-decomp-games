/* compiler: 1.2/sp2p3  */
/* func_02071040 from goldeneye-rogue-agent/src/auto/func_02071040.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202e19c();
extern M2C_UNK func_0202e4a8(M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_0202f04c(M2C_UNK);
extern s32 func_0205d044(s32);
extern M2C_UNK func_0207176c(M2C_UNK);
extern s32 data_020df2b8;
void func_020711e4(void) {
    if (data_020df2b8 == 0) {
        return;
    }
    func_0207176c(2);
    func_0202e4a8(2, 0xC, func_0205d044(0xE8787DFB));
    func_0202e19c();
    func_0202f04c(0);
    *(s32 *) 0x04000540 = 2;
}
