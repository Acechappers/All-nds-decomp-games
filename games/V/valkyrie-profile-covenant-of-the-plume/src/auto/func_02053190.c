#include "m2c.h"

s32 func_02053190(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(temp_r0, u16 *, 0x16) << 0xC;
}
