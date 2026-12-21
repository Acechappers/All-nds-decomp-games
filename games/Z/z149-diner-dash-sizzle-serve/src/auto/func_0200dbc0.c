#include "m2c.h"

void *func_02032d70(u8);                            /* extern */

void func_0200dbc0(void *arg0) {
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = func_02032d70(M2C_FIELD(arg0, u8 *, 0xC));
    if (temp_r0 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 1);
    if (!(temp_r1 & 0x10)) {
        M2C_FIELD(temp_r0, u8 *, 1) = (u8) (temp_r1 | 0x20);
        return;
    }
    M2C_FIELD(temp_r0, u8 *, 1) = (u8) (temp_r1 & ~0x20);
}
