#include "m2c.h"

s32 func_02030b20(s32, s32, M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_02033d74();                            /* extern */
M2C_UNK func_02033e10();                            /* extern */
M2C_UNK func_02034014();                            /* extern */
M2C_UNK func_02034080();                            /* extern */
extern M2C_UNK data_020e130c;
extern M2C_UNK data_020e13e0;

void func_020340cc(M2C_UNK arg0) {
    func_02033d74();
    M2C_FIELD(&data_020e130c, s32 *, 0x518) =
        func_02030b20(M2C_FIELD(&data_020e130c, s32 *, 0xA8), M2C_FIELD(&data_020e130c, s32 *, 0x510), &data_020e13e0, arg0);
    func_02033e10();
    func_02034014();
    func_02034080();
}
