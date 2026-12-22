/* compiler: 1.2/sp2p3  */
/* func_02064990 from children-of-mana/src/auto/func_02064990.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_0202b828(void *, M2C_UNK, M2C_UNK);
s32 func_0202b5f4(void *arg0, s32 arg1) {
    s32 temp_r5;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = arg0 + 0x24;
    temp_r5 = (*(s32 *) ((s8 *) (arg0) + (0x24)));
    temp_r0 = func_0202b828(temp_r4, 0x10, 4);
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    (*(s32 *) ((s8 *) (temp_r0) + (0)))     = arg1;
    (*(s32 *) ((s8 *) (temp_r0) + (4)))     = temp_r5;
    (*(s32 *) ((s8 *) (temp_r0) + (8)))     = (s32) (*(s32 *) ((s8 *) (temp_r4) + (4)));
    (*(void **) ((s8 *) (temp_r0) + (0xC))) = (void *) (*(void **) ((s8 *) (temp_r4) + (8)));
    (*(void **) ((s8 *) (temp_r4) + (8)))   = temp_r0;
    return 1;
}
