/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02012d44(void *);                      /* extern */
M2C_UNK func_020a1388(void *, s32);                 /* extern */
extern M2C_UNK data_0219e620;
extern M2C_UNK data_021b0f40;

void *func_020abd3c(void *arg0) {
    func_020a1388(arg0, 0x71197E69);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219e620;
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE4)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 4);
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = (s32) M2C_FIELD(&data_021b0f40, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xA4)   = (s32) M2C_FIELD(&data_021b0f40, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xA8)   = (s32) M2C_FIELD(&data_021b0f40, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xAC)   = (s32) M2C_FIELD(&data_021b0f40, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xB0)   = (s32) M2C_FIELD(&data_021b0f40, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xB4)   = (s32) M2C_FIELD(&data_021b0f40, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xB8)   = (s32) M2C_FIELD(&data_021b0f40, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xBC)   = (s32) M2C_FIELD(&data_021b0f40, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC0)   = (s32) M2C_FIELD(&data_021b0f40, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC8)   = 0;
    func_02012d44(arg0 + 0x70);
    return arg0;
}
