#include "m2c.h"

M2C_UNK func_02049724();                   /* extern */
M2C_UNK func_0204b68c();                            /* extern */
extern M2C_UNK data_0209d2d0;
extern M2C_UNK data_0209d304;

s32 func_0204b388(s32 arg0, u32 arg1) {
    if (arg0 == 0) {
        func_02049724(&data_0209d2d0);
        return 0;
    }
    if (arg1 < 0x60U) {
        func_02049724(&data_0209d304);
        return 0;
    }
    func_0204b68c();
    return arg0;
}
