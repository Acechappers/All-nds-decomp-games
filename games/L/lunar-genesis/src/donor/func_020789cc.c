/* compiler: 1.2/sp2p3  */
/* func_0205d608 from children-of-mana/src/auto/func_0205d608.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02081e9c();
extern s32 func_02082080(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020820a8(M2C_UNK, M2C_UNK *);
extern u16 data_0213ba88;
extern M2C_UNK data_0213ba8c;
extern M2C_UNK func_02078a5c;
void func_020789cc(void) {
    if (data_0213ba88 != 0) {
        return;
    }
    data_0213ba88 = 1;
    func_02081e9c();
    (*(s16 *) ((s8 *) (&data_0213ba8c) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_0213ba8c) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_0213ba8c) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_0213ba8c) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_0213ba8c) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_0213ba8c) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_0213ba8c) + (0x34))) = 0;
    do {

    } while (func_02082080(6, 1) == 0);
    func_020820a8(6, &func_02078a5c);
}
