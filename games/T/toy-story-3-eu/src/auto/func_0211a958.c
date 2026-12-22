#include "m2c.h"

M2C_UNK func_020a122c();                            /* extern */
M2C_UNK func_021215e0(void *);                      /* extern */
extern M2C_UNK data_021a2100;

void *func_0211a958(void *arg0, s32 arg1, s32 arg2) {
    func_020a122c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2100;
    M2C_FIELD(arg0, s32 *, 0x70)   = arg2;
    func_021215e0(arg0);
    return arg0;
}
