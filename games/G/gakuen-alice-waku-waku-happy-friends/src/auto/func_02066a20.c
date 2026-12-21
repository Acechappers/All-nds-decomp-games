#include "engine.h"
#include "m2c.h"

void func_02066d30(M2C_UNK);

void func_02066a20(s32 arg0, s32 arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (arg1 == M2C_FIELD(temp_r3, s32 *, 0xD0)) {
        return;
    }
    M2C_FIELD(temp_r3, s32 *, 0xD0) = arg1;
    func_02066d30(arg0);
}
