#include "m2c.h"

M2C_UNK func_02071e28(void *);                      /* extern */
s32 func_0207d268();                                /* extern */
M2C_UNK func_02083028(s32, M2C_UNK *, s32);         /* extern */
extern M2C_UNK data_020dea20;
extern M2C_UNK data_020dea28;

s32 func_020928a4(void *arg0, s32 arg1, s32 arg2) {
    func_02083028(arg1, &data_020dea20, M2C_FIELD(arg0, s32 *, 4));
    if (arg2 < 0) {
        func_02071e28(arg0);
        func_02083028(arg1, &data_020dea28, func_0207d268());
    }
    return arg1;
}
