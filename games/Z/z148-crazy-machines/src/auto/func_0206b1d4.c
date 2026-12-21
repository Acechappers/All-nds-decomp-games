#include "m2c.h"

M2C_UNK func_0206c1d4();                            /* extern */
M2C_UNK func_020c69c4();                      /* extern */
M2C_UNK func_020cd140();                      /* extern */
extern M2C_UNK data_020fade8;

void *func_0206b1d4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fade8;
    func_0206c1d4();
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_020cd140();
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_020cd140();
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_020cd140();
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        func_020cd140();
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    func_020c69c4(arg0);
    func_020cd140(arg0);
    return arg0;
}
