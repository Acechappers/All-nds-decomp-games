/* compiler: 1.2/sp2p3  */
/* func_0205d608 from children-of-mana/src/auto/func_0205d608.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02008dd0();
extern s32 func_02008fb4(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02008fdc(M2C_UNK, M2C_UNK *);
extern u16 data_020e7390;
extern M2C_UNK data_020e7394;
extern M2C_UNK func_0200b644;
void func_0200b5b4(void) {
    if (data_020e7390 != 0) {
        return;
    }
    data_020e7390 = 1;
    func_02008dd0();
    (*(s16 *) ((s8 *) (&data_020e7394) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_020e7394) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_020e7394) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_020e7394) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_020e7394) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_020e7394) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_020e7394) + (0x34))) = 0;
    do {

    } while (func_02008fb4(6, 1) == 0);
    func_02008fdc(6, &func_0200b644);
}
