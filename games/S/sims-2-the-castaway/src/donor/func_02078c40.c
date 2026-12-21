/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020068e8 from code-lyoko/src/auto/func_020068e8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
extern u32 data_020bcb04;
extern void func_020799cc(u32 dmaNo, void *dest, u32 data, u32 size);
extern void func_02079a78(u32 data, void *dest, u32 size);
extern void func_02078c40(void);
extern void func_02079800(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(void *), void *arg);
void func_02078c40(void) {
    s32 i;

    if (data_020bcb04 != -1) {
        func_02079800(data_020bcb04, (void *) 0x04000330, 0, 0x10, 0, 0);
        func_020799cc(data_020bcb04, (void *) 0x04000360, 0, 0x60);
    } else {
        func_02079a78(0, (void *) 0x04000330, 0x10);
        func_02079a78(0, (void *) 0x04000360, 0x60);
    }
    for (i = 0; i < 0x20; i++) {
        (*(vu32 *) 0x040004d0) = 0;
    }
}
