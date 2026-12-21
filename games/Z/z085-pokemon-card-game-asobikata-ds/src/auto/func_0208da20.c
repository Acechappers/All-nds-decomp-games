#include "m2c.h"

s32 func_02071e18();                         /* extern */
s32 func_02071eec();                         /* extern */
s32 func_02089158();                        /* extern */

s32 func_0208da20(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02071eec();
    if (func_02071e18(arg1) != 0xD9) {
        return 0;
    }
    return func_02089158(temp_r4, func_02071eec(arg1));
}
