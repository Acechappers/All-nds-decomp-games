#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
extern M2C_UNK data_02097704;

void func_0202f4a4(void *arg0, void *arg1) {
    void **temp_r2_2;
    void *temp_r2;

    if (arg1 == NULL) {
        func_0202ce80(0, &data_02097704);
    loop_2:
        goto loop_2;
    }
    if (M2C_FIELD(arg0, void ***, 0) == arg1) {
        M2C_FIELD(arg0, void ***, 0) = (void **) M2C_FIELD(arg1, void ***, 4);
    }
    if (M2C_FIELD(arg0, void **, 4) == arg1) {
        M2C_FIELD(arg0, void **, 4) = (void *) M2C_FIELD(arg1, void **, 0);
    }
    temp_r2 = M2C_FIELD(arg1, void **, 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void ***, 4) = (void **) M2C_FIELD(arg1, void ***, 4);
    }
    temp_r2_2 = M2C_FIELD(arg1, void ***, 4);
    if (temp_r2_2 != NULL) {
        *temp_r2_2 = M2C_FIELD(arg1, void **, 0);
    }
    M2C_FIELD(arg1, void ***, 4) = NULL;
    M2C_FIELD(arg1, void **, 0)  = NULL;
}
