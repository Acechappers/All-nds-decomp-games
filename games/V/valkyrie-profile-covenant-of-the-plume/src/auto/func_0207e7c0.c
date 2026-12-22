#include "m2c.h"

M2C_UNK func_02067f5c();                      /* extern */
M2C_UNK func_0207d448();                            /* extern */
extern M2C_UNK data_020a9924;

void *func_0207e7c0(void *arg0) {
    func_0207d448();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a9924;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    func_02067f5c(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x7D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x7E)  = -1;
    M2C_FIELD(arg0, s8 *, 0x7F)  = -1;
    M2C_FIELD(arg0, s8 *, 0x80)  = 0;
    M2C_FIELD(arg0, s8 *, 0x81)  = 0;
    M2C_FIELD(arg0, s8 *, 0x82)  = 0;
    M2C_FIELD(arg0, s8 *, 0x83)  = 0;
    return arg0;
}
