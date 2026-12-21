#include "m2c.h"

M2C_UNK func_020154b0(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02024120(void *);                      /* extern */
M2C_UNK func_020248b8(void *);                      /* extern */
M2C_UNK func_02025534(void *);                      /* extern */
M2C_UNK func_02025adc(void *);                      /* extern */
M2C_UNK func_0202ba2c(s32);                         /* extern */
M2C_UNK func_0202c0e0(void *);                      /* extern */
M2C_UNK func_0202d72c(void *);                      /* extern */
M2C_UNK func_02099b3c(void *);                      /* extern */
extern M2C_UNK data_020afe2c;
extern M2C_UNK data_020afe4c;
extern M2C_UNK func_02098340;
extern M2C_UNK func_02098354;

void *func_02023ad8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020afe2c;
    func_0202ba2c(arg0 + 4);
    func_020248b8(arg0 + 0x6C);
    func_02025534(arg0 + 0x10C);
    func_02025adc(arg0 + 0x1E8);
    func_02099b3c(arg0 + 0x2FC);
    func_0202d72c(arg0 + 0x3C8);
    func_020154b0(arg0 + 0x3D4, 1, 0x3E, &func_02098340, &func_02098354);
    func_0202c0e0(arg0 + 0x414);
    M2C_FIELD(arg0, M2C_UNK **, 0x414) = &data_020afe4c;
    func_02024120(arg0);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0x412) = 0;
    return arg0;
}
