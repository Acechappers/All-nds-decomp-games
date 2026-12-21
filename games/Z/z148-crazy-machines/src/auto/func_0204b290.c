#include "m2c.h"

M2C_UNK func_0202a9dc(s32);                         /* extern */
M2C_UNK func_0204c760(s32, M2C_UNK);                /* extern */
void *func_020adb7c(s32);                           /* extern */
extern s32 data_02109be4;

void func_0204b290(s32 arg0) {
    void *temp_r0;

    func_0204c760(arg0 + 0x1CC, -1);
    temp_r0                          = func_020adb7c(data_02109be4);
    M2C_FIELD(temp_r0, s32 *, 0x110) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x110) - 1);
    func_0202a9dc(arg0);
}
