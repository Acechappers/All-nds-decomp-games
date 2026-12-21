/* compiler: 2.0/sp1p5  */
/* func_02064fb0 from children-of-mana/src/auto/func_02064fb0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
s32 func_020ba27c(void *arg0, u32 arg1) {
    if (arg1 < (u32) (*(u16 *) ((s8 *) (arg0) + (0)))) {
        return (*(s32 *) ((s8 *) (arg0) + (4))) + (arg1 * 8);
    }
    return 0;
}
