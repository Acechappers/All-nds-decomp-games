/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02004f24 from code-lyoko/src/donor/func_02004f24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020d50d4;
extern void func_020ab1f8(u32 dmaNo);
extern u32 data_020d50d4;
u32 func_020a4c48(u32 dmaNo) {
    u32 prev = data_020d50d4;
    u32 e;
    if (prev != -1) {
        func_020ab1f8(prev);
    }
    e             = func_020aae24();
    data_020d50d4 = dmaNo;
    func_020aae38(e);
    return prev;
}
