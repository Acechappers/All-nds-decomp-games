#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0204fbb4();                            /* extern */
extern M2C_UNK data_020a0a94;
extern M2C_UNK data_020a0ac0;
extern void *data_020b8bac;

s32 func_0205ee24(void) {
    void *temp_r0;

    if (data_020b8bac == NULL) {
        temp_r0 = func_0204e330(0xD8);
        if (temp_r0 != NULL) {
            func_0204fbb4();
            M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_020a0a94;
            M2C_FIELD(temp_r0, M2C_UNK **, 0x14) = &data_020a0ac0;
        }
        data_020b8bac = temp_r0;
        return 1;
    }
    return 0;
}
