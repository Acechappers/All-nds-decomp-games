/* compiler: 1.2/sp2p3  */
/* func_020637ec from children-of-mana/src/auto/func_020637ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007cc0(M2C_UNK);
extern s32 func_02009c88(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02009cb0(M2C_UNK, M2C_UNK *);
extern s32 func_02008bf8();
extern M2C_UNK func_02008d38;
void func_02008ccc(void) {
    func_02009cb0(7, &func_02008d38);
    if (func_02008bf8() == 0) {
        return;
    }
    if (func_02009c88(7, 1) != 0) {
        return;
    }
    do {
        func_02007cc0(0x64);
    } while (func_02009c88(7, 1) == 0);
}
