/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02059edc from children-of-mana/src/auto/func_02059edc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
typedef s32 BOOL;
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
extern UnkGxCmdDmaState data_020e5710;
extern void func_02004814(u32 mask, UnkIrqHandler handler);
extern void func_0200463c(u32 mask);
extern void func_020072b4(void *arg);
static inline void UnkCallCallback(UnkDmaCallback callback, void *arg) {
    if (callback) {
        callback(arg);
    }
}
void func_020072b4(void *arg) {
    func_0200463c(0x200000);
    (*(vu32 *) 0x04000600) = (data_020e5710.fifoCond << 30) | ((*(vu32 *) 0x04000600) & ~0xc0000000);
    func_02004814(0x200000, data_020e5710.fifoIntrHandler);
    data_020e5710.isBusy = 0;
    UnkCallCallback(data_020e5710.callback, data_020e5710.arg);
}
