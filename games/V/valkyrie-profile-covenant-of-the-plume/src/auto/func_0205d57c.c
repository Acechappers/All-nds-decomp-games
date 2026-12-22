#include "m2c.h"

M2C_UNK **func_0204e330();                   /* extern */
extern M2C_UNK data_020a0854;
extern M2C_UNK **data_020b8ba4;

s32 func_0205d57c(void) {
    M2C_UNK **temp_r0;

    if (data_020b8ba4 == NULL) {
        temp_r0 = func_0204e330(4);
        if (temp_r0 != NULL) {
            *temp_r0 = &data_020a0854;
        }
        data_020b8ba4 = temp_r0;
        return 1;
    }
    return 0;
}
