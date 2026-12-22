/* compiler: 1.2/sp2p3  */
/* func_020a8308 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020a8308.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern s32 data_020342c4;
extern u32 data_020352d0;
extern void func_020080ac(s32, u32, u32, u32, void *, s32);
extern void func_020083f8(u32, u32, u32);
void func_020046d0(u32 arg0, u32 arg1) {
    u32 v = data_020352d0;
    s32 h = data_020342c4;
    if (h != -1) {
        func_020080ac(h, arg0, v, arg1, 0, 0);
        return;
    }
    func_020083f8(arg0, v, arg1);
}
