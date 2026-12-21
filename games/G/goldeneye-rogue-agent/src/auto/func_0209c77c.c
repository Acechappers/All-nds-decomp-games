#include "m2c.h"

extern void *data_020e1338;

void func_0209c77c(void *arg0) {
    void *var_r1;
    void *var_r2;

    var_r2 = data_020e1338;
    if (var_r2 == NULL) {
        data_020e1338 = arg0;
    } else {
        var_r1 = M2C_FIELD(var_r2, void **, 0x4B4);
        if (var_r1 != NULL) {
            do {
                var_r2 = var_r1;
                var_r1 = M2C_FIELD(var_r1, void **, 0x4B4);
            } while (var_r1 != NULL);
        }
        M2C_FIELD(var_r2, void **, 0x4B4) = arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x4B4) = 0;
}
