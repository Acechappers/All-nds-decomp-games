#include "m2c.h"

M2C_UNK func_0202b0c0(s32);                         /* extern */
M2C_UNK func_02055a14();                            /* extern */
extern M2C_UNK data_0213db88;
extern M2C_UNK data_0213db9c;

void *func_020318b8(void *arg0) {
    func_02055a14();
    func_0202b0c0(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0213db88;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213db9c;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    return arg0;
}
