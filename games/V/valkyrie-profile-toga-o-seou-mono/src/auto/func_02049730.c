#include "m2c.h"

M2C_UNK func_02049724();                   /* extern */
M2C_UNK func_02049fec();                            /* extern */
extern M2C_UNK data_0209cdf0;
extern M2C_UNK data_0209ce24;

s32 func_02049730(s32 arg0, u32 arg1) {
    if (arg0 == 0) {
        func_02049724(&data_0209cdf0);
        return 0;
    }
    if (arg1 < 0xE0U) {
        func_02049724(&data_0209ce24);
        return 0;
    }
    func_02049fec();
    return arg0;
}
