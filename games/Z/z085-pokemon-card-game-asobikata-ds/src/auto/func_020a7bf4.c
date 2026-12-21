#include "m2c.h"

M2C_UNK func_020a5264(M2C_UNK *, void *);           /* extern */
M2C_UNK func_020a79dc(M2C_UNK *, void *);           /* extern */
M2C_UNK func_020a7a2c(void *);                      /* extern */
extern M2C_UNK data_020eee9c;

void func_020a7bf4(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_020a5264(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_020a5264(&data_020eee9c, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_020a79dc(temp_r4, arg0);
    }
    func_020a7a2c(arg0);
}
