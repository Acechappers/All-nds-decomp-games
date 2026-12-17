/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GX_Init from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nitro/gx/calls/GX_Init.c (license: MIT), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed long s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef struct {
    u16 savedDispMode;
    u16 vramLockId;
} GXDisplayState;
typedef struct {
    u16 dispOnFlag;
    u16 pad_02;
    u32 dmaNo;
} GXDmaState;
extern volatile GXDisplayState data_0217fd64;
extern GXDmaState data_020c9930;
extern void func_02086ca0(void);
extern s32 func_02087c8c(void);
extern void func_0208a140(void);
extern void func_02086d10(int dmaNo, u32 dest, u32 src, u32 size, int mode);
extern void func_020871f0(u32 data, void *dest, u32 size);
void func_020859a0(void) {
    s32 lockId;

    *(vu16 *) 0x04000304 |= 0x8000;
    *(vu16 *) 0x04000304 = (u16) ((*(vu16 *) 0x04000304 & ~0x20e) | 0x20e);
    *(vu16 *) 0x04000304 = (u16) (*(vu16 *) 0x04000304 | 1);

    func_02086ca0();

    while (data_0217fd64.vramLockId == 0) {
        lockId = func_02087c8c();
        if (lockId == -3) {
            func_0208a140();
        }
        data_0217fd64.vramLockId = (u16) lockId;
    }

    *(vu16 *) 0x04000004 = 0;
    *(vu32 *) 0x04000000 = 0;

    if (data_020c9930.dmaNo != (u32) -1) {
        func_02086d10(data_020c9930.dmaNo, 0x04000008, 0, 0x60, 1);
        *(vu16 *) 0x0400006c = 0;
        func_02086d10(data_020c9930.dmaNo, 0x04001000, 0, 0x70, 1);
    } else {
        func_020871f0(0, (void *) 0x04000008, 0x60);
        *(vu16 *) 0x0400006c = 0;
        func_020871f0(0, (void *) 0x04001000, 0x70);
    }

    *(vu16 *) 0x04000020 = 0x100;
    *(vu16 *) 0x04000026 = 0x100;
    *(vu16 *) 0x04000030 = 0x100;
    *(vu16 *) 0x04000036 = 0x100;
    *(vu16 *) 0x04001020 = 0x100;
    *(vu16 *) 0x04001026 = 0x100;
    *(vu16 *) 0x04001030 = 0x100;
    *(vu16 *) 0x04001036 = 0x100;
}
