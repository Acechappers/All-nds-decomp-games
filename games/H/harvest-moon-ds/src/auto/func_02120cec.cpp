#include "m2c.h"

extern "C" {

M2C_UNK func_020c9c4c(...);                     /* extern */
M2C_UNK func_020f6390(...);                         /* extern */
M2C_UNK func_020f65ec(...);                         /* extern */
M2C_UNK func_02114c60(...);                         /* extern */
M2C_UNK func_0212a414(...);                     /* extern */
M2C_UNK func_0212d724(...); /* extern */
M2C_UNK func_0212e2bc(...);   /* extern */
M2C_UNK func_0212e2e8(...);                     /* extern */
M2C_UNK func_0212f304(...);                     /* extern */
extern M2C_UNK data_022c4ccc;

void func_02120cec(s32 arg0) {
    *(volatile s32 *) 0x04000000 = (*(volatile s32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(volatile s32 *) 0x04000000 = (*(volatile s32 *) 0x04000000 & 0xFFCFFFEF) | 0x200010;
    *(volatile s32 *) 0x04000000 = (*(volatile s32 *) 0x04000000 & 0xFFBFFF9F) | 0x40;
    *(volatile u16 *) 0x0400000A = (u16) ((*(volatile u16 *) 0x0400000A & 0x43) | 0x4008);
    *(volatile u16 *) 0x0400000A = (u16) ((*(volatile u16 *) 0x0400000A & ~3) | 3);
    *(volatile u16 *) 0x04000008 = (u16) ((*(volatile u16 *) 0x04000008 & 0x43) | 0x6290);
    *(volatile u16 *) 0x04000008 = (u16) ((*(volatile u16 *) 0x04000008 & ~3) | 3);
    *(volatile u16 *) 0x0400000C = (u16) ((*(volatile u16 *) 0x0400000C & 0x43) | 0x4490);
    *(volatile u16 *) 0x0400000C = (u16) ((*(volatile u16 *) 0x0400000C & ~3) | 1);
    func_020f6390(arg0 + 0xC8C);
    func_020f65ec(arg0 + 0xC8C);
    func_0212a414(0);
    func_0212d724(&data_022c4ccc, 0x14, 0x14, 0x20, 0xC);
    func_0212f304(1);
    func_0212e2bc(0, 4, 1);
    func_0212e2e8(1);
    func_02114c60(arg0 + 0x5CC);
    func_020c9c4c(1);
}
}
