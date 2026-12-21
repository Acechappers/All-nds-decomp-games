#include "m2c.h"

M2C_UNK func_0203912c(void *);                      /* extern */
M2C_UNK func_02093f1c(s32, void *);                 /* extern */
s32 func_02096368();                                /* extern */
M2C_UNK func_020963c0(s32, void *);                 /* extern */
M2C_UNK func_02096544(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_02096690(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02097164(s32, void *, M2C_UNK);        /* extern */
void *func_020adb7c(s32);                           /* extern */
extern s32 data_02109be4;

void func_02038c74(void *arg0) {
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
            func_020963c0(func_02096368(), arg0);
            func_02096544(func_02096368(), arg0, 8);
            func_02096690(func_02096368(), arg0, 0, 0x1000);
            func_02097164(func_02096368(), arg0, 2);
            func_0203912c(arg0);
            M2C_FIELD(arg0, s32 *, 0x28) = 1;
        }
    }
}
