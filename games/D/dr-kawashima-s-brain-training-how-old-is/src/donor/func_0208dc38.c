/* compiler: 1.2/sp3  */
/* func_020580fc from club-house-games/src/auto/func_020580fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern void func_0208de64(u32 arg0, s32 arg1, s32 arg2);
extern void func_0208dda8(u32 arg0, s32 arg1, s32 arg2);
void func_0208dc38(u32 param_1, s32 param_2, s32 param_3) {
    if (param_2 == 0) {
        param_2 = 1;
    }
    param_2 = (param_2 + 3) & ~3;
    if (param_3 >= 0) {
        func_0208de64(param_1, param_2, param_3);
        return;
    }
    func_0208dda8(param_1, param_2, -param_3);
}
