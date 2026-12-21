#include "engine.h"
#include "m2c.h"

void func_0205afc4(M2C_UNK);
void func_0205d6dc(M2C_UNK, M2C_UNK);

void func_0204dd50(s32 arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0) >= 1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = 1;
    func_0205d6dc(M2C_FIELD(arg0, s32 *, 4), 1);
    M2C_FIELD(arg0, s32 *, 0x18) = 0x10000;
    func_0205afc4(4);
}
