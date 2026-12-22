/* compiler: 1.2/sp2p3  */
/* func_02072ce0 from children-of-mana/src/auto/func_02072ce0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02001d14(s32, s32);
extern s32 func_02001d88();
void func_0202a87c(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r7;

    temp_r4 = (*(u16 *) ((s8 *) (arg1) + (0x2C))) << 0xC;
    temp_r7 = (*(u16 *) ((s8 *) (arg1) + (0x2E))) << 0xC;
    func_02001d14(temp_r7, temp_r4);
    (*(s32 *) ((s8 *) (arg0) + (0)))    = (s32) (*(s16 *) ((s8 *) (arg1) + (0x22)));
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = (s32) (*(s16 *) ((s8 *) (arg1) + (0x22)));
    (*(s32 *) ((s8 *) (arg0) + (4)))    = (s32) ((s32) ((*(s16 *) ((s8 *) (arg1) + (0x20))) * func_02001d88()) >> 0xC);
    func_02001d14(temp_r4, temp_r7);
    (*(s32 *) ((s8 *) (arg0) + (0x30))) =
        (s32) ((*(u16 *) ((s8 *) (arg1) + (0x2C))) * (*(s16 *) ((s8 *) (arg1) + (0x20))) * 0x10);
    (*(s32 *) ((s8 *) (arg0) + (0x34))) =
        (s32) ((0 - (*(u16 *) ((s8 *) (arg1) + (0x2E)))) * ((*(s16 *) ((s8 *) (arg1) + (0x22))) - 0x1000) * 0x10);
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = (s32) ((s32) ((0 - (*(s16 *) ((s8 *) (arg1) + (0x20)))) * func_02001d88()) >> 0xC);
}
