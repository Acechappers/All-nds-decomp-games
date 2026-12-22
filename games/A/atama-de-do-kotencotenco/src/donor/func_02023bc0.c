/* compiler: 2.0/sp1p5  */
/* func_0205d548 from club-house-games/src/auto/func_0205d548.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02023b14(M2C_UNK *, void *);
extern M2C_UNK func_02023b84();
extern M2C_UNK func_02023d18(void *);
extern s32 data_020396b4;
extern M2C_UNK data_02039ba4;
void func_02023bc0(void *arg0) {
    if (((s32) ((*(s32 *) ((s8 *) (arg0) + (0x110))) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_02023b84(arg0);
    (*(M2C_UNK(**)(void *))((s8 *) (arg0) + (0x164)))(arg0);
    func_02023b14(&data_02039ba4, arg0);
    if (data_020396b4 != 0) {
        func_02023b14(data_020396b4 + 0x4E0, arg0);
    }
    func_02023d18(arg0);
}
