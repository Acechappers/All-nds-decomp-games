#include "m2c.h"

extern M2C_UNK data_020fc4e8;

void func_0202794c(void) {
    u16 temp_r0;
    u16 temp_r0_2;
    u16 temp_r3;

    temp_r0   = ((*(u16 *) 0x04000130 | *(u16 *) 0x02FFFFA8) ^ (0x02FFFFA8U >> 0xC)) & (0x02FFFFA8U >> 0xC);
    temp_r3   = temp_r0;
    temp_r0_2 = ~((s32) (temp_r3 & 0x20) >> 1) & (~((temp_r3 & 0x40) * 2) & temp_r0);
    M2C_FIELD(&data_020fc4e8, s16 *, 0) = (s16) ((M2C_FIELD(&data_020fc4e8, u16 *, 2) ^ temp_r0_2) & temp_r0_2);
    M2C_FIELD(&data_020fc4e8, u16 *, 2) = temp_r0_2;
}
