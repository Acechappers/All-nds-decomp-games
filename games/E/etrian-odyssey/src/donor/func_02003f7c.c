/* compiler: 1.2/sp2p3  */
/* func_02059294 from children-of-mana/src/auto/func_02059294.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_02007030(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0200751c(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020c3904;
void func_02003f7c(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020c3904 != -1) && ((u32) arg2 > 0x1CU)) {
        func_02007030(data_020c3904, arg0, arg1 + 0x05000600, arg2);
        return;
    }
    func_0200751c(arg0, arg1 + 0x05000600, arg2);
}
