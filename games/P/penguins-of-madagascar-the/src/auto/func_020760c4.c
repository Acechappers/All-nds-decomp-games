#include "m2c.h"

extern s32 data_021882bc;
extern void *data_021882c0;

void func_020760c4(void *arg0) {
    void *temp_r1;
    void *temp_r2;
    void *var_r1;

    temp_r2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x2C) = (void *) M2C_FIELD(arg0, void **, 4);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x28) = (void *) M2C_FIELD(arg0, void **, 0);
    } else {
        var_r1 = data_021882c0;
        if (data_021882c0 != NULL) {
            var_r1 = data_021882c0 + 0x28;
        }
        if (arg0 == var_r1) {
            data_021882c0 = M2C_FIELD(data_021882c0, void **, 0x28);
        }
    }
    data_021882bc -= 1;
}
