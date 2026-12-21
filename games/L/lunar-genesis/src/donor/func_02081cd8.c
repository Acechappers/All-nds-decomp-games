/* compiler: 1.2/sp2p3  */
/* func_0205ca1c from children-of-mana/src/auto/func_0205ca1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02081e9c();
extern s32 func_02082080(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020820a8(M2C_UNK, M2C_UNK *);
extern u16 data_0213c968;
extern M2C_UNK func_02081c94;
void func_02081cd8(void) {
    if (data_0213c968 != 0) {
        return;
    }
    data_0213c968 = 1;
    func_02081e9c();
    do {

    } while (func_02082080(0xC, 1) == 0);
    func_020820a8(0xC, &func_02081c94);
}
