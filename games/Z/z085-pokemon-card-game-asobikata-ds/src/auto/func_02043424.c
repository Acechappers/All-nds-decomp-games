#include "m2c.h"

M2C_UNK func_02044928();                            /* extern */
M2C_UNK func_02044dbc(void *);                      /* extern */
M2C_UNK func_02052af4();                            /* extern */
s32 func_02054418();                                /* extern */
M2C_UNK func_020556f8(s32);                         /* extern */

s32 func_02043424(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_02052af4(arg0);
            if (func_02054418() != 0) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
            }
            break;
        case 2:
            func_02044928(arg0);
            func_02044dbc(arg0);
            break;
    }
    func_020556f8(M2C_FIELD(arg0, s32 *, 0x2C0));
    return M2C_FIELD(arg0, s32 *, 8);
}
