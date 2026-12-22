#include "m2c.h"

M2C_UNK func_02029ca0(s32, s32);                    /* extern */

s32 func_020d60c0(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x45786974:
            M2C_FIELD(arg0, s32 *, 0x14) = 0x1E;
            break;
        case 0x42757374:
            func_02029ca0(M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x3C), 0x42757374);
            break;
    }
    return 0;
}
