#include "engine.h"
#include "m2c.h"

void func_0208b104(M2C_UNK, M2C_UNK);
void func_0208b200(M2C_UNK);
void func_0208b3bc(M2C_UNK);
void func_020a6e98(M2C_UNK, M2C_UNK);

void func_0208b090(s32 arg0) {
    s32 var_r4;

    var_r4 = -1;
    if (M2C_FIELD(arg0, s32 *, 0x14) != -1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        func_0208b3bc(arg0);
        var_r4 = M2C_FIELD(arg0, s32 *, 4);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_0208b200(arg0);
        if (var_r4 == -1) {
            var_r4 = M2C_FIELD(arg0, s32 *, 8);
        }
    }
    func_020a6e98(M2C_FIELD(arg0, s32 *, 0x3C), var_r4);
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    func_0208b104(arg0, var_r4);
}
