#include "m2c.h"

M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0202c8f8(void *);                      /* extern */
M2C_UNK func_0202f454(void *);                      /* extern */
M2C_UNK func_020558b4();                            /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214c99c;
extern M2C_UNK data_0214c9ac;
extern M2C_UNK data_0214ff4c;
extern M2C_UNK func_02052b2c;
extern M2C_UNK func_02052b6c;

void *func_020fd3c4(void *arg0, s32 arg1) {
    func_020558b4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214ff4c;
    func_0202f454(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x38)       = 1;
    M2C_FIELD(arg0, s32 *, 0x3C)       = 8;
    M2C_FIELD(arg0, M2C_UNK **, 0x40)  = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x44)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x48)  = &data_0213db4c;
    M2C_FIELD(arg0, s32 *, 0x4C)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x50)  = &data_0213db3c;
    M2C_FIELD(arg0, s32 *, 0x54)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x328) = &data_0214b4b0;
    M2C_FIELD(arg0, s32 *, 0x32C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x330) = &data_0214c9ac;
    M2C_FIELD(arg0, s32 *, 0x334)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x338) = &data_0214c99c;
    M2C_FIELD(arg0, s32 *, 0x33C)      = 0;
    func_020197a4(arg0 + 0x348, 2, 8, &func_02052b6c, &func_02052b2c);
    M2C_FIELD(arg0, s32 *, 0x35C) = arg1;
    func_0202f454(arg0 + 0x378);
    func_0202c8f8(arg0 + 0x390);
    M2C_FIELD(arg0, s32 *, 0x3BC) = arg1;
    return arg0;
}
