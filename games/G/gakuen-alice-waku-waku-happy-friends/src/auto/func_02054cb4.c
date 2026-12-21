#include "m2c.h"

M2C_UNK func_02019854(); /* extern */
M2C_UNK func_0202f464();                      /* extern */
M2C_UNK func_02062d8c();                      /* extern */
extern M2C_UNK data_0213db4c;
extern M2C_UNK data_0213e478;
extern M2C_UNK func_02048680;

void *func_02054cb4(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &data_0213db4c;
    temp_r4                           = M2C_FIELD(arg0, void **, 0x38);
    if (temp_r4 != NULL) {
        if (temp_r4 != NULL) {
            func_0202f464(temp_r4);
            func_02062d8c(temp_r4);
        }
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
    func_02019854(arg0 + 0xC, 5, 8, &func_02048680);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0213e478;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02062d8c();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    func_02062d8c(arg0);
    return arg0;
}
