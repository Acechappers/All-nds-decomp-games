#include "m2c.h"

void *func_0201f290(s32);                           /* extern */
M2C_UNK func_020209f4(void *, M2C_UNK);             /* extern */
M2C_UNK func_02020d18(void *, M2C_UNK);             /* extern */
extern void *data_02156cac;

void func_0202059c(M2C_UNK arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(void *, M2C_UNK);
    M2C_UNK (*temp_r3)(void *, M2C_UNK);
    u32 temp_r0_2;
    u32 temp_r4;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(data_02156cac, void **, 0);
    if (M2C_FIELD(temp_r5, s32 *, 0x10) == 0) {
        return;
    }
    M2C_FIELD(data_02156cac, s32 *, 0x30) = 1;
    temp_r3                               = M2C_FIELD(temp_r5, M2C_UNK(**)(void *, M2C_UNK), 0x18);
    if (temp_r3 != NULL) {
        temp_r3(data_02156cac, arg0);
    }
    if (M2C_FIELD(data_02156cac, s32 *, 0x30) != 0) {
        if (arg1 != -1) {
            temp_r4                         = M2C_FIELD(temp_r5, u32 *, 0x14);
            temp_r0                         = func_0201f290(arg1);
            M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x20) & ~(1 << temp_r4)) | (1 << temp_r4));
        }
        temp_r0_2 = M2C_FIELD(temp_r5, u32 *, 0x14);
        switch (temp_r0_2) {
            case 3:
                break;
            default:
                break;
            case 0:
                func_020209f4(temp_r5, arg0);
                break;
            case 1:
            case 2:
                func_02020d18(temp_r5, arg0);
                break;
        }
    }
    temp_r2 = M2C_FIELD(temp_r5, M2C_UNK(**)(void *, M2C_UNK), 0x1C);
    if (temp_r2 == NULL) {
        return;
    }
    temp_r2(data_02156cac, arg0);
}
