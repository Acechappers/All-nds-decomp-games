#include "engine.h"
#include "m2c.h"

void func_0203d494(M2C_UNK);

void func_0203cc1c(s32 arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x13) != 0) {
        return;
    }
    func_0203d494(arg0);
    M2C_FIELD(arg0, s8 *, 0x17) = 0xB;
}
