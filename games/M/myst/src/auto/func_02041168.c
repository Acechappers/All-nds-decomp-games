#include "m2c.h"

M2C_UNK func_02024920(M2C_UNK);                     /* extern */
M2C_UNK func_02040e5c();                            /* extern */
M2C_UNK func_020410b4(s32, s32);                    /* extern */
M2C_UNK func_02041110(s32);                         /* extern */
extern s32 data_020fc5f8;
extern s32 data_020fc680;
extern s32 data_020fc6e4;

void func_02041168(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    if ((s32) data_020fc5f8 < 0xA) {
        temp_r5 = arg0 - 3;
        data_020fc5f8 += 1;
        temp_r4 = data_020fc6e4;
        if (data_020fc680 & (1 << temp_r5)) {
            data_020fc680 &= ~(1 << temp_r5);
            func_02024920(0x77);
            func_02041110(0 - (temp_r5 + 1));
            func_02024920(0x53);
        } else {
            data_020fc680 |= 1 << temp_r5;
            func_02024920(0x77);
            func_02041110(temp_r5 + 1);
            func_02024920(0x56);
        }
        func_020410b4(temp_r4, data_020fc6e4);
        data_020fc5f8 -= 1;
    }
    func_02040e5c();
}
