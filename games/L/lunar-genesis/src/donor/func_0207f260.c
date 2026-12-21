/* compiler: 1.2/sp2p3  */
/* func_020593cc from children-of-mana/src/auto/func_020593cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_0207f58c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0207f728(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020abedc;
void func_0207f260(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020abedc != -1) && ((u32) arg2 > 0x1CU)) {
        func_0207f58c(data_020abedc, arg0, arg1 + 0x05000000, arg2);
        return;
    }
    func_0207f728(arg0, arg1 + 0x05000000, arg2);
}
