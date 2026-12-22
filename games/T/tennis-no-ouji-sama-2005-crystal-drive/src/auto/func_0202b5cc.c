/* compiler: 1.2/sp2p3 */
/* func_0205d608 from children-of-mana/src/auto/func_0205d608.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02027d68();
extern s32 func_02027f4c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02027f74(M2C_UNK, M2C_UNK *);
extern u16 data_0204ac64;
extern M2C_UNK data_0204ac68;
extern M2C_UNK func_0202b65c;
void func_0202b5cc(void) {
    if (data_0204ac64 != 0) {
        return;
    }
    data_0204ac64 = 1;
    func_02027d68();
    (*(s16 *) ((s8 *) (&data_0204ac68) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_0204ac68) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_0204ac68) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_0204ac68) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_0204ac68) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_0204ac68) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_0204ac68) + (0x34))) = 0;
    do {

    } while (func_02027f4c(6, 1) == 0);
    func_02027f74(6, &func_0202b65c);
}
