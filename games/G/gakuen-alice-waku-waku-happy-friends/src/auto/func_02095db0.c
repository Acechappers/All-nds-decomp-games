#include "m2c.h"

M2C_UNK func_02019854(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02028f38(void *);                      /* extern */
M2C_UNK func_0202f464(s32);                         /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK func_02052b2c;

void *func_02095db0(void *arg0) {
    void *temp_r4;

    func_0202f464(arg0 + 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0213d6a4;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x28);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_02028f38(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x28) = NULL;
    }
    func_02019854(arg0 + 0x1C, 1, 8, &func_02052b2c);
    func_02019854(arg0 + 4, 3, 8, &func_02052b2c);
    func_02062d8c(arg0);
    return arg0;
}
