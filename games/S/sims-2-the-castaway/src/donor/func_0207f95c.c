/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020116f4 from code-lyoko/src/auto/func_020116f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef s32 BOOL;
extern void func_0207c1b8(u32 count);
typedef void (*UnkPmCallback)(u32 result, void *arg);
extern u32 func_0207fcec(u32 data, UnkPmCallback callback, void *arg);
extern u32 func_0207fa0c(u32 target, u32 on);
extern u32 func_0207f890(BOOL *top, BOOL *bottom);
extern BOOL func_0207f510(u32 sw);
extern u32 func_0207f4f4(void);
extern u32 func_0207fcec(u32 data, UnkPmCallback callback, void *arg);
extern u32 func_0207fa0c(u32 target, u32 on);
u32 func_0207f95c(UnkPmCallback callback, void *arg) {
    BOOL top;
    BOOL bottom;

    func_0207c1b8(0x996a00);
    if (func_0207f4f4() != 1) {
        func_0207f890(&top, &bottom);
        if (top) {
            func_0207fa0c(0, 0);
        }
        if (bottom) {
            func_0207fa0c(1, 0);
        }
        while (!func_0207f510(1)) {
            func_0207c1b8(0x996a00);
        }
    }
    return func_0207fcec(14, callback, arg);
}
extern u32 func_0207f890(BOOL *top, BOOL *bottom);
extern BOOL func_0207f510(u32 sw);
extern u32 func_0207f4f4(void);
