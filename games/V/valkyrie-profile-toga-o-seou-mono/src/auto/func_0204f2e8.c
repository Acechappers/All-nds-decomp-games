#include "m2c.h"

M2C_UNK func_020099f0();          /* extern */
s32 func_02009c78();                                /* extern */
M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204e454();                            /* extern */
M2C_UNK func_0204f91c();                      /* extern */
extern M2C_UNK data_0209f8f4;
extern M2C_UNK data_0209f92c;

void *func_0204f2e8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0209f8f4;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    func_020099f0(&data_0209f92c, 3);
    if (func_02009c78() != 0) {
        func_0204e410();
    }
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
