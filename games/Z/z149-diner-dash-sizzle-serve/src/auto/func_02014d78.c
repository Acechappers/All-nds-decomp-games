#include "m2c.h"

s32 func_02014d48();                                /* extern */
s32 func_0204c168();                                /* extern */

s32 func_02014d78(void) {
    if ((func_0204c168() != 0) || (func_02014d48() == 0)) {
        return 1;
    }
    return 0;
}
