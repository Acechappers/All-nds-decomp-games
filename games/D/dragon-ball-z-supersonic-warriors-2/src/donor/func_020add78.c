/* compiler: 2.0/sp1p5  */
/* func_020537f0 from children-of-mana/src/auto/func_020537f0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020ad2f8(void *, M2C_UNK);
void func_020add78(void *arg0, s16 arg1) {
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) | 4);
    (*(s32 *) ((s8 *) (arg0) + (0x2C))) = (s32) (*(s32 *) ((s8 *) (arg0) + (8)));
    (*(s32 *) ((s8 *) (arg0) + (0x34))) = 0;
    (*(s16 *) ((s8 *) (arg0) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (arg0) + (0x30))) = arg1;
    func_020ad2f8(arg0, 2);
}
