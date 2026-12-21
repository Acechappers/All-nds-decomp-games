#include "engine.h"
#include "m2c.h"

void func_02058648(M2C_UNK);
void func_0205865c(M2C_UNK);

void func_020ae3b0(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    if (arg1 != 0) {
        func_02058648(temp_r0);
        func_0205865c(M2C_FIELD(arg0, s32 *, 0x50));
        return;
    }
    func_0205865c(temp_r0);
    func_02058648(M2C_FIELD(arg0, s32 *, 0x50));
}
