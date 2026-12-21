#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0202f454(s32);                         /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0214d6b4;
extern M2C_UNK func_0202d440;
extern M2C_UNK func_02052b2c;
extern M2C_UNK func_02052b6c;
extern M2C_UNK func_020650f0;

void *func_020a1a4c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214d6b4;
    func_0202f454(arg0 + 0x204);
    func_020197a4(arg0 + 0x21C, 2, 8, &func_020650f0, &func_0202d440);
    func_020197a4(arg0 + 0x22C, 3, 8, &func_02052b6c, &func_02052b2c);
    M2C_FIELD(arg0, M2C_UNK **, 0x244) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x248)      = 0;
    func_020087dc(arg0 + 0x24, 0, 8);
    func_020087dc(arg0 + 4, 0, 0x20);
    return arg0;
}
