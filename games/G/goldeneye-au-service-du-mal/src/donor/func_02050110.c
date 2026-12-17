/* compiler: 1.2/sp2p3  */
/* func_02050128 from goldeneye-rogue-agent/src/auto/func_02050128.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202f078(s32, M2C_UNK);
extern s32 data_020d0e0c;
extern s32 data_020d0e14;
extern s32 data_020d0e18;
extern s32 data_020d0e1c;
extern s32 data_020d0e20;
extern s32 data_020d0e24;
void func_02050110(void) {
    if (data_020d0e20 == 0) {
        return;
    }
    func_0202f078(data_020d0e20, 0);
    data_020d0e20 = 0;
    data_020d0e1c = 0;
    data_020d0e18 = 0;
    data_020d0e14 = 0;
    data_020d0e0c = 0;
    data_020d0e24 = 0;
}
