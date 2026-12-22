#include "m2c.h"

M2C_UNK func_0203a84c();                   /* extern */
extern M2C_UNK data_0209a014;

s16 func_0203d8fc(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, s16 *, 0x40);
    }
    func_0203a84c(&data_0209a014);
    return 0;
}
