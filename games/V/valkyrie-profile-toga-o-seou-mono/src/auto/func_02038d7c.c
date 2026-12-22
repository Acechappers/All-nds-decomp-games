#include "m2c.h"

M2C_UNK func_0203a84c();                   /* extern */
extern M2C_UNK data_02099c38;

s8 func_02038d7c(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, s8 *, 0xE);
    }
    func_0203a84c(&data_02099c38);
    return -1;
}
