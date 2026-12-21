#include "m2c.h"

M2C_UNK func_02034bb4();                            /* extern */
M2C_UNK func_0209d0f8(void *);                      /* extern */
extern M2C_UNK data_0214d4b8;
extern M2C_UNK data_0214d4cc;

void *func_0209d0c4(void *arg0) {
    func_02034bb4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214d4b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0214d4cc;
    func_0209d0f8(arg0);
    return arg0;
}
