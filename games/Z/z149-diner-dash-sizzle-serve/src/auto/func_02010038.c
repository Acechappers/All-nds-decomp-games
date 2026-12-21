#include "m2c.h"

s32 func_02024060();                                /* extern */
extern M2C_UNK data_020ac74c;
extern M2C_UNK data_020b35f4;
extern M2C_UNK data_020b35f8;

void func_02010038(void *arg0) {
    M2C_FIELD(arg0, s8 *, 5)   = (s8) M2C_FIELD(&data_020b35f8, s32 *, 0x18);
    M2C_FIELD(arg0, s8 *, 6)   = (s8) M2C_FIELD(&data_020ac74c, s32 *, 0x10);
    M2C_FIELD(arg0, s8 *, 4)   = (s8) M2C_FIELD(&data_020b35f8, s32 *, 0x1C);
    M2C_FIELD(arg0, s8 *, 3)   = (s8) M2C_FIELD(&data_020b35f8, s32 *, 0x20);
    M2C_FIELD(arg0, s8 *, 2)   = (s8) (func_02024060() + 1);
    M2C_FIELD(arg0, s8 *, 8)   = (s8) M2C_FIELD(&data_020b35f8, s32 *, 0x24);
    M2C_FIELD(arg0, s8 *, 9)   = (s8) M2C_FIELD(&data_020b35f8, s32 *, 0x28);
    M2C_FIELD(arg0, u8 *, 0xA) = (u8) M2C_FIELD(&data_020b35f4, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0xB) = (u8) M2C_FIELD(&data_020b35f4, u8 *, 1);
    M2C_FIELD(arg0, s8 *, 7)   = (s8) M2C_FIELD(&data_020ac74c, s32 *, 0x1C);
}
