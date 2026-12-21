#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02055a14(s32);                         /* extern */
M2C_UNK func_02067a80();                            /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0214b4b0;
extern M2C_UNK data_0214f048;
extern M2C_UNK data_0214f078;
extern M2C_UNK data_0214f0ac;
extern M2C_UNK data_0214f0bc;
extern M2C_UNK data_0214f0cc;

void *func_020e846c(void *arg0) {
    func_02067a80();
    func_02055a14(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214f048;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0214f078;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &data_0214f0cc;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_0214f0bc;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_0214f0ac;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &data_0214b4b0;
    M2C_FIELD(arg0, s32 *, 0x50)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x58)      = 0;
    func_020087dc(arg0 + 0x5C, 0, 0x90);
    M2C_FIELD(arg0, s32 *, 0xEC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xF0)  = 0;
    M2C_FIELD(arg0, s16 *, 0xF4)  = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)  = -1;
    M2C_FIELD(arg0, s16 *, 0xFC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xFE)  = 0;
    M2C_FIELD(arg0, s16 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = -1;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    return arg0;
}
