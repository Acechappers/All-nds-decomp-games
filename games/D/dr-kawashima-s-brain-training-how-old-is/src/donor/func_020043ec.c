/* compiler: 2.0/sp1p5  */
/* func_02005284 from blue-dragon-awakened-shadow/src/auto/func_02005284.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_020032ec();
extern M2C_UNK func_02007534(s32, M2C_UNK, s32, u32);
extern M2C_UNK func_020079d4(M2C_UNK, s32, u32);
extern s32 data_020cb184;
void func_020043ec(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_020032ec();
    if ((data_020cb184 != -1) && (arg2 > 0x1CU)) {
        func_02007534(data_020cb184, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020079d4(arg0, temp_ip + arg1, arg2);
}
