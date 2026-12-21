#include "m2c.h"

M2C_UNK func_02056278();                            /* extern */

void func_020562b4(void *arg0, void *arg1) {
    func_02056278();
    M2C_FIELD(arg0, s32 *, 0xBC) = 4;
    M2C_FIELD(arg0, u8 *, 0xC8)  = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0xC9)  = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0xCA)  = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0xCB)  = (u8) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg0, u8 *, 0xCC)  = (u8) M2C_FIELD(arg1, u8 *, 4);
}
