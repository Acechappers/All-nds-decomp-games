#include "engine.h"
#include "m2c.h"

void func_0202cabc(M2C_UNK, M2C_UNK);
void func_0202cb3c(M2C_UNK, M2C_UNK);

void func_0202ca04(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, s32 *, 0) = -1;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != -1) {
        func_0202cb3c(arg0, arg1);
        return;
    }
    func_0202cabc(arg0, arg1);
}
