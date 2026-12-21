#include "m2c.h"

s32 func_02003e6c(u32);                             /* extern */
M2C_UNK func_02003ff8();                            /* extern */
s32 func_020043b8(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK func_0208df20(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_020b414e;
extern M2C_UNK data_020b4180;
extern M2C_UNK data_020b418c;
extern M2C_UNK data_020ca060;

s32 func_02004060(u32 arg0) {
    s32 temp_r0;

    if (arg0 >= 3U) {
        func_0208df20(&data_020b418c, &data_020b4180, &data_020b414e, 0xB4);
    }
    temp_r0 = func_020043b8(func_02003e6c(arg0), &data_020ca060, 0x1F4);
    if (temp_r0 == 0) {
        func_02003ff8();
    }
    return temp_r0;
}
