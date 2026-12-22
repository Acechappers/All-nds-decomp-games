/* compiler: 1.2/sp2p3  */
/* func_0205ca1c from children-of-mana/src/auto/func_0205ca1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009aa4();
extern s32 func_02009c88(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02009cb0(M2C_UNK, M2C_UNK *);
extern u16 data_020356a0;
extern M2C_UNK func_02007cf4;
void func_02007d38(void) {
    if (data_020356a0 != 0) {
        return;
    }
    data_020356a0 = 1;
    func_02009aa4();
    do {

    } while (func_02009c88(0xC, 1) == 0);
    func_02009cb0(0xC, &func_02007cf4);
}
