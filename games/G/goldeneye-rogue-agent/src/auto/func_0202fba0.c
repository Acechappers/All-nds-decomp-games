/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_02004ff8();                     /* extern */
M2C_UNK func_02005014();   /* extern */
M2C_UNK func_02005088();                            /* extern */
M2C_UNK func_020055e4();                     /* extern */
M2C_UNK func_020056ec();                     /* extern */
M2C_UNK func_020058f8();                     /* extern */
M2C_UNK func_020059ec();                     /* extern */
M2C_UNK func_02005bf0();                     /* extern */
M2C_UNK func_02005f28();                     /* extern */
M2C_UNK func_0200692c(); /* extern */
M2C_UNK func_02006a0c();                            /* extern */
M2C_UNK func_0202e948();                            /* extern */
M2C_UNK func_0203cac0();                            /* extern */

void func_0202fba0(void) {
    func_0203cac0();
    func_02006a0c();
    func_020059ec(0xB);
    func_020058f8(0x10);
    func_02005f28(0x40);
    func_02005014(1, 0, 1);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x700;
    *(s32 *) 0x04000000 &= ~0x07000000;
    *(s32 *) 0x04000000 &= ~0x38000000;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & 0x43) | 0x600;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & 0x43) | 0x700;
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | 3;
    *(u16 *) 0x0400000A &= ~3;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | 1;
    *(u16 *) 0x0400000E = (*(u16 *) 0x0400000E & ~3) | 2;
    func_02005bf0(0x20);
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 0x10;
    *(s16 *) 0x04000050 = 0;
    *(s32 *) 0x04000540 = 2;
    *(u16 *) 0x04000060 &= 0xCFFB;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 8;
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_02005088();
    func_020056ec(4);
    func_020055e4(0x80);
    func_02004ff8(5);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x200;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x400;
    func_0202e948();
    *(s16 *) 0x04001050     = 0;
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 | 0x10000);
    func_0200692c(0, 1, 0x7FFF, 0, 0);
}
