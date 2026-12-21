#include "engine.h"
#include "m2c.h"

void func_02020a24(M2C_UNK);

extern M2C_UNK data_020c8518;

void func_0202096c(void) {
    void *temp_r4;
    void *var_r0;

    var_r0 = M2C_FIELD(&data_020c8518, void **, 0x8E0);
    if (var_r0 == NULL) {
        return;
    }
    do {
        temp_r4 = M2C_FIELD(var_r0, void **, 0x18);
        func_02020a24((s32) var_r0);
        var_r0 = temp_r4;
    } while (temp_r4 != NULL);
}
