#include "m2c.h"

s32 func_0207140c(M2C_UNK *);                       /* extern */
s32 *func_02071eec();                               /* extern */
M2C_UNK func_02075824(s32, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */
s32 func_02088f54(s32 *, M2C_UNK, s32, M2C_UNK);    /* extern */
extern M2C_UNK data_020de8a0;
extern s32 data_020eea14;

s32 *func_0208dc30(s32 arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    s32 *temp_r0;
    s32 temp_r5;

    temp_r0 = func_02071eec();
    if (func_02088f54(temp_r0, arg1, arg2, arg3) == 0) {
        temp_r5 = data_020eea14;
        func_02075824(temp_r5, 0x41, func_0207140c(&data_020de8a0), arg1, arg2, *temp_r0);
    }
    return temp_r0;
}
