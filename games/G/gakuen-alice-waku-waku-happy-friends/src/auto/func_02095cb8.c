#include "m2c.h"

M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0202f454(void *);                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0214cfec;
extern M2C_UNK func_02052b2c;
extern M2C_UNK func_02052b6c;

void *func_02095cb8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214cfec;
    func_020197a4(arg0 + 4, 3, 8, &func_02052b6c, &func_02052b2c);
    func_020197a4(arg0 + 0x1C, 1, 8, &func_02052b6c, &func_02052b2c);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    func_0202f454(arg0 + 0x2C);
    return arg0;
}
