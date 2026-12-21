#include "engine.h"
#include "m2c.h"

void func_020c7614(M2C_UNK);
void func_020c76e4(M2C_UNK);

void func_020c754c(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_020c7614(arg0);
        return;
    }
    func_020c76e4(arg0);
}
