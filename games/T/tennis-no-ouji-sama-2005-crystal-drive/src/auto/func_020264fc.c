/* compiler: 1.2/sp2p3 */
/* func_0205ca1c from children-of-mana/src/auto/func_0205ca1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02027d68();
extern s32 func_02027f4c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02027f74(M2C_UNK, M2C_UNK *);
extern u16 data_02049024;
extern M2C_UNK func_020264b8;
void func_020264fc(void) {
    if (data_02049024 != 0) {
        return;
    }
    data_02049024 = 1;
    func_02027d68();
    do {

    } while (func_02027f4c(0xC, 1) == 0);
    func_02027f74(0xC, &func_020264b8);
}
