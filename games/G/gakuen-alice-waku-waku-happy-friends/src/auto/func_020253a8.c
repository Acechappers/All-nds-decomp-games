#include "engine.h"
#include "m2c.h"

void func_0202525c(M2C_UNK, M2C_UNK);
void func_02025334(M2C_UNK);
void func_0202578c(M2C_UNK);

extern s32 data_02157758;
extern M2C_UNK data_02158000;

void func_020253a8(s32 arg0) {
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_02025334(arg0);
    M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x164)(arg0);
    func_0202525c((s32) &data_02158000, arg0);
    if (data_02157758 != 0) {
        func_0202525c(data_02157758 + 0x4E0, arg0);
    }
    func_0202578c(arg0);
}
