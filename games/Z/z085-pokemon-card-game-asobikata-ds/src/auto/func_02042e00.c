#include "engine.h"
#include "m2c.h"

void func_0203655c(M2C_UNK);

void func_02042e00(s32 arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x40);
    if (M2C_FIELD(temp_r0, u8 *, 0x4D) == 0) {
        return;
    }
    func_0203655c((s32) temp_r0);
}
