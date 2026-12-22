#include "m2c.h"

M2C_UNK func_02043824();          /* extern */
extern M2C_UNK data_0209b498;

s8 func_02043d48(void *arg0) {
    if (arg0 != NULL) {
        return M2C_FIELD(arg0, s8 *, 1);
    }
    func_02043824(0, &data_0209b498);
    return 0;
}
