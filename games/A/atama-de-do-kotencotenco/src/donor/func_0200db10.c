/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020116f4 from code-lyoko/src/auto/func_020116f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_02007cc0(u32 count);
typedef void (*UnkPmCallback)(u32 result, void *arg);
extern u32 func_0200dde4(u32 data, UnkPmCallback callback, void *arg);
extern u32 func_0200dbc0(u32 target, u32 on);
extern u32 func_0200da5c(BOOL *top, BOOL *bottom);
extern BOOL func_0200d91c(u32 sw);
extern u32 func_0200d900(void);
extern u32 func_0200dde4(u32 data, UnkPmCallback callback, void *arg);
extern u32 func_0200dbc0(u32 target, u32 on);
u32 func_0200db10(UnkPmCallback callback, void *arg) {
    BOOL top;
    BOOL bottom;

    func_02007cc0(0x996a00);
    if (func_0200d900() != 1) {
        func_0200da5c(&top, &bottom);
        if (top) {
            func_0200dbc0(0, 0);
        }
        if (bottom) {
            func_0200dbc0(1, 0);
        }
        while (!func_0200d91c(1)) {
            func_02007cc0(0x996a00);
        }
    }
    return func_0200dde4(14, callback, arg);
}
extern u32 func_0200da5c(BOOL *top, BOOL *bottom);
extern BOOL func_0200d91c(u32 sw);
extern u32 func_0200d900(void);
