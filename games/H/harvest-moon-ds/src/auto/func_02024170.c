#include "m2c.h"
extern void func_020c8d08(void *, s32, s32, s32);
extern void func_020c8d94(void *, s32, s32, s32);
extern void func_0213f01c(void *, s32, s32);
extern void func_02140988(u32, s32);
extern void func_0214129c(s32, u32, s32, s32);
extern char data_0219a728[];
extern char data_0219ab88[];
extern char data_0219abc8[];
typedef volatile u32 vu32;
typedef volatile u16 vu16;

void func_02024170(void) {
    s32 size;
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(vu16 *) 0x04000050 = 0;
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & 0xFFCFFFEF) | 0x200010;
    *(vu32 *) 0x04000000 &= ~0x38000000;
    *(vu32 *) 0x04000000 &= ~0x07000000;
    *(vu16 *) 0x04000008 = (u16) ((*(vu16 *) 0x04000008 & 0x43) | 4);
    *(vu16 *) 0x0400000A = (u16) ((*(vu16 *) 0x0400000A & 0x43) | 0x218);
    *(vu16 *) 0x0400000C = (u16) ((*(vu16 *) 0x0400000C & 0x43) | 0x410);
    *(vu16 *) 0x0400000E = (u16) ((*(vu16 *) 0x0400000E & 0x43) | 0x604);
    *(vu16 *) 0x04000008 = (*(vu16 *) 0x04000008 & ~3) | 3;
    *(vu16 *) 0x0400000A = (*(vu16 *) 0x0400000A & ~3) | 3;
    *(vu16 *) 0x0400000C = (*(vu16 *) 0x0400000C & ~3) | 3;
    *(vu16 *) 0x0400000E = (*(vu16 *) 0x0400000E & ~3);
    *(vu32 *) 0x04000010 = 0;
    *(vu32 *) 0x04000014 = 0;
    *(vu32 *) 0x04000018 = 0;
    *(vu32 *) 0x0400001C = 0;
    func_02140988(0x06000000, 0x4000);
    func_0214129c(3, 0x06000000, 0, 0x4000);
    func_0213f01c(data_0219a728, 0, (data_0219abc8 - 0x40) - data_0219a728);
    size = data_0219abc8 - data_0219ab88;
    func_020c8d08(data_0219ab88, 0, size, 1);
    func_020c8d94(data_0219ab88, 0, size, 1);
}
