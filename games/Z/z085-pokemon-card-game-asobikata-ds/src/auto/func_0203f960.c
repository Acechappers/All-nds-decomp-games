#include "engine.h"
#include "m2c.h"

void func_02043050(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02043098(M2C_UNK, M2C_UNK);

void func_0203f960(s32 arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 0xC8)) {
        return;
    }
    func_02043098(arg0, arg1);
    func_02043050(arg0, 4, 0x18);
}
