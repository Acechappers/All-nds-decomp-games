#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_020272c4(void *);                      /* extern */
M2C_UNK func_02050c40(void *);                      /* extern */

void *func_0202d67c(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x70);
    if (temp_r4 != NULL) {
        func_02050c40(temp_r4);
        func_0200a84c(temp_r4);
    }
    func_020272c4(arg0);
    func_0200a84c(arg0);
    return arg0;
}
