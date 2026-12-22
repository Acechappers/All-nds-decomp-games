#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_02063a00(void *);                      /* extern */
M2C_UNK func_020cadb4(void *);                      /* extern */
M2C_UNK func_020d74d4(void *);                      /* extern */

void *func_020cb3f0(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xA4);
    if (temp_r4 != NULL) {
        func_020cadb4(temp_r4);
        func_0200a84c(temp_r4);
    }
    func_020d74d4(arg0 + 8);
    func_02063a00(arg0 + 4);
    func_0200a84c(arg0);
    return arg0;
}
