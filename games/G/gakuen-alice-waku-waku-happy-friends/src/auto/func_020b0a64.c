#include "m2c.h"

M2C_UNK func_020b0c78();                            /* extern */
M2C_UNK func_020b0d84(void *);                      /* extern */
M2C_UNK func_020b116c(void *);                      /* extern */
M2C_UNK func_020b122c(void *);                      /* extern */
M2C_UNK func_020b15c4(void *);                      /* extern */

void func_020b0a64(void *arg0) {
    func_020b0c78();
    func_020b122c(arg0);
    func_020b0d84(arg0);
    func_020b116c(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x160) == 0) {
        return;
    }
    func_020b15c4(arg0);
}
