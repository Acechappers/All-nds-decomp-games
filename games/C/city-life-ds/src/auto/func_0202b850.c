#include "m2c.h"

M2C_UNK func_02007e40(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK func_0202b818;
extern M2C_UNK func_0202b9f4;

void *func_0202b850(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_0202b818;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_0202b9f4;
    func_02007e40(arg0, 0, 8);
    func_02007e40(arg0 + 8, 0, 0x28);
    return arg0;
}
