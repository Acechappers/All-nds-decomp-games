#include "m2c.h"

void func_0203ee70(void *arg0) {
    void **var_r1;
    void *var_r2;

    var_r1 = M2C_FIELD(arg0, void ***, 0);
    if (var_r1 == NULL) {
        return;
    }
    var_r2 = *var_r1;
    if (var_r2 != arg0) {
        do {
            var_r1 = var_r2 + 4;
            var_r2 = M2C_FIELD(var_r2, void **, 4);
        } while (var_r2 != arg0);
    }
    *var_r1 = M2C_FIELD(arg0, void **, 4);
}
