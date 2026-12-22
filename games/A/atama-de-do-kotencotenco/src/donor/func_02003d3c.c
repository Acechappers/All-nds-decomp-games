/* compiler: 1.2/sp2p3  */
/* func_02058a90 from children-of-mana/src/auto/func_02058a90.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern s32 func_0200290c();
extern M2C_UNK func_020082a4(s32, M2C_UNK, s32, u32);
extern M2C_UNK func_020083f8(M2C_UNK, s32, u32);
extern s32 data_020342c4;
void func_02003d3c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_ip;

    temp_ip = func_0200290c();
    if ((data_020342c4 != -1) && (arg2 > 0x30U)) {
        func_020082a4(data_020342c4, arg0, temp_ip + arg1, arg2);
        return;
    }
    func_020083f8(arg0, temp_ip + arg1, arg2);
}
