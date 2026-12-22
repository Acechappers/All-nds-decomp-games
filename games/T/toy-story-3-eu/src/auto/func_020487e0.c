/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02019594(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02048d98();                            /* extern */
s32 func_02049014();                                /* extern */
M2C_UNK func_02049064(M2C_UNK);                     /* extern */
s32 func_0204bbc8();                                /* extern */
M2C_UNK func_0204bc64();                            /* extern */
M2C_UNK func_0204bcb0(M2C_UNK);                     /* extern */
M2C_UNK func_020c833c(s32);                         /* extern */
extern M2C_UNK data_021addf8;
extern M2C_UNK data_021ade08;
extern M2C_UNK data_021ade20;
extern s32 data_021b05c0;
extern void **data_021b23c8;

void func_020487e0(void) {
    func_02048d98();
    if ((func_0204bbc8() != 0) && (func_02049014() == 0)) {
        func_0204bcb0(0);
        M2C_FIELD(&data_021addf8, s32 *, 4) = 0;
        do {
            func_020c833c(0xFFFF);
        } while (M2C_FIELD(&data_021addf8, s32 *, 4) == 0);
    }
    func_0204bc64();
    func_02049064(0);
    func_02019594(&data_021ade20, 0, 0x70);
    func_02019594(&data_021ade08, 0, 0x16);
    M2C_FIELD(&data_021addf8, s32 *, 8) = 0;
    M2C_FIELD(&data_021addf8, s32 *, 4) = 0;
    data_021b05c0                       = 0;
    if (data_021b23c8 == NULL) {
        return;
    }
    M2C_FIELD(*data_021b23c8, M2C_UNK(**)(void **, s32), 0x24)(data_021b23c8, 0x98915C9E);
}
