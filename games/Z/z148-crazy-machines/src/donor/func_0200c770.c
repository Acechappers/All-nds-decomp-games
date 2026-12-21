/* compiler: 2.0/sp1p5  */
/* func_0202532c from crafting-mama/src/auto/func_0202532c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003e18(s32);
extern M2C_UNK data_02107b00;
void func_0200c770(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0xB) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (&data_02107b00) + (4))) = (s32) ((*(s32 *) ((s8 *) (&data_02107b00) + (4))) & ~0x20);
    func_02003e18((*(s32 *) ((s8 *) (&data_02107b00) + (0x51C))));
}
