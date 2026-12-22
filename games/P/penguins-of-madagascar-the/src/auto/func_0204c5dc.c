#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200a858(s32);                         /* extern */
M2C_UNK func_020ffae8(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_0204c438;

void **func_0204c5dc(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_020ffae8(M2C_FIELD(temp_r4, s32 *, 0x18), 8, 8, &func_0204c438);
        func_0200a858(M2C_FIELD(temp_r4, s32 *, 0x10));
        func_0200a858(M2C_FIELD(temp_r4, s32 *, 8));
        func_0200a84c(temp_r4);
    }
    return arg0;
}
