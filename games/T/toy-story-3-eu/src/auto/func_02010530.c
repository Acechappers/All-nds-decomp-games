/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void *func_02010530(void *arg0) {
    void *var_r0;

    var_r0 = arg0;
    if (M2C_FIELD(var_r0, s8 *, 3) != 0) {
        var_r0 = M2C_FIELD(var_r0, void **, 0);
    }
    return var_r0;
}
