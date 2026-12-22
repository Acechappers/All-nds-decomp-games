#include "m2c.h"

M2C_UNK func_020a0e30();                            /* extern */
extern void *data_021b0408;

void func_0207db78(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    func_020a0e30();
    M2C_FIELD(arg0, s32 *, 0x7C)   = (s32) (M2C_FIELD(arg0, s32 *, 0x7C) | 1);
    M2C_FIELD(arg0, void **, 0x74) = (void *) data_021b0408;
    data_021b0408                  = arg0;
}
