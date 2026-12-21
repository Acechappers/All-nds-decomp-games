#include "m2c.h"

M2C_UNK func_0202b0c0();                            /* extern */
extern M2C_UNK data_0213dff0;

void *func_02047cec(void *arg0) {
    func_0202b0c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213dff0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    return arg0;
}
