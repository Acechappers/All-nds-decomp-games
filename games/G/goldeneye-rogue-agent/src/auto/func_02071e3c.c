/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02007b7c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0200a8f8(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202e2b4(M2C_UNK, M2C_UNK, s32);       /* extern */
M2C_UNK func_0202e334(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_0205cfbc(s32);                             /* extern */
M2C_UNK func_02072acc();                            /* extern */
s32 func_020914c8(M2C_UNK);                         /* extern */
s32 func_020914e0(M2C_UNK);                         /* extern */
extern M2C_UNK data_020bc833;
extern s32 data_020dd704;

void func_02071e3c(void) {
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;

    func_02072acc();
    temp_r4 = func_020914e0(1);
    func_0202e334(7, 9, 7, &data_020bc833, temp_r4 + func_020914c8(1));
    temp_r4_2 = func_020914e0(2);
    func_0202e334(0xB, 9, 7, &data_020bc833, temp_r4_2 + func_020914c8(2));
    temp_r4_3 = func_020914e0(4);
    func_0202e334(0xF, 9, 7, &data_020bc833, temp_r4_3 + func_020914c8(4));
    temp_r4_4 = func_020914e0(9);
    func_0202e334(0x13, 9, 7, &data_020bc833, temp_r4_4 + func_020914c8(9));
    temp_r4_5 = func_020914e0(0xA);
    func_0202e334(0x17, 9, 7, &data_020bc833, temp_r4_5 + func_020914c8(0xA));
    temp_r4_6 = func_020914e0(3);
    func_0202e334(7, 0x10, 7, &data_020bc833, temp_r4_6 + func_020914c8(3));
    temp_r4_7 = func_020914e0(0xB);
    func_0202e334(0xB, 0x10, 7, &data_020bc833, temp_r4_7 + func_020914c8(0xB));
    temp_r4_8 = func_020914e0(7);
    func_0202e334(0xF, 0x10, 7, &data_020bc833, temp_r4_8 + func_020914c8(7));
    temp_r4_9 = func_020914e0(6);
    func_0202e334(0x13, 0x10, 7, &data_020bc833, temp_r4_9 + func_020914c8(6));
    temp_r4_10 = func_020914e0(8);
    func_0202e334(0x17, 0x10, 7, &data_020bc833, temp_r4_10 + func_020914c8(8));
    temp_r4_11 = func_020914e0(5);
    func_0202e334(7, 0x17, 7, &data_020bc833, temp_r4_11 + func_020914c8(5));
    func_0202e2b4(6, 3, func_0205cfbc(0xFB59DC14));
    if (data_020dd704 == 0) {
        return;
    }
    func_0200a8f8(data_020dd704, 0x600);
    func_02007b7c(data_020dd704, 0, 0x600);
}
