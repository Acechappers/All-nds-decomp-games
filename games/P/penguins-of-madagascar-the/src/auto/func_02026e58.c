/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02026e58(void *arg0) {
    void *temp_r1;
    void *var_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0);
    if (temp_r1 == NULL) {
        var_r1 = M2C_FIELD(arg0, void **, 4);
    } else {
        var_r1 = M2C_FIELD(temp_r1, void **, 4);
    }
    M2C_FIELD(arg0, void **, 0) = var_r1;
}
