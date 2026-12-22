#include "m2c.h"

extern s32 data_021883c4;
extern void *data_021883c8;

void func_02087a94(void *arg0) {
    void *temp_r1;
    void *temp_r2;
    void *var_r1;

    temp_r2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x14) = (void *) M2C_FIELD(arg0, void **, 4);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0);
    } else {
        var_r1 = data_021883c8;
        if (data_021883c8 != NULL) {
            var_r1 = data_021883c8 + 0x10;
        }
        if (arg0 == var_r1) {
            data_021883c8 = M2C_FIELD(data_021883c8, void **, 0x10);
        }
    }
    data_021883c4 -= 1;
}
