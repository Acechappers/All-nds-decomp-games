#include "m2c.h"

M2C_UNK func_02019854(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02028f38(void *);                      /* extern */
M2C_UNK func_0202f464(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02062e38();                            /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0214d6b4;
extern M2C_UNK func_0202d440;
extern M2C_UNK func_02052b2c;

void *func_020a1b90(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214d6b4;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_02062e38();
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x244) = &data_0213d6a4;
    temp_r4                            = M2C_FIELD(arg0, void **, 0x248);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_02028f38(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x248) = NULL;
    }
    func_02019854(arg0 + 0x22C, 3, 8, &func_02052b2c);
    func_02019854(arg0 + 0x21C, 2, 8, &func_0202d440);
    func_0202f464(arg0 + 0x204);
    func_02062d8c(arg0);
    return arg0;
}
