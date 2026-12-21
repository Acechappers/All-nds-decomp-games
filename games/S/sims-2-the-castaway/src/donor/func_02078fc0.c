/* compiler: 1.2/sp2p3  */
/* func_020592fc from children-of-mana/src/auto/func_020592fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020798d8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02079a5c(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020bcb04;
void func_02078fc0(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020bcb04 != -1) && ((u32) arg2 > 0x1CU)) {
        func_020798d8(data_020bcb04, arg0, arg1 + 0x05000200, arg2);
        return;
    }
    func_02079a5c(arg0, arg1 + 0x05000200, arg2);
}
