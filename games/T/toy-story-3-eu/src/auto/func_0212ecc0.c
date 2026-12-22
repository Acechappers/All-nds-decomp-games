#include "m2c.h"

extern M2C_UNK data_021bcca8;

void func_0212ecc0(s32 arg0) {
    void *var_r1;

    var_r1 = NULL;
    if (arg0 < 2) {
        var_r1 = *((M2C_UNK *) ((s8 *) &data_021bcca8 + (arg0 * 4)));
    }
    if (var_r1 == NULL) {
        return;
    }
    do {
        M2C_FIELD(var_r1, s32 *, 0x58) = -1;
        var_r1                         = M2C_FIELD(var_r1, void **, 0x28);
    } while (var_r1 != NULL);
}
