/* compiler: 2.0/sp1p5  */
/* func_0202c54c from battle-of-giants-dinosaurs/src/auto/func_0202c54c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010274(M2C_UNK);
extern M2C_UNK func_0201a8ac();
extern M2C_UNK data_020382b0;
void func_02010228(M2C_UNK arg0) {
    if ((*(s32 *) ((s8 *) (&data_020382b0) + (0xC))) == 0) {
        func_0201a8ac();
        if ((*(M2C_UNK(**)())((s8 *) (&data_020382b0) + (4))) != ((void *) 0)) {
            (*(M2C_UNK(**)())((s8 *) (&data_020382b0) + (4)))();
            (*(M2C_UNK(**)())((s8 *) (&data_020382b0) + (4))) = ((void *) 0);
        }
    }
    func_02010274(arg0);
}
