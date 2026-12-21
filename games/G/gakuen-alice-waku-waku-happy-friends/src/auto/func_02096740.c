#include "engine.h"
#include "m2c.h"

void func_02096760(M2C_UNK);
void func_0209687c(M2C_UNK);

void func_02096740(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 1) {
        func_02096760(arg0);
        return;
    }
    func_0209687c(arg0);
}
