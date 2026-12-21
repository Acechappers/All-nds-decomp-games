#include "m2c.h"

s32 func_020815a0(M2C_UNK *, u16);                  /* extern */
extern M2C_UNK data_020eedbc;

s32 func_0206a5a0(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return func_020815a0(&data_020eedbc, 0x51U);
        case 1:
            return func_020815a0(&data_020eedbc, M2C_FIELD(arg0, u16 *, 0x14));
        case 2:
            return M2C_FIELD(arg0, s32 *, 0x10);
        default:
            return 0;
    }
}
