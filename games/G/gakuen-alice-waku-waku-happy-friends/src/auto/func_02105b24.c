#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0202f454(void *);                      /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213db3c;
extern M2C_UNK data_021507d8;
extern M2C_UNK data_0215081c;
extern M2C_UNK data_0215082c;
extern M2C_UNK data_0215083c;
extern M2C_UNK data_0215084c;
extern M2C_UNK data_02150868;
extern M2C_UNK data_02150878;
extern M2C_UNK data_02150888;
extern M2C_UNK data_02150920;
extern M2C_UNK data_0215093c;
extern M2C_UNK data_02150958;
extern M2C_UNK data_02150984;
extern M2C_UNK func_020910dc;
extern M2C_UNK func_02091128;

void *func_02105b24(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021507d8;
    func_020197a4(arg0 + 4, 1, 8, &func_02091128, &func_020910dc);
    func_020197a4(arg0 + 0xC, 2, 8, &func_02091128, &func_020910dc);
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0215084c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_02150888;
    temp_r0                           = func_02062d74(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215083c;
        M2C_FIELD(temp_r0, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x30)    = temp_r0;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &data_02150878;
    temp_r0_2                         = func_02062d74(0xC);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_0215082c;
        M2C_FIELD(temp_r0_2, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0_2, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x38)    = temp_r0_2;
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_02150868;
    temp_r0_3                         = func_02062d74(0xC);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_0215081c;
        M2C_FIELD(temp_r0_3, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0_3, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x40)     = temp_r0_3;
    M2C_FIELD(arg0, M2C_UNK **, 0x44)  = &data_02150984;
    M2C_FIELD(arg0, M2C_UNK **, 0x78)  = &data_02150958;
    M2C_FIELD(arg0, M2C_UNK **, 0xB0)  = &data_02150920;
    M2C_FIELD(arg0, M2C_UNK **, 0x1D8) = &data_0215093c;
    func_0202f454(arg0 + 0x200);
    M2C_FIELD(arg0, M2C_UNK **, 0x218) = &data_0213db3c;
    M2C_FIELD(arg0, s32 *, 0x21C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x220) = &data_0213db3c;
    M2C_FIELD(arg0, s32 *, 0x224)      = 0;
    M2C_FIELD(arg0, s32 *, 0x228)      = 0;
    M2C_FIELD(arg0, s32 *, 0x22C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x230)      = 0;
    func_020087dc(arg0 + 0x24, 0, 4);
    return arg0;
}
