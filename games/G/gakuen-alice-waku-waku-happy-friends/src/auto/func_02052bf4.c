#include "m2c.h"

M2C_UNK func_02019854(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02028f38(void *);                      /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK func_02052b2c;

void *func_02052bf4(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0213d6a4;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x30);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_02028f38(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x30) = NULL;
    }
    func_02019854(arg0 + 0x14, 3, 8, &func_02052b2c);
    func_02019854(arg0 + 0xC, 1, 8, &func_02052b2c);
    func_02062d8c(arg0);
    return arg0;
}
