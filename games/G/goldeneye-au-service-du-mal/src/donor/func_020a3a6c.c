/* compiler: 1.2/sp2p3  */
/* func_020a35dc from goldeneye-rogue-agent/src/auto/func_020a35dc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007bdc(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0200a8f8(s32, M2C_UNK);
extern M2C_UNK func_0200c070(s32, M2C_UNK, M2C_UNK);
extern M2C_UNK func_0202f078(s32, M2C_UNK);
extern s32 data_020e216c;
void func_020a3a6c(void) {
    if (data_020e216c == 0) {
        return;
    }
    func_0200c070(data_020e216c, 0, 0x600);
    func_0200a8f8(data_020e216c, 0x600);
    func_02007bdc(data_020e216c, 0, 0x600);
    func_0202f078(data_020e216c, 0);
    data_020e216c = 0;
}
