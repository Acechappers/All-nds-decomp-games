#include "m2c.h"

M2C_UNK func_0201587c(M2C_UNK *);                   /* extern */
M2C_UNK func_02063c78(void *, M2C_UNK *, void *);   /* extern */
extern M2C_UNK data_020dd044;
extern M2C_UNK data_020dd050;
extern M2C_UNK data_020dd060;
extern M2C_UNK data_020dd070;
extern M2C_UNK data_020dd080;

void func_02063ce0(void *arg0) {
    void **temp_r0;

    func_0201587c(&data_020dd044);
    func_02063c78(arg0, &data_020dd050, arg0 + 0x1C);
    func_02063c78(arg0, &data_020dd060, arg0 + 0x20);
    func_02063c78(arg0, &data_020dd070, arg0 + 0x24);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x10);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK *, M2C_UNK, M2C_UNK), 0x38)(temp_r0, &data_020dd080, 3, 0);
}
