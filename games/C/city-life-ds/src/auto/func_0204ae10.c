#include "m2c.h"

M2C_UNK func_020460b0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0204adc0();                            /* extern */
s32 func_02096bf0(M2C_UNK *, s32, s32, s32, s32);   /* extern */
extern M2C_UNK data_0213f114;

s32 func_0204ae10(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 24:
            break;
        case 4:
            func_0204adc0();
            break;
        case 26:
            if ((arg2 == 0x46A) && (func_02096bf0(&data_0213f114, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14),
                                                  M2C_FIELD(arg0, s32 *, 0x18), arg0 + 0x1C) != 0)) {
                func_020460b0(arg0, 2);
            }
            break;
    }
    return 0;
}
