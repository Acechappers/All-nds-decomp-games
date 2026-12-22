#include "m2c.h"

M2C_UNK func_0214b038(void *, M2C_UNK, void *, s32); /* extern */
extern M2C_UNK data_021a2fcc;

void *func_0214c464(void *arg0, M2C_UNK arg1, void *arg2) {
    func_0214b038(arg0, arg1, arg2, 0x04BA471A);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2fcc;
    M2C_FIELD(arg0, s32 *, 0x148)  = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x144)  = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x14C)  = (s32) M2C_FIELD(arg2, s32 *, 8);
    return arg0;
}
