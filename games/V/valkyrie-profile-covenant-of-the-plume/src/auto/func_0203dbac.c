#include "m2c.h"

M2C_UNK func_0203a84c();                   /* extern */
s32 func_02041e6c();                             /* extern */
extern M2C_UNK data_0209a06c;

s32 func_0203dbac(void *arg0) {
    if (arg0 == NULL) {
        func_0203a84c(&data_0209a06c);
        return 0;
    }
    return func_02041e6c(M2C_FIELD(arg0, s32 *, 0xC));
}
