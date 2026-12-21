#include "m2c.h"

u32 func_0205b794(M2C_UNK *, u16, M2C_UNK);         /* extern */
s32 func_02098b6c(s16);                             /* extern */
extern M2C_UNK data_021c36a8;

s32 func_020570b4(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    u32 temp_r0;

    var_r4 = -1;
    if (func_02098b6c(M2C_FIELD(arg0, s16 *, 2)) != 0) {
        temp_r0 = func_0205b794(&data_021c36a8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 *, 0x3C), arg1);
        if (temp_r0 != 0) {
            if (temp_r0 <= 0xBU) {
                var_r4 = 0;
            } else if (temp_r0 <= 0x16U) {
                var_r4 = 1;
            } else if (temp_r0 <= 0x21U) {
                var_r4 = 2;
            } else if (temp_r0 <= 0x2CU) {
                var_r4 = 3;
            } else if (temp_r0 <= 0x37U) {
                var_r4 = 4;
            } else if (temp_r0 <= 0x42U) {
                var_r4 = 5;
            } else if (temp_r0 <= 0x4DU) {
                var_r4 = 6;
            } else if (temp_r0 <= 0x58U) {
                var_r4 = 7;
            } else if (temp_r0 < 0x64U) {
                var_r4 = 8;
            } else {
                var_r4 = 9;
            }
        }
    }
    return var_r4;
}
