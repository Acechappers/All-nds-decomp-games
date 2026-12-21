/* compiler: 2.0/sp1p5 -O4,s */
/* func_020856a0 from myst/src/donor/func_020856a0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern s32 data_02107958;
extern void func_02009988(void);
extern void func_0200d510(s32, s32, s32, s32, void (*)(void), s32, s32);
s32 func_020099ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0200d510(data_02107958, arg2, arg1, arg3, func_02009988, arg0, 1);
    return 256;
}
