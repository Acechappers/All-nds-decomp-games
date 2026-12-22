#include "m2c.h"

M2C_UNK func_02004eb0(s32);                         /* extern */
M2C_UNK func_02120ab8();                            /* extern */
s32 func_02120cc0();                                /* extern */
M2C_UNK func_02120f24(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0212fa80();                            /* extern */
extern M2C_UNK data_02191660;

void func_02121764(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02004eb0(0x02005068);
    func_02120ab8();
    if (arg0 != (arg0 & func_02120cc0())) {
        func_0212fa80();
    }
    func_02120f24(&data_02191660, 1, arg1, arg2);
}
