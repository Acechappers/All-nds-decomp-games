#include "m2c.h"

void func_02063ac0(void *arg0) {
    u16 temp_r1;
    u16 temp_r2;

    temp_r1                   = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
    M2C_FIELD(arg0, s16 *, 0) = (s16) ((M2C_FIELD(arg0, u16 *, 4) ^ temp_r1) & temp_r1);
    temp_r2                   = M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_r2 & (temp_r2 ^ temp_r1));
    M2C_FIELD(arg0, u16 *, 4) = temp_r1;
}
