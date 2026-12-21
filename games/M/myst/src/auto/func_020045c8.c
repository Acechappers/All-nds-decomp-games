#include "m2c.h"

M2C_UNK GetCRC16(s32, M2C_UNK, s32);                /* extern */
M2C_UNK func_0208df20(M2C_UNK *, M2C_UNK *, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_020b4136;
extern M2C_UNK data_020b4180;
extern M2C_UNK data_020b41d8;

void func_020045c8(M2C_UNK arg0, s32 arg1) {
    if (arg1 & 1) {
        func_0208df20(&data_020b41d8, &data_020b4180, &data_020b4136, 0x1C6);
    }
    GetCRC16(0x04C11DB7, arg0, arg1);
}
