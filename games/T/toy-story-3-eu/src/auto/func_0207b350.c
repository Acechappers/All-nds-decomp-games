#include "m2c.h"

M2C_UNK func_020a1388();                            /* extern */
extern M2C_UNK data_0219db18;
extern M2C_UNK data_021b03fc;

void *func_0207b350(void *arg0) {
    func_020a1388();
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0219db18;
    M2C_FIELD(&data_021b03fc, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x74)        = 0;
    return arg0;
}
