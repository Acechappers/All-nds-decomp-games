#include "m2c.h"

void *func_02071eec();                              /* extern */

s32 func_0208fde8(void) {
    if ((s32) M2C_FIELD(func_02071eec(), s32 *, 8) >= 4) {
        return 1;
    }
    return 0;
}
