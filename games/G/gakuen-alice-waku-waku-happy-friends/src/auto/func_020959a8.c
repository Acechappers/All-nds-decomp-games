#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02062d98();                            /* extern */
extern M2C_UNK data_0214cb80;

void *func_020959a8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214cb80;
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_02062d98();
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_02062d98();
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02062d98();
    }
    func_02062d8c(arg0);
    return arg0;
}
