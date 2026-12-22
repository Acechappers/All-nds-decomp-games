#include "m2c.h"

s32 func_020101f4();     /* extern */
s32 func_02013758(); /* extern */
extern M2C_UNK data_0209b070;
extern M2C_UNK data_0209b078;

s32 func_020421c8(M2C_UNK arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    if ((func_020101f4(&data_0209b070, arg0, 7) == 0) && (func_02013758(arg0, &data_0209b078, arg1, arg2, arg3) == 3)) {
        if (*arg3 == 0) {
            *arg3 = 0x7FFFFFFF;
        }
        return 1;
    }
    *arg1 = 0;
    *arg2 = 0;
    *arg3 = 0;
    return 0;
}
