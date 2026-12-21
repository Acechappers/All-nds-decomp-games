#include "m2c.h"

M2C_UNK func_020c67b4(void *);                      /* extern */
M2C_UNK func_020c67e4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020c68b8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020cd140();                            /* extern */

void *func_020c64f8(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        do {
            if (*M2C_FIELD(arg0, s32 **, 0xC) != 0) {
                func_020cd140();
            }
            func_020c68b8(arg0, 0, 1);
        } while ((s32) M2C_FIELD(arg0, s32 *, 0) > 0);
    }
    func_020c67e4(arg0, -1);
    func_020c67b4(arg0);
    return arg0;
}
