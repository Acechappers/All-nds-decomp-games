#include "m2c.h"

s32 func_02038dd0();                             /* extern */

s32 func_0203be50(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return func_02038dd0(M2C_FIELD(arg0, s32 *, 4));
}
