#include "m2c.h"

void *func_02088b70(s32);                           /* extern */

void func_02086ea8(void *arg0, void *arg1) {
    void *temp_r0;

    temp_r0                   = func_02088b70(M2C_FIELD(arg1, s32 *, 0x44) + 0x14);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 0x24);
}
