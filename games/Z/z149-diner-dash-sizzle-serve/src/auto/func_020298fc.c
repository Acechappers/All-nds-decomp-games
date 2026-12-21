#include "engine.h"
#include "m2c.h"

void func_02029770(M2C_UNK);
M2C_UNK func_02033088(M2C_UNK);

s32 func_020298fc(s32 arg0) {
    if (M2C_FIELD(arg0, u8 *, 2) != 0x17) {
        return 0;
    }
    if (func_02033088(arg0) == 0) {
        return 1;
    }
    func_02029770(arg0);
    return 0;
}
