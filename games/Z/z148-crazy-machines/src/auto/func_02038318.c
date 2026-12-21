#include "m2c.h"

M2C_UNK func_02093f1c(s32, void *);                 /* extern */
void *func_020adb7c(s32);                           /* extern */
extern s32 data_02109be4;

void func_02038318(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 1) {
        return;
    }
    temp_r0 = func_020adb7c(data_02109be4);
    if (temp_r0 != NULL) {
        temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x38);
        if (temp_r0_2 != 0) {
            func_02093f1c(temp_r0_2, arg0);
            M2C_FIELD(arg0, s32 *, 0x28) = 1;
        }
    }
}
