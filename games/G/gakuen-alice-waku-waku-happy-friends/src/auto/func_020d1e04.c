#include "engine.h"
#include "m2c.h"

void func_0202f4dc(M2C_UNK);
void func_020ce748(M2C_UNK, M2C_UNK);

void func_020d1e04(s32 arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    void *temp_r0;

    var_r6 = arg0;
    var_r7 = arg0 + 0x228;
    var_r5 = 0;
    do {
        temp_r0 = M2C_FIELD(var_r6, void **, 0x228);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0x1C) = 1;
        }
        func_020ce748(arg0, var_r7);
        var_r5 += 1;
        var_r6 += 0x3C;
        var_r7 += 0x3C;
    } while (var_r5 < 2);
    func_0202f4dc(M2C_FIELD(arg0, s32 *, 0x2C));
}
