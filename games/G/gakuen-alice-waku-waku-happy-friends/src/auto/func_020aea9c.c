#include "m2c.h"

M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_0213db4c;
extern M2C_UNK func_0202e284;
extern M2C_UNK func_0202e2bc;

void *func_020aea9c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0213db4c;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_020197a4(arg0 + 0xC, 2, 8, &func_0202e2bc, &func_0202e284);
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    return arg0;
}
