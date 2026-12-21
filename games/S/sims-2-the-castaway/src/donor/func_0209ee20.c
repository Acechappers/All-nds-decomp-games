/* compiler: 1.2/sp2p3  */
/* func_02064c0c from children-of-mana/src/auto/func_02064c0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0209ea38();
void *func_0209ee20(void *arg0, M2C_UNK arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = arg0 + 0x24;
    func_0209ea38(arg0, 0x46524D48, temp_r4 + 0xC, arg1, arg2);
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x18)));
    (*(s32 *) ((s8 *) (temp_r4) + (4))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0x1C)));
    (*(s32 *) ((s8 *) (temp_r4) + (8))) = 0;
    return arg0;
}
