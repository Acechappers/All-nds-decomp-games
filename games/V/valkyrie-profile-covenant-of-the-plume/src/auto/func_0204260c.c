#include "m2c.h"

M2C_UNK func_02041e90();          /* extern */
extern M2C_UNK data_0209b20c;

s8 func_0204260c(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, s8 *, 1);
    }
    func_02041e90(0, &data_0209b20c);
    return 0;
}
