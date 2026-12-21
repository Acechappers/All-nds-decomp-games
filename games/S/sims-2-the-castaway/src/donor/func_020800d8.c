/* compiler: 2.0/sp1p5  */
/* func_0202c54c from battle-of-giants-dinosaurs/src/auto/func_0202c54c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02080124(M2C_UNK);
extern M2C_UNK func_020856a0();
extern M2C_UNK data_020c7728;
void func_020800d8(M2C_UNK arg0) {
    if ((*(s32 *) ((s8 *) (&data_020c7728) + (0xC))) == 0) {
        func_020856a0();
        if ((*(M2C_UNK(**)())((s8 *) (&data_020c7728) + (4))) != ((void *) 0)) {
            (*(M2C_UNK(**)())((s8 *) (&data_020c7728) + (4)))();
            (*(M2C_UNK(**)())((s8 *) (&data_020c7728) + (4))) = ((void *) 0);
        }
    }
    func_02080124(arg0);
}
