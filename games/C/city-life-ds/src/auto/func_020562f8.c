#include "m2c.h"

s32 func_0204b2a4(M2C_UNK *, u8, u8);               /* extern */
M2C_UNK func_02056278();                            /* extern */
extern M2C_UNK data_0213e838;

void func_020562f8(void *arg0, void *arg1) {
    s32 temp_r0;

    func_02056278();
    M2C_FIELD(arg0, s32 *, 0xBC) = 5;
    M2C_FIELD(arg0, u8 *, 0xC8)  = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0xC9)  = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0xCA)  = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0xCB)  = (u8) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg0, u8 *, 0xCC)  = (u8) M2C_FIELD(arg1, u8 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    temp_r0                      = func_0204b2a4(&data_0213e838, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 >= 0) {
        return;
    }
    if (temp_r0 != -0x8000) {
        M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (0 - temp_r0);
    }
}
