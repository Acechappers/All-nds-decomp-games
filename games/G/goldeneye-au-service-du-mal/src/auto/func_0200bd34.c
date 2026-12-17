/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02067638 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/mi/mi_dma_gxcommand.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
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
extern UnkGxCmdDmaState data_020bf8dc;
extern void func_01ff8264(u32 dmaNo, const void *src, void *dest, u32 ctrl);
extern void _Z24SetDMACompletionCallbackiPFviEi(u32 dmaNo, UnkDmaCallback callback, void *arg);
extern void func_0200875c(u32 mask);
extern void func_0200bd34(void);
extern void func_0200bcc0(void *arg);
void func_0200bd34(void) {
    u32 src;
    u32 size;

    if (data_020bf8dc.size == 0) {
        return;
    }
    size = data_020bf8dc.size;
    if (size >= 0x1d8) {
        size = 0x1d8;
    }
    src = data_020bf8dc.src;
    data_020bf8dc.size -= size;
    data_020bf8dc.src += size;
    if (data_020bf8dc.size == 0) {
        _Z24SetDMACompletionCallbackiPFviEi(data_020bf8dc.dmaNo, func_0200bcc0, 0);
        func_01ff8264(data_020bf8dc.dmaNo, (const void *) src, ((void *) 0x04000400), 0xc4400000 | (size >> 2));
        func_0200875c(0x200000);
    } else {
        func_01ff8264(data_020bf8dc.dmaNo, (const void *) src, ((void *) 0x04000400), 0x84400000 | (size >> 2));
        func_0200875c(0x200000);
    }
}
void func_0200bcc0(void *arg);
