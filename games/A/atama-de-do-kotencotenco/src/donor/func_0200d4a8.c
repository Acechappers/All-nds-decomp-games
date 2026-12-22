/* compiler: 1.2/sp2p3  */
/* func_0205d608 from children-of-mana/src/auto/func_0205d608.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009aa4();
extern s32 func_02009c88(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02009cb0(M2C_UNK, M2C_UNK *);
extern u16 data_02037330;
extern M2C_UNK data_02037334;
extern M2C_UNK func_0200d538;
void func_0200d4a8(void) {
    if (data_02037330 != 0) {
        return;
    }
    data_02037330 = 1;
    func_02009aa4();
    (*(s16 *) ((s8 *) (&data_02037334) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_02037334) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_02037334) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_02037334) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_02037334) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_02037334) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_02037334) + (0x34))) = 0;
    do {

    } while (func_02009c88(6, 1) == 0);
    func_02009cb0(6, &func_0200d538);
}
