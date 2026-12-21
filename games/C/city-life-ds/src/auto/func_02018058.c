#include "m2c.h"

M2C_UNK func_02000d90(M2C_UNK *, M2C_UNK *, s32, s32, s32); /* extern */
M2C_UNK func_02000e1c(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_020011a8(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_020e7580;
extern M2C_UNK data_020e75cc;
extern M2C_UNK data_020e763c;
extern M2C_UNK data_020e76b0;
extern M2C_UNK data_020e76e0;

void func_02018058(void) {
    func_020011a8(&data_020e763c, &data_020e75cc, &data_020e76b0);
    func_02000d90(&data_020e76b0, &data_020e76b0, M2C_FIELD(&data_020e7580, s32 *, 0xEC),
                  M2C_FIELD(&data_020e7580, s32 *, 0xF0), M2C_FIELD(&data_020e7580, s32 *, 0xF4));
    func_02000e1c(&data_020e76b0, &data_020e76e0);
}
