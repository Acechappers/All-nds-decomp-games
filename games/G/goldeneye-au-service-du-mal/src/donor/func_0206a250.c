/* compiler: 1.2/sp2p3  */
/* func_0206a1c8 from goldeneye-rogue-agent/src/auto/func_0206a1c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02037430(M2C_UNK *, s32);
extern M2C_UNK func_02037450(M2C_UNK *, M2C_UNK);
extern M2C_UNK func_02037614(M2C_UNK *, M2C_UNK);
extern s32 func_02038b18(M2C_UNK *, u16);
extern u16 data_020bc63c;
extern s32 data_020bc654;
extern u8 data_020dbae4;
extern M2C_UNK data_020dbafc;
void func_0206a250(u16 arg0, s32 arg1) {
    if (data_020dbae4 == 0) {
        return;
    }
    if ((data_020bc63c == arg0) && (arg1 == 0)) {
        return;
    }
    if (data_020dbae4 != 0) {
        func_02037614(&data_020dbafc, 1);
        data_020bc63c = 0xFFFF;
    }
    if (func_02038b18(&data_020dbafc, arg0) == 0) {
        data_020bc63c = 0xFFFF;
        return;
    }
    func_02037450(&data_020dbafc, 0);
    data_020bc63c = arg0;
    func_02037430(&data_020dbafc, data_020bc654);
}
