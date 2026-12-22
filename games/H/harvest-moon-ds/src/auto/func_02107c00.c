#include "m2c.h"

M2C_UNK func_0201ed5c(void *);                      /* extern */
M2C_UNK func_020aeeac(void *);                      /* extern */
M2C_UNK func_020c8b34(M2C_UNK **);                  /* extern */
M2C_UNK func_020f360c(M2C_UNK **);                  /* extern */
M2C_UNK func_0212f8cc();                            /* extern */
extern M2C_UNK data_02194574;

M2C_UNK **func_02107c00(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_02194574;
    func_0212f8cc();
    func_0201ed5c(self + 0x2D8);
    func_020aeeac(self + 0x134);
    func_020f360c(arg0);
    func_020c8b34(arg0);
    return arg0;
}
