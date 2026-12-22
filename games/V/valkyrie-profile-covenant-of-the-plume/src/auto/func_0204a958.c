#include "m2c.h"

M2C_UNK func_02049724();                   /* extern */
M2C_UNK func_0204abac();                            /* extern */
extern M2C_UNK data_0209d1c0;
extern M2C_UNK data_0209d1f4;

s32 func_0204a958(s32 arg0, u32 arg1) {
    if (arg0 == 0) {
        func_02049724(&data_0209d1c0);
        return 0;
    }
    if (arg1 < 0x44U) {
        func_02049724(&data_0209d1f4);
        return 0;
    }
    func_0204abac();
    return arg0;
}
