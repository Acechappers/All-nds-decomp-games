#include "m2c.h"

s32 func_02048714();                                /* extern */
s32 func_02048ff4();                                /* extern */
s32 func_020dcb24(s32);                             /* extern */
M2C_UNK func_020dcb54(s32, M2C_UNK);                /* extern */

void func_020e23b4(void *arg0) {
    u8 temp_r0;

    if (func_02048ff4() == 0) {
        return;
    }
    if (func_020dcb24(0xE2DA229E) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xA8) == 0) {
        return;
    }
    if (func_02048714() == 0) {
        func_020dcb54(0x04AAF24A, 4);
        M2C_FIELD(arg0, u8 *, 0xA8) = 0U;
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xA8);
    if (temp_r0 & 2) {
        func_020dcb54(0x04AAF24A, 1);
        M2C_FIELD(arg0, u8 *, 0xA8) = (u8) (M2C_FIELD(arg0, u8 *, 0xA8) & 0xFD);
        return;
    }
    if (temp_r0 & 4) {
        func_020dcb54(0x04AAF24A, 2);
        M2C_FIELD(arg0, u8 *, 0xA8) = (u8) (M2C_FIELD(arg0, u8 *, 0xA8) & 0xFB);
        return;
    }
    if (!(temp_r0 & 8)) {
        return;
    }
    func_020dcb54(0x04AAF24A, 3);
    M2C_FIELD(arg0, u8 *, 0xA8) = (u8) (M2C_FIELD(arg0, u8 *, 0xA8) & 0xF7);
}
