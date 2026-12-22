#include "m2c.h"

M2C_UNK func_02043824();          /* extern */
extern M2C_UNK data_0209b4b0;

s32 func_02043d70(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, s32 *, 4);
    }
    func_02043824(0, &data_0209b4b0);
    return 0;
}
