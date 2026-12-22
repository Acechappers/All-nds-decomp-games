#include "m2c.h"

extern void *data_02187df8;
extern s32 data_02187e00;

void func_0204fe24(void *arg0) {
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
        var_r1 = data_02187df8;
        if (data_02187df8 != NULL) {
            var_r1 = data_02187df8 + 0x10;
        }
        if (arg0 == var_r1) {
            data_02187df8 = M2C_FIELD(data_02187df8, void **, 0x10);
        }
    }
    data_02187e00 -= 1;
}
