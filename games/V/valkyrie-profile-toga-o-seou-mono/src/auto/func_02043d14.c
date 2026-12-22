#include "m2c.h"

M2C_UNK func_020437f4();                            /* extern */
M2C_UNK func_02043800();                            /* extern */
M2C_UNK func_02043824();          /* extern */
extern M2C_UNK data_0209b480;

void func_02043d14(void *arg0) {
    if (arg0 == NULL) {
        func_02043824(0, &data_0209b480);
        return;
    }
    func_020437f4();
    M2C_FIELD(arg0, s8 *, 1) = 0;
    func_02043800();
}
