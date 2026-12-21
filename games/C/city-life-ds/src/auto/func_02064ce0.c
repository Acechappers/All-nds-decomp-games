#include "m2c.h"

extern M2C_UNK data_020b11d4;

s32 func_02064ce0(void *arg0) {
    return (M2C_FIELD(arg0, u16 *, 0x1E) * M2C_FIELD(&data_020b11d4, s8 *, 0xDDA)) +
           ((M2C_FIELD(arg0, u16 *, 0x1C) * M2C_FIELD(&data_020b11d4, s8 *, 0xD62)) +
            ((M2C_FIELD(arg0, u16 *, 0x20) * M2C_FIELD(&data_020b11d4, s8 *, 0xD61)) +
             (M2C_FIELD(arg0, u16 *, 0x22) * M2C_FIELD(&data_020b11d4, s8 *, 0xDD9))));
}
