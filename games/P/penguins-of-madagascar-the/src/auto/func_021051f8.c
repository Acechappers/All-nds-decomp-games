#include "m2c.h"

s32 func_02103818();                                /* extern */
M2C_UNK func_02105138(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0212da80(M2C_UNK);                     /* extern */
M2C_UNK func_0212f618(s32);                         /* extern */
extern M2C_UNK data_0218b464;

s32 func_021051f8(void *arg0, u32 arg1) {
    s32 temp_r2;
    s32 temp_r6;

    if (arg1 < 0x2CU) {
        return 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0) | (M2C_FIELD(arg0, u8 *, 1) << 8) | (M2C_FIELD(arg0, u8 *, 2) << 0x10) |
         (M2C_FIELD(arg0, u8 *, 3) << 0x18)) != 0x46464952) {
        return 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 8) | (M2C_FIELD(arg0, u8 *, 9) << 8) | (M2C_FIELD(arg0, u8 *, 0xA) << 0x10) |
         (M2C_FIELD(arg0, u8 *, 0xB) << 0x18)) != 0x45564157) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, u8 *, 0x18) | (M2C_FIELD(arg0, u8 *, 0x19) << 8) | (M2C_FIELD(arg0, u8 *, 0x1A) << 0x10) |
              (M2C_FIELD(arg0, u8 *, 0x1B) << 0x18);
    if (((M2C_FIELD(&data_0218b464, s32 *, 4) == 0) && (temp_r2 != 0x7FDA)) ||
        ((M2C_FIELD(&data_0218b464, s32 *, 4) == 1) && (temp_r2 != 0xB9FA))) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, u8 *, 0x28) | (M2C_FIELD(arg0, u8 *, 0x29) << 8) | (M2C_FIELD(arg0, u8 *, 0x2A) << 0x10) |
              (M2C_FIELD(arg0, u8 *, 0x2B) << 0x18);
    if (arg1 < (u32) (temp_r6 + 0x2C)) {
        return 0;
    }
    func_0212f618(0x1EAB90);
    if (func_02103818() != 0) {
        do {
            func_0212da80(1);
        } while (func_02103818() != 0);
    }
    func_02105138(arg0 + 0x2C, temp_r6, 2, 0);
    M2C_FIELD(&data_0218b464, s32 *, 0x14) = 1;
    return 1;
}
