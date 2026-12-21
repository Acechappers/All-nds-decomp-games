#include "m2c.h"

s32 func_02032a88();                                /* extern */
void *func_020387f8(M2C_UNK);                       /* extern */

s32 func_02007d78(M2C_UNK arg0) {
    if (func_02032a88() != 0) {
        return 3;
    }
    return M2C_FIELD(func_020387f8(arg0), s32 *, 4);
}
