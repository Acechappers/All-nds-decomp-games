#include "m2c.h"

void **func_0202bcac(void *, void **);              /* extern */

void func_02035534(void *arg0) {
    void **var_r4;
    void *temp_r0;

    M2C_FIELD(arg0, u8 *, 0x1C) = (u8) ((M2C_FIELD(arg0, u8 *, 0x1C) | 0x10) & ~8);
    temp_r0                     = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r0 != NULL) {
        var_r4 = M2C_FIELD(temp_r0, void ***, 8);
        if (var_r4 != NULL) {
            do {
                func_02035534(*var_r4);
                var_r4 = func_0202bcac(M2C_FIELD(arg0, void **, 0x18), var_r4);
            } while (var_r4 != NULL);
        }
    }
}
