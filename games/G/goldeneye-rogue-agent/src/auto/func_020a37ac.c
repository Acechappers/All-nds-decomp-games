/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_020e1cc4;

void func_020a37ac(void) {
    void *temp_r2;
    void *var_r3;

    var_r3 = data_020e1cc4;
    if (var_r3 != NULL) {
        do {
            temp_r2                          = M2C_FIELD(var_r3, void **, 0x5C);
            M2C_FIELD(var_r3, void **, 0x5C) = NULL;
            M2C_FIELD(var_r3, void **, 0x60) = (void *) M2C_FIELD(var_r3, void **, 0x5C);
            var_r3                           = temp_r2;
        } while (temp_r2 != NULL);
    }
    data_020e1cc4 = NULL;
}
