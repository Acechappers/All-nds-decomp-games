/* compiler: dsi/1.1  */
#include "m2c.h"

void *func_02023554(M2C_UNK);                       /* extern */
M2C_UNK func_02089494();                            /* extern */
M2C_UNK func_020a1388(void *, s32);                 /* extern */
M2C_UNK func_021215e0(void *);                      /* extern */
extern M2C_UNK data_0219dd74;
extern M2C_UNK data_0219ddbc;
extern M2C_UNK data_021b044c;

void func_0208941c(void) {
    s32 var_r9;
    void *temp_r0;

    func_02089494();
    var_r9 = 0;
    do {
        temp_r0 = func_02023554(0x70);
        if (temp_r0 != NULL) {
            func_020a1388(temp_r0, var_r9 + 0x57E22B7C);
            M2C_FIELD(temp_r0, s8 *, 0x18)       = 0x19;
            M2C_FIELD(temp_r0, s32 *, 0x10)      = 0;
            M2C_FIELD(temp_r0, M2C_UNK **, 0x6C) = &data_0219ddbc;
            M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_0219dd74;
            func_021215e0(temp_r0);
        }
        *((M2C_UNK *) ((s8 *) &data_021b044c + (var_r9 * 4))) = temp_r0;
        var_r9 += 1;
    } while (var_r9 < 2);
}
