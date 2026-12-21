#include "engine.h"
#include "m2c.h"

void func_02032c04(M2C_UNK);
void func_02032cc0(M2C_UNK);

void func_02032be0(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    func_02032c04(arg0);
    func_02032cc0(arg0);
}
