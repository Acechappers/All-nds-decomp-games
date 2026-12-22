#include "m2c.h"

s32 func_02094f3c(s32);                             /* extern */
extern M2C_UNK data_02188458;

s32 func_02094a78(void) {
    if (M2C_FIELD(&data_02188458, s32 *, 4) == 0) {
        return 0;
    }
    return func_02094f3c(M2C_FIELD(&data_02188458, s32 *, 4) + 0x24);
}
