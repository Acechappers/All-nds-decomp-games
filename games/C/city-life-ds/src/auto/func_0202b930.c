#include "m2c.h"

void func_0202b930(void *arg0) {
    u16 temp_r0;
    u16 temp_r2;

    temp_r0                   = M2C_FIELD(arg0, u16(**)(), 0x30)();
    M2C_FIELD(arg0, s16 *, 0) = (s16) (temp_r0 & (temp_r0 ^ M2C_FIELD(arg0, u16 *, 4)));
    temp_r2                   = M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_r2 & (temp_r0 ^ temp_r2));
    M2C_FIELD(arg0, u16 *, 4) = temp_r0;
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x34)(arg0 + 0x18);
    if (M2C_FIELD(arg0, u16 *, 0x1E) == 0) {
        M2C_FIELD(arg0, u16 *, 0x28) = (u16) M2C_FIELD(arg0, u16 *, 0x20);
        M2C_FIELD(arg0, u16 *, 0x2A) = (u16) M2C_FIELD(arg0, u16 *, 0x22);
        M2C_FIELD(arg0, u16 *, 0x2C) = (u16) M2C_FIELD(arg0, u16 *, 0x24);
        M2C_FIELD(arg0, u16 *, 0x2E) = (u16) M2C_FIELD(arg0, u16 *, 0x26);
        M2C_FIELD(arg0, u16 *, 0x20) = (u16) M2C_FIELD(arg0, u16 *, 0x18);
        M2C_FIELD(arg0, u16 *, 0x22) = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
        M2C_FIELD(arg0, u16 *, 0x24) = (u16) M2C_FIELD(arg0, u16 *, 0x1C);
        M2C_FIELD(arg0, u16 *, 0x26) = (u16) M2C_FIELD(arg0, u16 *, 0x1E);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x28) = (u16) M2C_FIELD(arg0, u16 *, 0x20);
    M2C_FIELD(arg0, u16 *, 0x2A) = (u16) M2C_FIELD(arg0, u16 *, 0x22);
    M2C_FIELD(arg0, u16 *, 0x2C) = (u16) M2C_FIELD(arg0, u16 *, 0x24);
    M2C_FIELD(arg0, u16 *, 0x2E) = (u16) M2C_FIELD(arg0, u16 *, 0x26);
    M2C_FIELD(arg0, u16 *, 0x24) = 0U;
    M2C_FIELD(arg0, u16 *, 0x26) = (u16) M2C_FIELD(arg0, u16 *, 0x1E);
}
