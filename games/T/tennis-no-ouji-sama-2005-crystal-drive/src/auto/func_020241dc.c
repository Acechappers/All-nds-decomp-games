/* compiler: 1.2/sp2p3 */
/* func_020a8308 from dragon-ball-z-supersonic-warriors-2/src/donor/func_020a8308.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern s32 data_02042370;
extern u32 data_02048cbc;
extern void func_02026738(s32, u32, u32, u32, void *, s32);
extern void func_020269ec(u32, u32, u32);
void func_020241dc(u32 arg0, u32 arg1) {
    u32 v = data_02048cbc;
    s32 h = data_02042370;
    if (h != -1) {
        func_02026738(h, arg0, v, arg1, 0, 0);
        return;
    }
    func_020269ec(arg0, v, arg1);
}
