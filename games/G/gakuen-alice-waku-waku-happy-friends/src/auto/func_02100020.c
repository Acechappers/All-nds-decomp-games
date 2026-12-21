#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0202f454(void *);                      /* extern */
M2C_UNK func_020ff3e8(void *);                      /* extern */
M2C_UNK func_020ff658(void *);                      /* extern */
M2C_UNK func_020ffb54(void *);                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_0215019c;
extern M2C_UNK data_021501f4;
extern M2C_UNK data_0215024c;
extern M2C_UNK data_02150268;
extern M2C_UNK data_02150284;
extern M2C_UNK data_021502b0;
extern M2C_UNK func_020910dc;
extern M2C_UNK func_02091128;

void *func_02100020(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215019c;
    func_020197a4(arg0 + 4, 2, 8, &func_02091128, &func_020910dc);
    func_020197a4(arg0 + 0x14, 3, 8, &func_02091128, &func_020910dc);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_021501f4;
    func_020ff3e8(arg0 + 0x3C);
    func_020ff658(arg0 + 0x60);
    func_020ffb54(arg0 + 0x148);
    M2C_FIELD(arg0, M2C_UNK **, 0x188) = &data_021502b0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1BC) = &data_02150284;
    M2C_FIELD(arg0, M2C_UNK **, 0x1F4) = &data_0215024c;
    M2C_FIELD(arg0, M2C_UNK **, 0x23C) = &data_02150268;
    func_0202f454(arg0 + 0x264);
    M2C_FIELD(arg0, M2C_UNK **, 0x27C) = &data_0213db3c;
    M2C_FIELD(arg0, s32 *, 0x280)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x284) = &data_0213db3c;
    M2C_FIELD(arg0, s32 *, 0x288)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x290)      = 0;
    M2C_FIELD(arg0, s32 *, 0x294)      = 0;
    func_020087dc(arg0 + 0x34, 0, 4);
    return arg0;
}
