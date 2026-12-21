/* compiler: 1.2/sp2p3  */
/* func_02064a7c from children-of-mana/src/auto/func_02064a7c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void *func_02085cb4(void *, M2C_UNK, s32);
void *func_02085b24(s32 arg0, s32 arg1, s32 arg2) {
    u32 temp_r0;
    u32 temp_r1;

    temp_r1 = (arg1 + arg0) & ~3;
    temp_r0 = (arg0 + 3) & ~3;
    if ((temp_r0 > temp_r1) || ((u32) (temp_r1 - temp_r0) < 0x30U)) {
        return ((void *) 0);
    }
    return func_02085cb4((void *) temp_r0, (s32) temp_r1, arg2);
}
