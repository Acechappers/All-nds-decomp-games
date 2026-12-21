#include "m2c.h"

void *func_0202e68c();                              /* extern */
M2C_UNK func_020335f8(s32, void *);                 /* extern */
s32 func_02034110();                                /* extern */
M2C_UNK func_0203ae70(void *, void *);              /* extern */

void func_0202ed70(void *arg0, void *arg1, s8 arg2) {
    void *temp_r4;

    temp_r4 = func_0202e68c();
    func_020335f8(func_02034110(), M2C_FIELD(temp_r4, void **, 0));
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 8)      = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(temp_r4, void **, 0) = arg1;
    M2C_FIELD(temp_r4, u8 *, 0xB)  = (u8) M2C_FIELD(arg1, u8 *, 0x24);
    M2C_FIELD(temp_r4, s8 *, 0xF)  = arg2;
    func_0203ae70(arg0, arg1);
}
