#include "engine.h"
#include "m2c.h"

M2C_UNK func_0202b624(void);
M2C_UNK func_0202b65c(void);
M2C_UNK func_0202c6c8(M2C_UNK, M2C_UNK);
void func_02062e38(M2C_UNK);
M2C_UNK func_020afb24(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020afd48(void);
M2C_UNK func_020afddc(void);

extern s32 data_02162768;

s32 func_020af990(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    u8 temp_r4_2;

    func_0202b624();
    temp_r4   = func_0202b65c();
    temp_r5   = func_020afddc();
    temp_r4_2 = (u8) func_0202c6c8(temp_r4, 1);
    if (data_02162768 == 0) {
        data_02162768 = func_020afd48();
    }
    temp_r0 = func_020afb24(data_02162768, temp_r5, (s32) (u8) (temp_r4_2 + 3));
    if (temp_r0 != 0) {
        func_02062e38(data_02162768);
        data_02162768 = 0;
    }
    return temp_r0;
}
