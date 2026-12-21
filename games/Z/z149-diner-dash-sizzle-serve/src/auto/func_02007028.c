#include "engine.h"
#include "m2c.h"

void func_02006b28(M2C_UNK);

void func_02007028(s32 arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x20) == 0) {
        return;
    }
    func_02006b28(arg0);
}
