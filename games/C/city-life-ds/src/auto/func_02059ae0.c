#include "m2c.h"

void *func_020502fc(M2C_UNK *, s32);                /* extern */
M2C_UNK func_0205a888(s32, M2C_UNK, u8);            /* extern */
extern M2C_UNK data_0216c5f4;

void func_02059ae0(void *arg0, M2C_UNK arg1) {
    func_0205a888(M2C_FIELD(func_020502fc(&data_0216c5f4, M2C_FIELD(arg0, s32 *, 0x20)), s32 *, 0xC), arg1,
                  (u8) M2C_FIELD(arg0, u16 *, 0x1C));
}
