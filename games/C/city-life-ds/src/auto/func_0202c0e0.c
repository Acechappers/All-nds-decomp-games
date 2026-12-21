#include "m2c.h"

M2C_UNK func_020063bc(s32);                         /* extern */
extern M2C_UNK data_020b4db8;

void *func_0202c0e0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4db8;
    func_020063bc(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = -1;
    return arg0;
}
