#include "engine.h"
#include "m2c.h"

void func_020f9e54(M2C_UNK);
void func_020f9ed8(M2C_UNK);

void func_020f9dbc(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_020f9e54(arg0);
        return;
    }
    func_020f9ed8(arg0);
}
