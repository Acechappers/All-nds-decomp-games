#include "m2c.h"

M2C_UNK func_0201de78(s32);                         /* extern */
M2C_UNK func_02020b8c();                            /* extern */
M2C_UNK func_02020bb0(void *);                      /* extern */

void *func_02020b50(void *arg0) {
    void *var_r4;

    func_02020b8c();
    func_02020bb0(arg0);
    var_r4 = M2C_FIELD(arg0, void **, 0x20);
    if (var_r4 != NULL) {
        do {
            func_0201de78(M2C_FIELD(var_r4, s32 *, 0x1C));
            var_r4 = M2C_FIELD(var_r4, void **, 0x10);
        } while (var_r4 != NULL);
    }
    return arg0;
}
