/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200a858(s32);                         /* extern */
M2C_UNK func_0200d69c(void *);                      /* extern */
extern M2C_UNK data_02154f70;

void *func_0200f550(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02154f70;
    func_0200d69c(M2C_FIELD(arg0, void **, 4));
    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if (temp_r4 != NULL) {
        func_0200a858(M2C_FIELD(temp_r4, s32 *, 8));
        func_0200a84c(temp_r4);
    }
    func_0200a84c(arg0);
    return arg0;
}
