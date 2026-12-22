#include "m2c.h"

M2C_UNK func_0207d49c();                            /* extern */

void func_0207ee14(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s8 *, 0x1E) = 0;
        M2C_FIELD(arg0, void **, 0x20) = NULL;
    }
    func_0207d49c();
}
