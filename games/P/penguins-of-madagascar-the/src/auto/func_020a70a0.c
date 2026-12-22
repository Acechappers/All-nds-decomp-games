#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200a858(s32);                         /* extern */
M2C_UNK func_02020b3c(void *);                      /* extern */
M2C_UNK func_020ffae8(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_020a6fa4;

void *func_020a70a0(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r4 != NULL) {
        func_0200a858(M2C_FIELD(temp_r4, s32 *, 0x10));
        func_020ffae8(M2C_FIELD(temp_r4, s32 *, 4), 8, 8, &func_020a6fa4);
        func_0200a84c(temp_r4);
    }
    func_02020b3c(arg0);
    func_0200a84c(arg0);
    return arg0;
}
