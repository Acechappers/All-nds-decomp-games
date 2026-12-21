#include "engine.h"
#include "m2c.h"

void func_0203f160(M2C_UNK);

void func_02041288(s32 arg0) {
    s32 var_r1;

    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 8) > 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return;
    }
    func_0203f160(arg0);
}
