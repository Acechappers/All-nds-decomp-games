#include "m2c.h"

M2C_UNK func_02041e90();          /* extern */
extern M2C_UNK data_0209b270;

s32 func_02042704(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, s32 *, 0x68);
    }
    func_02041e90(0, &data_0209b270);
    return 0;
}
