#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_02018a10();                            /* extern */
extern M2C_UNK data_02155174;

void *func_02018784(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02155174;
    func_02018a10();
    func_0200a84c(M2C_FIELD(arg0, void **, 0x58));
    func_0200a84c(arg0);
    return arg0;
}
