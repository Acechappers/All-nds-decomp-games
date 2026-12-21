#include "m2c.h"

s32 func_0203b39c(s32, u32, M2C_UNK);               /* extern */
s32 func_0203b5a4();                                /* extern */
s32 func_0203b60c();                                /* extern */
s32 func_0203b660();                                /* extern */
M2C_UNK func_0203b918(s32);                         /* extern */
void *func_0203ba00();                              /* extern */
extern M2C_UNK data_020e230c;

void func_0203b6a0(u32 arg0) {
    s32 var_r1;
    s32 var_r4;
    void *temp_r0;
    void *temp_r0_2;

    var_r4 = -1;
    if ((M2C_FIELD(&data_020e230c, s32 *, 0xBD4) == 0) && (arg0 <= 1U)) {
        temp_r0 = func_0203ba00();
        var_r1  = 0x2D;
        if (temp_r0 != NULL) {
            temp_r0_2 = M2C_FIELD(temp_r0, void **, 0x18);
            if (temp_r0_2 != NULL) {
                var_r1 = M2C_FIELD(temp_r0_2, s32 *, 0x1C);
            }
        }
        if (var_r1 == 0x23) {
            if (arg0 == 1) {
                var_r4 = func_0203b5a4();
                if (var_r4 == -1) {
                    var_r4 = func_0203b660();
                }
            }
        } else if (var_r1 == 0x21) {
            if (arg0 == 0) {
                var_r4 = func_0203b5a4();
                if (var_r4 == -1) {
                    var_r4 = func_0203b60c();
                }
            }
        } else if (arg0 == 0) {
            var_r4 = func_0203b60c();
        } else {
            var_r4 = func_0203b660();
        }
    } else {
        var_r4 = func_0203b39c(M2C_FIELD(&data_020e230c, s32 *, 0x750), arg0, 0);
    }
    if (var_r4 < 0) {
        return;
    }
    func_0203b918(var_r4);
}
