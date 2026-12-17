/* compiler: 1.2/sp2p3 */
typedef unsigned int u32;
typedef int s32;

extern s32 data_020b9ca4;
extern u32 data_020bf44c;
void func_0200ba40(s32, u32, u32, u32, void *, s32);
void func_0200bf34(u32, u32, u32);

void func_020081a0(u32 arg0, u32 arg1) {
    u32 v = data_020bf44c;
    s32 h = data_020b9ca4;
    if (h != -1) {
        func_0200ba40(h, arg0, v, arg1, 0, 0);
        return;
    }
    func_0200bf34(arg0, v, arg1);
}
