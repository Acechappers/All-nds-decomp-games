#include "m2c.h"

void *func_0204e330();                       /* extern */
extern M2C_UNK data_020a0704;
extern void *data_020b8ba0;

s32 func_0205c2cc(void) {
    void *temp_r0;

    if (data_020b8ba0 == NULL) {
        temp_r0 = func_0204e330(8);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a0704;
            M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        }
        data_020b8ba0 = temp_r0;
        return 1;
    }
    return 0;
}
