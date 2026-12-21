#include "engine.h"
#include "m2c.h"

M2C_UNK func_0203b5a4(void);
M2C_UNK func_0203b60c(void);
M2C_UNK func_0203b8d0(M2C_UNK);
void func_0203b918(M2C_UNK);

extern M2C_UNK data_020e230c;

void func_0203b97c(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    if (M2C_FIELD(&data_020e230c, s32 *, 0xBD4) != 0) {
        var_r4 = 0;
    loop_2:
        if (func_0203b8d0(var_r4) != 0) {
            func_0203b918(var_r4);
            return;
        }
        var_r4 += 1;
        if (var_r4 >= 0x24) {
            func_0203b918(-1);
            return;
        }
        goto loop_2;
    }
    temp_r0 = func_0203b5a4();
    if (temp_r0 >= 0) {
        func_0203b918(temp_r0);
        return;
    }
    temp_r0_2 = func_0203b60c();
    if (temp_r0_2 >= 0) {
        func_0203b918(temp_r0_2);
        return;
    }
    func_0203b918(-1);
}
