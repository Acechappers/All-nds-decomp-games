/* compiler: 1.2/sp2p3  */
/* func_0205ca1c from children-of-mana/src/auto/func_0205ca1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020acf74();
extern s32 func_020ad158(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020ad180(M2C_UNK, M2C_UNK *);
extern u16 data_020db0c8;
extern M2C_UNK func_020aaeb4;
void func_020aaef8(void) {
    if (data_020db0c8 != 0) {
        return;
    }
    data_020db0c8 = 1;
    func_020acf74();
    do {

    } while (func_020ad158(0xC, 1) == 0);
    func_020ad180(0xC, &func_020aaeb4);
}
