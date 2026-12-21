#include "engine.h"
#include "m2c.h"

void func_020a15b0(M2C_UNK);
void func_020a16b4(M2C_UNK);

void func_020a13f8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        func_020a15b0(arg0);
        return;
    }
    func_020a16b4(arg0);
}
