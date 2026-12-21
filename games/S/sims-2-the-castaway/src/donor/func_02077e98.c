/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020050d4 from code-lyoko/src/auto/func_020050d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef volatile u16 vu16;
extern void func_0207c354(void);
extern u32 func_0207a1c8(void);
extern u32 data_020bcb04;
extern u16 data_020c5678;
extern void func_0207801c(void);
extern void func_020799cc(u32 dmaNo, void *dest, u32 data, u32 size);
extern void func_02079a78(u32 data, void *dest, u32 size);
extern u32 data_020bcb04;
extern u16 data_020c5678;
void func_02077e98(void) {
    (*(vu16 *) 0x04000304) |= 0x8000;
    (*(vu16 *) 0x04000304) = ((*(vu16 *) 0x04000304) & ~0x20e) | 0x20e;
    (*(vu16 *) 0x04000304) |= 1;
    func_0207801c();

    while (data_020c5678 == 0) {
        s32 lockId = func_0207a1c8();
        if (lockId == -3) {
            func_0207c354();
        }
        data_020c5678 = lockId;
    }

    (*(vu16 *) 0x04000004)          = 0;
    (*(u32 *) ((0x04000000) | 0x0)) = 0;

    if (data_020bcb04 != -1) {
        func_020799cc(data_020bcb04, (void *) &(*(vu16 *) ((0x04000000) | 0x8)), 0, 0x60);
        (*(u16 *) ((0x04000000) | 0x6c)) = 0;
        func_020799cc(data_020bcb04, (void *) &(*(u32 *) ((0x04001000) | 0x0)), 0, 0x70);
    } else {
        func_02079a78(0, (void *) &(*(vu16 *) ((0x04000000) | 0x8)), 0x60);
        (*(u16 *) ((0x04000000) | 0x6c)) = 0;
        func_02079a78(0, (void *) &(*(u32 *) ((0x04001000) | 0x0)), 0x70);
    }

    (*(u16 *) ((0x04000000) | 0x20)) = 0x100;
    (*(u16 *) ((0x04000000) | 0x26)) = 0x100;
    (*(u16 *) ((0x04000000) | 0x30)) = 0x100;
    (*(u16 *) ((0x04000000) | 0x36)) = 0x100;
    (*(u16 *) ((0x04001000) | 0x20)) = 0x100;
    (*(u16 *) ((0x04001000) | 0x26)) = 0x100;
    (*(u16 *) ((0x04001000) | 0x30)) = 0x100;
    (*(u16 *) ((0x04001000) | 0x36)) = 0x100;
}
