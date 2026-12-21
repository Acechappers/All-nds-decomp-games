/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02067540 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/mi/mi_dma_gxcommand.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
extern void func_020077b4(u32 dmaNo);
typedef void (*UnkDmaCallback)(void *arg);
typedef void (*UnkIrqHandler)(void);
typedef struct {
    volatile BOOL isBusy;
    u32 dmaNo;
    u32 src;
    u32 size;
    UnkDmaCallback callback;
    void *arg;
    u32 fifoCond;
    UnkIrqHandler fifoIntrHandler;
} UnkGxCmdDmaState;
extern UnkGxCmdDmaState data_020e3f80;
extern void _Z19SetInterruptHandlerjPKv(u32 mask, UnkIrqHandler handler);
extern UnkIrqHandler func_02005224(u32 mask);
extern void _Z24EnableSpecificInterruptsj(u32 mask);
extern void func_0200791c(u32 dmaNo, u32 src, u32 size, u32 dir);
extern void func_02007a68(void);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_02007970(u32 dmaNo, const void *src, u32 size, UnkDmaCallback callback, void *arg) {
    u32 e;

    if (size == 0) {
        UnkCallCallback(callback, arg);
        return;
    }
    while (data_020e3f80.isBusy) {
    }
    while (!((((*(vu32 *) 0x04000600) & 0x7000000) >> 24) & 2)) {
    }
    data_020e3f80.isBusy   = 1;
    data_020e3f80.dmaNo    = dmaNo;
    data_020e3f80.src      = (u32) src;
    data_020e3f80.size     = size;
    data_020e3f80.callback = callback;
    data_020e3f80.arg      = arg;
    func_0200791c(dmaNo, (u32) src, size, 0);
    func_020077b4(dmaNo);

    e                             = _Z20DisableIRQInterruptsv();
    data_020e3f80.fifoCond        = ((*(vu32 *) 0x04000600) & 0xc0000000) >> 30;
    data_020e3f80.fifoIntrHandler = func_02005224(0x200000);
    (*(vu32 *) 0x04000600)        = ((*(vu32 *) 0x04000600) & ~0xc0000000) | 0x40000000;
    _Z19SetInterruptHandlerjPKv(0x200000, func_02007a68);
    _Z24EnableSpecificInterruptsj(0x200000);
    func_02007a68();
    _Z20SetIRQInterruptStatei(e);
}
void func_02007a68(void);
