#include "m2c.h"

s32 func_02071e28();                                /* extern */

s32 func_02071e50(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 8) == 0x9C) {
        return M2C_FIELD(arg0, s32 *, 4);
    }
    return func_02071e28();
}
