/* compiler: 1.2/sp2p3  */
/* func_0205d608 from children-of-mana/src/auto/func_0205d608.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200d2b8();
extern s32 func_0200d49c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0200d4c4(M2C_UNK, M2C_UNK *);
extern u16 data_020c1544;
extern M2C_UNK data_020c1548;
extern M2C_UNK func_020107b4;
void func_02010724(void) {
    if (data_020c1544 != 0) {
        return;
    }
    data_020c1544 = 1;
    func_0200d2b8();
    (*(s16 *) ((s8 *) (&data_020c1548) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_020c1548) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_020c1548) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_020c1548) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_020c1548) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_020c1548) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_020c1548) + (0x34))) = 0;
    do {

    } while (func_0200d49c(6, 1) == 0);
    func_0200d4c4(6, &func_020107b4);
}
