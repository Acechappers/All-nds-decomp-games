#include "m2c.h"

M2C_UNK func_02023f58(M2C_UNK *);                   /* extern */
M2C_UNK func_02045314(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_020ad8a4;
extern M2C_UNK data_020ae898;
extern M2C_UNK data_020d2c94;
extern M2C_UNK data_020d3c1c;
extern M2C_UNK data_020d4820;

void func_020255a8(void) {
    M2C_UNK *temp_r2;
    M2C_UNK *temp_r2_2;

    func_02023f58(&data_020ae898);
    M2C_FIELD(&data_020d4820, s32 *, 0x3A0) = 0;
    M2C_FIELD(&data_020d4820, s8 *, 0x31C)  = 1;
    M2C_FIELD(&data_020d4820, s32 *, 0x320) = 0;
    if (M2C_FIELD(&data_020ad8a4, u8 *, 0x200) == 0) {
        temp_r2                                      = M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1F0);
        M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1F0) = (M2C_UNK *) M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1EC);
        M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1EC) = temp_r2;
        temp_r2_2                                    = M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1FC);
        M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1FC) = (M2C_UNK *) M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1F8);
        M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1F8) = temp_r2_2;
    } else {
        M2C_FIELD(&data_020ad8a4, u8 *, 0x200)       = 0U;
        M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1EC) = &data_020d2c94;
        M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1F8) = &data_020d3c1c;
    }
    func_02045314(0, M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1EC), 0x78);
    func_02045314(0, M2C_FIELD(&data_020ad8a4, M2C_UNK **, 0x1F8), 0xF00);
}
