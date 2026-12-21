#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
void *func_02083fc8(M2C_UNK *, M2C_UNK);            /* extern */
extern M2C_UNK data_020eee30;

void func_0207497c(void *arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_02083fc8(&data_020eee30, arg2);
    if (temp_r0 == NULL) {
        func_0207194c();
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
}
