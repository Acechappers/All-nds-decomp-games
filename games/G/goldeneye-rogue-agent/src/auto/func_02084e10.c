/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0200692c(); /* extern */
M2C_UNK func_0200c070(); /* extern */
M2C_UNK func_020247ac();                            /* extern */
M2C_UNK func_0202e19c();                            /* extern */
M2C_UNK func_0202e8a0();                            /* extern */
M2C_UNK func_0202ead0();                         /* extern */
M2C_UNK func_0202eca0();                            /* extern */
M2C_UNK func_0202f6cc();                            /* extern */
M2C_UNK func_0202ffb8();                     /* extern */
M2C_UNK func_020325e8();                            /* extern */
M2C_UNK func_02032d6c();                            /* extern */
M2C_UNK func_02039e2c(); /* extern */
M2C_UNK func_02044194();                            /* extern */
M2C_UNK func_02046690();                            /* extern */
M2C_UNK func_0205dc2c();                            /* extern */
M2C_UNK func_0205e1e4();                            /* extern */
M2C_UNK func_02074804();                     /* extern */
M2C_UNK func_02098f38();                            /* extern */
M2C_UNK func_020a3658();                            /* extern */
M2C_UNK func_020aba30();                            /* extern */
extern s32 data_020c2b54;
extern s32 data_020c3b04;
extern s32 data_020dedb4;
extern s32 data_020dedc0;
extern s32 data_020dedc4;
extern M2C_UNK data_020dedcc;

void func_02084e10(void) {
    func_0200692c(0, 1, 0x7FFF, 0, 0);
    *(s32 *) 0x04000540 = 2;
    func_0202ead0(0xFFFF);
    func_02098f38();
    func_020aba30();
    func_0205e1e4();
    func_0205dc2c();
    func_02044194();
    func_020325e8();
    func_020247ac();
    func_02032d6c();
    func_02046690();
    func_02074804(0);
    data_020dedc4 = 1;
    data_020dedc0 = 0;
    data_020dedb4 = 0;
    func_0200c070(&data_020dedcc, 0, 8);
    data_020c3b04 = 0;
    data_020c2b54 = 0;
    func_0202f6cc();
    func_0202e8a0();
    func_0202e19c();
    func_0200692c(0, 1, 0x7FFF, 0, 0);
    *(M2C_UNK *) 0x04000540 = 2;
    func_020a3658();
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | 3;
    *(u16 *) 0x0400000A &= ~3;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | 1;
    *(u16 *) 0x0400000E = (*(u16 *) 0x0400000E & ~3) | 2;
    func_02039e2c(1, 0, 2, 0, 0, 0x8000);
    func_0202ffb8(0);
    func_0202eca0();
}
