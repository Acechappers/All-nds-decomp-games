#include "m2c.h"

s32 func_0205b324(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0207419c(void *);                      /* extern */
M2C_UNK func_02074520(void *);                      /* extern */

void func_02073114(void *arg0) {
    if (func_0205b324(2, 1, 0x10) == 0) {
        return;
    }
    func_0207419c(arg0);
    func_02074520(arg0);
    M2C_FIELD(arg0, s32 *, 4) = 2;
}
