#include "m2c.h"

M2C_UNK func_020a1388();                            /* extern */
extern M2C_UNK data_0219e740;
extern void *data_021b0ac4;

void *func_020b5384(void *arg0) {
    func_020a1388();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219e740;
    M2C_FIELD(arg0, void **, 0x70) = (void *) data_021b0ac4;
    data_021b0ac4                  = arg0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0x40000;
    return arg0;
}
