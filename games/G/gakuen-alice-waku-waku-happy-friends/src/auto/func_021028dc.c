#include "engine.h"
#include "m2c.h"

void func_021029a4(M2C_UNK);
void func_02102a7c(M2C_UNK);

void func_021028dc(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_021029a4(arg0);
        return;
    }
    func_02102a7c(arg0);
}
