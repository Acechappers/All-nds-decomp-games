#include "m2c.h"

s32 func_0207d280(s32, s32);                        /* extern */
extern s32 data_020ddc48;

s32 func_0208e79c(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) != data_020ddc48) {
        return 0;
    }
    return func_0207d280(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4));
}
