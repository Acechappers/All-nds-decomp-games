#include "engine.h"
#include "m2c.h"

void func_02056c1c(M2C_UNK);
void func_02056c38(M2C_UNK);

void func_0206cae4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x2C);
    if (arg1 != 0) {
        func_02056c1c(temp_r0);
        return;
    }
    func_02056c38(temp_r0);
}
