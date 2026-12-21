#include "m2c.h"

M2C_UNK func_0202d26c(void *);                      /* extern */
M2C_UNK func_02038070(void *);                      /* extern */
M2C_UNK func_0205a03c(void *);                      /* extern */
M2C_UNK func_02068250(void *);                      /* extern */
extern M2C_UNK data_020b9e84;

void *func_02045e74(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9e84;
    temp_r4                        = M2C_FIELD(arg0, void **, 0xB4);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_02068250(temp_r4);
            func_0202d26c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0xB4) = NULL;
    }
    func_0205a03c(arg0 + 0x4C);
    func_02038070(arg0);
    func_0202d26c(arg0);
    return arg0;
}
