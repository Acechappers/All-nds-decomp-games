/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0202f970(void *);                      /* extern */
M2C_UNK func_0211a988(void *, s32, s32);            /* extern */
M2C_UNK func_021215e0(void *);                      /* extern */
extern M2C_UNK data_0219c228;
extern M2C_UNK data_0219c25c;

void *func_0202e810(void *arg0) {
    func_0211a988(arg0, 0x0DA19978, 0x0DA19978);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0219c228;
    M2C_FIELD(arg0, s32 *, 0xB4)      = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)      = 0;
    M2C_FIELD(arg0, s32 *, 0xBC)      = 0;
    M2C_FIELD(arg0, s32 *, 0xB8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC4)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)      = 0;
    M2C_FIELD(arg0, s32 *, 0xD0)      = 0;
    M2C_FIELD(arg0, s32 *, 0xD4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x6C) = &data_0219c25c;
    M2C_FIELD(arg0, s32 *, 0x10)      = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 4);
    M2C_FIELD(arg0, s32 *, 0xAC)      = 0;
    func_0202f970(arg0);
    func_021215e0(arg0);
    return arg0;
}
