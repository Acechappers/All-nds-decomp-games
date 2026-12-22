#include "m2c.h"

M2C_UNK func_0203a84c();                   /* extern */
extern M2C_UNK data_02099f08;

s8 func_0203d694(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, s8 *, 1);
    }
    func_0203a84c(&data_02099f08);
    return -1;
}
