/* compiler: 2.0/sp1p5  */
/* func_02040070 from battle-of-giants-dinosaurs/src/auto/func_02040070.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02057728();
extern M2C_UNK func_020577dc(M2C_UNK, M2C_UNK *);
extern s32 func_02057828(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020e83c0;
extern M2C_UNK func_020575f8;
void func_020575a4(void) {
    if ((*(u16 *) ((s8 *) (&data_020e83c0) + (2))) != 0) {
        return;
    }
    (*(u16 *) ((s8 *) (&data_020e83c0) + (2))) = 1U;
    func_02057728();
    do {

    } while (func_02057828(0xC, 1) == 0);
    func_020577dc(0xC, &func_020575f8);
}
