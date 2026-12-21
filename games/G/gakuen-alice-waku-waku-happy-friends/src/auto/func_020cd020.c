#include "m2c.h"

void func_020cd020(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x144) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x140) = -1;
    M2C_FIELD(arg0, s32 *, 0x100) = 1;
    M2C_FIELD(arg0, s32 *, 0x104) = 8;
    M2C_FIELD(arg0, s32 *, 0x108) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x120) = 0x78;
    M2C_FIELD(arg0, s32 *, 0x150) = 1;
}
