#include "m2c.h"

extern void *data_0218321c;
extern s32 data_02183220;

void func_0201bed4(void *arg0) {
    void *temp_r1;
    void *temp_r2;
    void *var_r1;

    temp_r2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 8) = (void *) M2C_FIELD(arg0, void **, 4);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 4) = (void *) M2C_FIELD(arg0, void **, 0);
    } else {
        var_r1 = data_0218321c;
        if (data_0218321c != NULL) {
            var_r1 = data_0218321c + 4;
        }
        if (arg0 == var_r1) {
            data_0218321c = M2C_FIELD(data_0218321c, void **, 4);
        }
    }
    data_02183220 -= 1;
}
