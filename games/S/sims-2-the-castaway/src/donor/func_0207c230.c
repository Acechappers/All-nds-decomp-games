/* compiler: 1.2/sp2p3  */
/* func_0205ca1c from children-of-mana/src/auto/func_0205ca1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c368();
extern s32 func_0207c54c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0207c574(M2C_UNK, M2C_UNK *);
extern u16 data_020c5a44;
extern M2C_UNK func_0207c1ec;
void func_0207c230(void) {
    if (data_020c5a44 != 0) {
        return;
    }
    data_020c5a44 = 1;
    func_0207c368();
    do {

    } while (func_0207c54c(0xC, 1) == 0);
    func_0207c574(0xC, &func_0207c1ec);
}
