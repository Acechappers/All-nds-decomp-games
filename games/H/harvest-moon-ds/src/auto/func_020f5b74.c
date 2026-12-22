#include "m2c.h"

M2C_UNK func_020c8b34(M2C_UNK **);                  /* extern */
M2C_UNK func_020f53f8(void *);                      /* extern */
M2C_UNK func_020f5bbc();                            /* extern */
M2C_UNK func_020fb250(void *);                      /* extern */
M2C_UNK func_020fb600(void *);                      /* extern */
extern M2C_UNK data_02194330;

M2C_UNK **func_020f5b74(M2C_UNK **arg0) {
    s8 *self = (s8 *) arg0;
    *arg0    = &data_02194330;
    func_020f5bbc();
    func_020f53f8(self + 0x104);
    func_020fb600(self + 0x9C);
    func_020fb600(self + 0x68);
    func_020fb250(self + 0x1C);
    func_020c8b34(arg0);
    return arg0;
}
