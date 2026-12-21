#include "m2c.h"

s32 func_02052af4();                                /* extern */
M2C_UNK func_02053bc4(s32, s32);                    /* extern */
M2C_UNK func_0205c944(void *);                      /* extern */
void *func_02065110();                              /* extern */

void func_0205db44(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r0;

    if (M2C_FIELD(func_02065110(), s32 *, 0x14) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r5 != 0) {
        func_02053bc4(func_02052af4(), temp_r5);
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r5_2 != 0) {
        func_02053bc4(func_02052af4(), temp_r5_2);
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_r5_3 != 0) {
        func_02053bc4(func_02052af4(), temp_r5_3);
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    func_0205c944(arg0);
}
