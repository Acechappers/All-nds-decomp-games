#include "m2c.h"

M2C_UNK func_02049724();                   /* extern */
M2C_UNK func_0204b36c();                            /* extern */
extern M2C_UNK data_0209d228;
extern M2C_UNK data_0209d25c;

s32 func_0204b120(s32 arg0, u32 arg1) {
    if (arg0 == 0) {
        func_02049724(&data_0209d228);
        return 0;
    }
    if (arg1 < 0xCU) {
        func_02049724(&data_0209d25c);
        return 0;
    }
    func_0204b36c();
    return arg0;
}
