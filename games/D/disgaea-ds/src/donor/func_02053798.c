/* compiler: 2.0/sp1p5  */
/* func_02005284 from blue-dragon-awakened-shadow/src/auto/func_02005284.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_02052ecc();
extern M2C_UNK func_02053dd0(s32, M2C_UNK, s32, u32);
extern M2C_UNK func_01ff8c08(M2C_UNK, s32, u32);
extern s32 data_020c4e14;
void func_02053798(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02052ecc();
    if ((data_020c4e14 != -1) && (arg2 > 0x1CU)) {
        func_02053dd0(data_020c4e14, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_01ff8c08(arg0, temp_ip + arg1, arg2);
}
