#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0202f454(void *);                      /* extern */
void *func_02062d74(M2C_UNK);                       /* extern */
M2C_UNK func_02093f24(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0214c324;
extern M2C_UNK data_0214c334;
extern M2C_UNK data_0214c364;
extern M2C_UNK data_0214c374;
extern M2C_UNK func_020910dc;
extern M2C_UNK func_02091128;

void *func_02090f70(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    func_020197a4(arg0, 2, 8, &func_02091128, &func_020910dc);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0214c374;
    temp_r0                           = func_02062d74(0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0214c334;
        M2C_FIELD(temp_r0, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x14)    = temp_r0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0214c364;
    temp_r0_2                         = func_02062d74(0xC);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_0214c324;
        M2C_FIELD(temp_r0_2, s32 *, 4)      = 1;
        M2C_FIELD(temp_r0_2, s32 *, 8)      = 0;
    }
    M2C_FIELD(arg0, void **, 0x1C) = temp_r0_2;
    func_02093f24(arg0 + 0x20, 0);
    func_0202f454(arg0 + 0x2C);
    func_020087dc(arg0 + 0x1AC, 0, 0x20);
    return arg0;
}
