/* compiler: 2.0/sp1p5  */
/* func_02005584 from blue-dragon-awakened-shadow/src/auto/func_02005584.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_020026e4();
extern M2C_UNK func_020060d0(s32, M2C_UNK, s32, u32);
extern M2C_UNK func_0200653c(M2C_UNK, s32, u32);
extern s32 data_020db344;
void func_02002fe0(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020026e4();
    if ((data_020db344 != -1) && (arg2 > 0x30U)) {
        func_020060d0(data_020db344, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_0200653c(arg0, temp_ip + arg1, arg2);
}
