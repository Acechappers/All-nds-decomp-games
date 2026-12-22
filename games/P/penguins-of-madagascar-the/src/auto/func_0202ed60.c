#include "m2c.h"

M2C_UNK func_020270c0();                            /* extern */
extern M2C_UNK data_021564ac;

void *func_0202ed60(void *arg0, s32 arg1, s32 arg2) {
    func_020270c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021564ac;
    M2C_FIELD(arg0, s32 *, 0x70)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x74)   = arg2;
    return arg0;
}
