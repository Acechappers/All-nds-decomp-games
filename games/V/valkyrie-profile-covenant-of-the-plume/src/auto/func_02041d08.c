#include "m2c.h"

s32 func_02041d20();                                /* extern */

s32 func_02041d08(void) {
    if (func_02041d20() != 0) {
        return 1;
    }
    return 0;
}
