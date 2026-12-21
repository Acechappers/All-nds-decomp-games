/* compiler: 1.2/sp2p3  */
/* func_02076b0c from children-of-mana/src/auto/func_02076b0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020a0a90();
void func_020a3850(void *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *) ((s8 *) (arg0) + (0x11C)));
    if (temp_r1 == 0) {
        return;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x11C))) = (s32) (temp_r1 - 1);
    if ((*(s32 *) ((s8 *) (arg0) + (0x11C))) != 0) {
        return;
    }
    func_020a0a90(arg0);
}
