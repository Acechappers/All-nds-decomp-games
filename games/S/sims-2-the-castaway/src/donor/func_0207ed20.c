/* compiler: 1.2/sp2p3  */
/* func_0205d608 from children-of-mana/src/auto/func_0205d608.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c368();
extern s32 func_0207c54c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0207c574(M2C_UNK, M2C_UNK *);
extern u16 data_020c7664;
extern M2C_UNK data_020c7668;
extern M2C_UNK func_0207edb0;
void func_0207ed20(void) {
    if (data_020c7664 != 0) {
        return;
    }
    data_020c7664 = 1;
    func_0207c368();
    (*(s16 *) ((s8 *) (&data_020c7668) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_020c7668) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_020c7668) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_020c7668) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_020c7668) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_020c7668) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_020c7668) + (0x34))) = 0;
    do {

    } while (func_0207c54c(6, 1) == 0);
    func_0207c574(6, &func_0207edb0);
}
