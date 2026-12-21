/* compiler: 2.0/sp1p5 -O4,s */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020563a0(M2C_UNK);
void func_020568dc(M2C_UNK, M2C_UNK);

void func_020586bc(s32 arg0, s32 arg1, s32 arg2) {
    s16 *temp_r3;
    s16 *var_r0;
    u16 var_ip;

    func_020563a0(arg1);
    var_r0 = NULL;
    var_ip = 0;
loop_1:
    temp_r3 = M2C_FIELD((arg0 + (var_ip * 4)), s16 **, 0xA0);
    if (*temp_r3 == (s16) arg1) {
        var_r0 = temp_r3;
    } else {
        var_ip += 1;
        if ((u32) var_ip < 9U) {
            goto loop_1;
        }
    }
    if (var_r0 == NULL) {
        return;
    }
    M2C_FIELD(var_r0, s16 *, 0) = -1;
    switch (arg2) {                                 /* irregular */
        case 2:
            M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + 1);
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0xD0) = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) + 1);
            break;
    }
    M2C_FIELD(var_r0, s8 *, 4) = (s8) arg2;
    func_020568dc((s32) var_r0, 1);
}
