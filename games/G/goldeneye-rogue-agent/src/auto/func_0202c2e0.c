/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0202c2e0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x114) = (s32) M2C_FIELD(arg1, u8 *, 3);
    if (M2C_FIELD(arg1, u8 *, 0) & 2) {
        M2C_FIELD(arg0, s32 *, 0x118) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x118) = -1;
    }
    if (M2C_FIELD(arg1, u8 *, 0) & 8) {
        M2C_FIELD(arg0, s32 *, 0x11C) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    }
    if (M2C_FIELD(arg1, u8 *, 0) & 4) {
        M2C_FIELD(arg0, s32 *, 0x120) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x120) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x124) = (s32) M2C_FIELD(arg1, u16 *, 4);
}
