#include "m2c.h"

M2C_UNK func_0202c830();                            /* extern */
M2C_UNK func_0202c868(s32);                         /* extern */
extern M2C_UNK data_02158634;

s32 func_0202c610(s32 arg0) {
    if (M2C_FIELD(&data_02158634, s32 *, 8) == 0) {
        func_0202c830(arg0);
        func_0202c868(arg0);
    }
    M2C_FIELD(&data_02158634, s32 *, 8) = (s32) (M2C_FIELD(&data_02158634, s32 *, 8) + 1);
    return arg0;
}
