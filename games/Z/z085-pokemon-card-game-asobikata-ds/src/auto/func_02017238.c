#include "engine.h"
#include "m2c.h"

void func_02017368(M2C_UNK, M2C_UNK);

void func_02017238(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r2;
    void *temp_r4;
    void *var_r1;

    var_r1 = M2C_FIELD(arg0, void **, 8);
    if (var_r1 == NULL) {
        return;
    }
    do {
        temp_r4 = M2C_FIELD(var_r1, void **, 0xC);
        if ((M2C_FIELD(var_r1, s32 *, 0) == arg2) && (*M2C_FIELD(var_r1, u16 **, 4) == arg1)) {
            temp_r0 = M2C_FIELD(var_r1, void **, 8);
            if (temp_r0 != NULL) {
                M2C_FIELD(temp_r0, void **, 0xC) = temp_r4;
            } else {
                M2C_FIELD(arg0, void **, 8) = temp_r4;
            }
            temp_r2 = M2C_FIELD(var_r1, void **, 0xC);
            if (temp_r2 != NULL) {
                M2C_FIELD(temp_r2, void **, 8) = (void *) M2C_FIELD(var_r1, void **, 8);
            }
            temp_r0_2 = M2C_FIELD(arg0, void **, 4);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(temp_r0_2, void **, 8) = var_r1;
            }
            M2C_FIELD(var_r1, void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 4);
            M2C_FIELD(arg0, void **, 4)     = var_r1;
            func_02017368(arg0, (s32) var_r1);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
        }
        var_r1 = temp_r4;
    } while (temp_r4 != NULL);
}
