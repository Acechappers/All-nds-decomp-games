/* compiler: 2.0/sp1p5  */
/* func_02030c7c from blue-dragon-awakened-shadow/src/auto/func_02030c7c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02002054();
extern M2C_UNK func_020020e8(s32, s32);
void func_0201f4b0(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r7;

    temp_r4 = (*(u16 *) ((s8 *) (arg1) + (0x2C))) << 0xC;
    temp_r7 = (*(u16 *) ((s8 *) (arg1) + (0x2E))) << 0xC;
    func_020020e8(temp_r7, temp_r4);
    (*(s32 *) ((s8 *) (arg0) + (0)))    = (s32) (*(s16 *) ((s8 *) (arg1) + (0x22)));
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = (s32) (*(s16 *) ((s8 *) (arg1) + (0x22)));
    (*(s32 *) ((s8 *) (arg0) + (4)))    = (s32) ((s32) ((*(s16 *) ((s8 *) (arg1) + (0x20))) * func_02002054()) >> 0xC);
    func_020020e8(temp_r4, temp_r7);
    (*(s32 *) ((s8 *) (arg0) + (0x30))) =
        (s32) ((*(u16 *) ((s8 *) (arg1) + (0x2C))) * (*(s16 *) ((s8 *) (arg1) + (0x20))) * 0x10);
    (*(s32 *) ((s8 *) (arg0) + (0x34))) =
        (s32) ((0 - (*(u16 *) ((s8 *) (arg1) + (0x2E)))) * ((*(s16 *) ((s8 *) (arg1) + (0x22))) - 0x1000) * 0x10);
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = (s32) ((s32) ((0 - (*(s16 *) ((s8 *) (arg1) + (0x20)))) * func_02002054()) >> 0xC);
}
