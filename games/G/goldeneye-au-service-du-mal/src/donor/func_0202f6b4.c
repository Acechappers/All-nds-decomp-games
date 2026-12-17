/* compiler: 1.2/sp2p3  */
/* func_0202f6cc from goldeneye-rogue-agent/src/auto/func_0202f6cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c070(s32, M2C_UNK, s32);
extern M2C_UNK func_0203cfe8(M2C_UNK, s32, s32, M2C_UNK);
extern M2C_UNK func_0203d1ec(M2C_UNK, M2C_UNK, s32, s32, s32);
extern s32 data_020c3ef4;
extern s32 data_020c3efc;
extern s32 data_020c3f00;
extern s32 data_020c3f14;
void func_0202f6b4(void) {
    func_0200c070(data_020c3ef4, 0, data_020c3f00);
    func_0200c070(data_020c3f14, 0, data_020c3efc);
    func_0203d1ec(0x40000, 0x20000, data_020c3ef4, data_020c3f00, 1);
    func_0203cfe8(0x18000, data_020c3f14, data_020c3efc, 1);
}
