/* compiler: 1.2/sp2p3  */
/* func_020bbf5c from eyeshield-21/src/auto/func_020bbf5c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern s32 data_020d50d4;
extern u32 data_020dad58;
extern void func_020ab268(s32, u32, u32, u32, void *, s32);
extern void func_020ab5b4(u32, u32, u32);
void func_020a8308(u32 arg0, u32 arg1) {
    u32 v = data_020dad58;
    s32 h = data_020d50d4;
    if (h != -1) {
        func_020ab268(h, arg0, v, arg1, 0, 0);
        return;
    }
    func_020ab5b4(arg0, v, arg1);
}
