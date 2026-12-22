/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0200a84c(void *);                      /* extern */
M2C_UNK func_0200ffec(void *, s32, s32);            /* extern */
extern M2C_UNK data_02154fbc;

void *func_0200f9d8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02154fbc;
    func_0200ffec(arg0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x50));
    func_0200a84c(arg0);
    return arg0;
}
