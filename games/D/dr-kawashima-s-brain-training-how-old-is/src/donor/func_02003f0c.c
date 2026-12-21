/* compiler: 2.0/sp1p5  */
/* func_02005584 from blue-dragon-awakened-shadow/src/auto/func_02005584.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_02002ed8();
extern M2C_UNK func_020075a4(s32, M2C_UNK, s32, u32);
extern M2C_UNK func_02007a04(M2C_UNK, s32, u32);
extern s32 data_020cb184;
void func_02003f0c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_02002ed8();
    if ((data_020cb184 != -1) && (arg2 > 0x30U)) {
        func_020075a4(data_020cb184, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_02007a04(arg0, temp_ip + arg1, arg2);
}
