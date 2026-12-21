/* compiler: 1.2/sp2p3  */
/* func_02062140 from children-of-mana/src/auto/func_02062140.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern s32 func_0203f728(s32);
s32 func_0204db60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return ((*(u16 *) ((s8 *) (arg0) + (0x810))) * func_0203f728(arg1 & ((1 << arg3) - 1))) + arg2;
}
