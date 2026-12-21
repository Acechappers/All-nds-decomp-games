#include "m2c.h"

M2C_UNK func_02019db8(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02021dd0(void *);                      /* extern */
M2C_UNK func_02021e2c(M2C_UNK *, void *);           /* extern */
extern M2C_UNK data_02156d00;

void func_02021be8(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02019db8(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02019db8(&data_02156d00, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02021e2c(temp_r4, arg0);
    }
    func_02021dd0(arg0);
}
