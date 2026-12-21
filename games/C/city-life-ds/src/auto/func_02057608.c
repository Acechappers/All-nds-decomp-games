#include "m2c.h"

extern M2C_UNK func_020576b0;
extern M2C_UNK func_020576f8;
extern M2C_UNK func_0205771c;
extern M2C_UNK func_02057740;
extern M2C_UNK func_02057764;
extern M2C_UNK func_02057794;

M2C_UNK *func_02057608(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xBC);
    switch (temp_r0) {                              /* irregular */
        case 23:
            return &func_020576b0;
        case 24:
            return &func_020576f8;
        case 25:
            return &func_0205771c;
        case 26:
            return &func_02057740;
        case 3:
            return &func_02057764;
        case 1:
            return &func_02057794;
        default:
            return NULL;
    }
}
