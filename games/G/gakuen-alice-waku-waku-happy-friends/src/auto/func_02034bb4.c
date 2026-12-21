#include "m2c.h"

M2C_UNK func_0202b0c0(s32);                         /* extern */
M2C_UNK func_02034bfc(void *);                      /* extern */
M2C_UNK func_02055a14();                            /* extern */
extern M2C_UNK data_0213dc4c;
extern M2C_UNK data_0213dc60;
extern M2C_UNK data_0213dc70;

void *func_02034bb4(void *arg0) {
    func_02055a14();
    func_0202b0c0(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213dc70;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0213dc4c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213dc60;
    func_02034bfc(arg0);
    return arg0;
}
