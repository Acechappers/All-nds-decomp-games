/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_021099c8(void *);                      /* extern */
M2C_UNK func_02109ee8(void *, s32, void *);         /* extern */
M2C_UNK func_0210a2fc(void *, s32, void *);         /* extern */

void func_02034074(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    if (M2C_FIELD(arg0, u8 *, 0x1F9) == 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x194);
        if (temp_r1 != 0) {
            func_02109ee8(arg0 + 0x1D0, temp_r1, arg0);
            func_021099c8(arg0 + 0x1D0);
            M2C_FIELD(arg0, u8 *, 0x1F9) = 4U;
            M2C_FIELD(arg0, u8 *, 0x1F8) = (u8) (M2C_FIELD(arg0, u8 *, 0x1F8) | 1);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x229) == 0) {
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x198);
        if (temp_r1_2 != 0) {
            func_0210a2fc(arg0 + 0x200, temp_r1_2, arg0);
            func_021099c8(arg0 + 0x200);
            M2C_FIELD(arg0, u8 *, 0x229) = 4U;
            M2C_FIELD(arg0, u8 *, 0x228) = (u8) (M2C_FIELD(arg0, u8 *, 0x228) | 1);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C9) != 0) {
        return;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x190);
    if (temp_r1_3 == 0) {
        return;
    }
    func_0210a2fc(arg0 + 0x1A0, temp_r1_3, arg0);
    func_021099c8(arg0 + 0x1A0);
    M2C_FIELD(arg0, u8 *, 0x1C9) = 4U;
    M2C_FIELD(arg0, u8 *, 0x1C8) = (u8) (M2C_FIELD(arg0, u8 *, 0x1C8) | 1);
}
