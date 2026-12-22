#include "m2c.h"

s32 func_0209d728();                                /* extern */

s32 func_0203bbf8(void *arg0, s32 arg1) {
    void **temp_r0;

    if (arg1 == 0xF97D70B1) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x1FC);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, 0xF97D70B1);
        }
        return 1;
    }
    return func_0209d728();
}
