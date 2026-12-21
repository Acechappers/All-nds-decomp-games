#include "engine.h"
#include "m2c.h"

void func_0208f160(M2C_UNK, M2C_UNK);

void func_0208f0e4(s32 arg0, s32 arg1) {
    void **var_r0;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    func_0208f160(arg0, 1);
    temp_r0 = M2C_FIELD(arg1, void **, 4);
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, void ***, 8);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(*var_r0, M2C_UNK(**)(void **, s32), 0x58)(var_r0, arg0);
}
