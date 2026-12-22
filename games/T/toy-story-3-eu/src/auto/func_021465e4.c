#include "m2c.h"

M2C_UNK func_02023864(M2C_UNK *);                   /* extern */

void func_021465e4(M2C_UNK **arg0) {
    M2C_UNK *temp_r3;

    temp_r3 = *arg0;
    if (temp_r3 == NULL) {
        return;
    }
    *arg0    = *temp_r3;
    *temp_r3 = NULL;
    func_02023864(temp_r3);
}
