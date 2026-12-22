#include "m2c.h"

extern M2C_UNK data_020be0fc;

void func_0207ad10(void) {
    s32 var_r0;
    s8 var_r1;
    u8 temp_r3;

    var_r0  = 0;
    var_r1  = 0;
    temp_r3 = M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x24), u8 *, 0x4A);
    switch (temp_r3) {
        default:
            break;
        case 1:
        case 2:
            var_r1 = 1;
            break;
        case 3:
            M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x20), s32 *, 4) = 0xD;
            var_r1                                                        = 1;
            M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x20), s32 *, 8) =
                (s32) M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x20), s32 *, 0x78);
            M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x20), s32 *, 0xC) = 0;
            break;
        case 4:
            var_r0 = 2;
            break;
        case 5:
            var_r0 = 4;
            break;
        case 6:
            var_r0 = 6;
            break;
    }
    M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x28), s32 *, 0x4A68) = 0;
    M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x28), s32 *, 0x4A64) = var_r0;
    M2C_FIELD(M2C_FIELD(&data_020be0fc, void **, 0x24), s8 *, 0x52)    = var_r1;
}
