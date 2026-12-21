#include "engine.h"
#include "m2c.h"

void func_0200b684(M2C_UNK);
void func_0201e088(M2C_UNK);

void func_0200caf8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14C);
    if (temp_r0 != 0) {
        func_0201e088(temp_r0);
        func_0201e088(M2C_FIELD(arg0, s32 *, 0x158));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x130);
    if ((temp_r0_2 != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x134) > 0)) {
        func_0201e088(temp_r0_2);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x178);
    if (temp_r0_3 != 0) {
        func_0201e088(temp_r0_3);
    }
    func_0200b684(arg0);
    func_0201e088(M2C_FIELD(arg0, s32 *, 0x170));
    func_0201e088(M2C_FIELD(arg0, s32 *, 0x174));
}
