#include "m2c.h"

void func_02068578(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x7F50) = 0;
    M2C_FIELD(arg0, s8 *, 0x7F2C)  = 1;
    M2C_FIELD(arg0, s16 *, 0x7F4A) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7F40), s16 *, 6);
    M2C_FIELD(arg0, s16 *, 0x7F4C) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7F40), s16 *, 8);
    M2C_FIELD(arg0, s16 *, 0x7F4E) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7F40), s16 *, 0xA);
    M2C_FIELD(arg0, s16 *, 0x7F44) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7F40), s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x7F46) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7F40), s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0x7F48) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7F40), s16 *, 4);
}
