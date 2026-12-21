/* compiler: 2.0/sp1p5 -O4,s */
#include "engine.h"
#include "m2c.h"

void func_0201e0f8(M2C_UNK);

void func_0200ca70(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14C);
    if (temp_r0 != 0) {
        func_0201e0f8(temp_r0);
        func_0201e0f8(M2C_FIELD(arg0, s32 *, 0x158));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x130);
    if (temp_r0_2 != 0) {
        func_0201e0f8(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x178);
    if (temp_r0_3 != 0) {
        func_0201e0f8(temp_r0_3);
    }
    var_r4 = 0;
    do {
        temp_r0_4 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x15C);
        if (temp_r0_4 != 0) {
            func_0201e0f8(temp_r0_4);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x170);
    if (temp_r0_5 != 0) {
        func_0201e0f8(temp_r0_5);
    }
    temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x174);
    if (temp_r0_6 == 0) {
        return;
    }
    func_0201e0f8(temp_r0_6);
}
