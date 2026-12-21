/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 **data_020bc2f4;

s32 func_02072d38(void) {
    s32 *temp_r0;

    if ((data_020bc2f4 == NULL) || (temp_r0 = *data_020bc2f4, (temp_r0 == NULL))) {
        return 0;
    }
    return *temp_r0;
}
