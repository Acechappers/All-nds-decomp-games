/* compiler: 1.2/sp2p3  */
/* func_0205ca1c from children-of-mana/src/auto/func_0205ca1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008dd0();
extern s32 func_02008fb4(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02008fdc(M2C_UNK, M2C_UNK *);
extern u16 data_020e56f0;
extern M2C_UNK func_02006adc;
void func_02006b20(void) {
    if (data_020e56f0 != 0) {
        return;
    }
    data_020e56f0 = 1;
    func_02008dd0();
    do {

    } while (func_02008fb4(0xC, 1) == 0);
    func_02008fdc(0xC, &func_02006adc);
}
