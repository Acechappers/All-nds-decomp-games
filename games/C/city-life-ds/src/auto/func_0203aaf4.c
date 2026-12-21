/* compiler: 2.0/sp1p5 -pid */
#include "m2c.h"

void func_0203aaf4(void *arg0, void *arg1) {
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u8 *, 2) & 1) {
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xB4) * 4)), s32 *, 0x34) = 0;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xB4) * 4)), s32 *, 0x74) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) - 1);
    }
    if (!(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u8 *, 2) & 2)) {
        return;
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x138) * 4)), s32 *, 0xB8) = 0x1000;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x138) * 4)), s32 *, 0xF8) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x138)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x138) - 1);
}
