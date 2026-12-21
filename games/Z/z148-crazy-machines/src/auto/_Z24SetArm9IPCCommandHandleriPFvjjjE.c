/* compiler: 2.0/sp1p5 -O2,p */
/* PXI_SetFifoRecvCallback from projets/rayman-rr/src/nitro/pxi/pxi_fifo_2.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
extern u32 _Z20DisableIRQInterruptsv(void);
extern u32 _Z20SetIRQInterruptStatei(u32 state);
typedef void (*PxiCallback)(u32 tag, u32 data, BOOL err);
extern void _Z24SetArm9IPCCommandHandleriPFvjjjE(u32 tag, PxiCallback callback);
typedef struct UnkPxiSystemWork {
    u8 unk_000[0x388];
    u32 unk_388[2];
} UnkPxiSystemWork;
extern PxiCallback data_021076a8[32];
static inline UnkPxiSystemWork *GetPxiSystemWork(void) {
    return (UnkPxiSystemWork *) 0x2fffc00;
}
void _Z24SetArm9IPCCommandHandleriPFvjjjE(u32 tag, PxiCallback callback) {
    u32 enabled = _Z20DisableIRQInterruptsv();

    data_021076a8[tag] = callback;
    if (callback) {
        GetPxiSystemWork()->unk_388[0] |= (1 << tag);
    } else {
        GetPxiSystemWork()->unk_388[0] &= ~(1 << tag);
    }
    _Z20SetIRQInterruptStatei(enabled);
}
