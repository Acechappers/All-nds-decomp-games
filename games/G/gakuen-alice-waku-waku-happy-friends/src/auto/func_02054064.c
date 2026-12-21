#include "engine.h"
#include "m2c.h"

void func_02053c24(M2C_UNK);
void func_02053e00(M2C_UNK);

s32 func_02054064(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        func_02053c24(arg0);
    } else {
        func_02053e00(arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0x28);
}
