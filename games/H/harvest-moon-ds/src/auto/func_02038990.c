#include "m2c.h"
extern void func_02038ab4(s32, s32, s32, s32);
extern s32 func_02038b78(s32, s32, s32, s32);
extern s32 func_02038e60(s32, s32, s32, s32);
extern void func_02039108(s32, s32, s32, s32);
extern void func_0203947c(s32, s32, s32, s32);
extern void func_0203988c(s32, s32, s32, s32);
extern void func_020399b4(s32, s32, s32, s32);
extern void func_02039c00(s32, s32, s32, s32);
extern void func_02039d58(s32, s32, s32, s32);
extern void func_02039e9c(s32, s32, s32, s32);
extern void func_02039fd8(s32, s32, s32, s32);
extern void func_0203a0ec(s32, s32, s32, s32);
void func_02038990(s32 a, s32 b) {
    s32 n = 1;
    func_02038ab4(a, 0, n, b);
    n += 3;
    n += func_02038b78(a, 0, n, b) != 0 ? 7 : 3;
    n += func_02038e60(a, 0, n, b) != 0 ? 8 : 4;
    func_02039108(a, 0, n, b);
    func_0203947c(a, 0, n + 6, b);
    func_0203988c(a, 0, n + 9, b);
    func_020399b4(a, 0x10, n + 9, b);
    func_02039c00(a, 0, n + 12, b);
    func_02039d58(a, 0, n + 15, b);
    func_02039e9c(a, 0, n + 18, b);
    func_02039fd8(a, 0x10, n + 18, b);
    func_0203a0ec(a, 0, n + 21, b);
}
