/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02007b7c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0200a8f8(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, s32);       /* extern */
M2C_UNK func_0202e334(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_0205cfbc(s32);                             /* extern */
M2C_UNK func_02072acc();                            /* extern */
s32 func_020914e0(M2C_UNK);                         /* extern */
extern M2C_UNK data_020bc833;
extern s32 data_020dd704;
extern s32 data_020dede0;

void func_020722dc(void) {
    func_02072acc();
    if (data_020dede0 == 0) {
        func_0202e334(7, 9, 7, &data_020bc833, func_020914e0(1));
        func_0202e334(0xB, 9, 7, &data_020bc833, func_020914e0(2));
        func_0202e334(0xF, 9, 7, &data_020bc833, func_020914e0(4));
        func_0202e334(0x13, 9, 7, &data_020bc833, func_020914e0(9));
        func_0202e334(0x17, 9, 7, &data_020bc833, func_020914e0(0xA));
        func_0202e334(7, 0x10, 7, &data_020bc833, func_020914e0(3));
        func_0202e334(0xB, 0x10, 7, &data_020bc833, func_020914e0(0xB));
        func_0202e334(0xF, 0x10, 7, &data_020bc833, func_020914e0(7));
        func_0202e334(0x13, 0x10, 7, &data_020bc833, func_020914e0(6));
        func_0202e334(0x17, 0x10, 7, &data_020bc833, func_020914e0(8));
        func_0202e334(7, 0x17, 7, &data_020bc833, func_020914e0(5));
    }
    func_0202e2b4(6, 3, func_0205cfbc(0x188D4370));
    if (data_020dd704 == 0) {
        return;
    }
    func_0200a8f8(data_020dd704, 0x600);
    func_02007b7c(data_020dd704, 0, 0x600);
}
