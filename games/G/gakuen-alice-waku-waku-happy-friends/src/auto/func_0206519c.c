#include "m2c.h"

M2C_UNK func_02019854(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0202f464(void *);                      /* extern */
M2C_UNK func_0205b1dc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0205b204(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_02149d48;
extern M2C_UNK func_0202d440;

void *func_0206519c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02149d48;
    func_0205b1dc(0, 0, 0, 0);
    func_0205b204(0, 0, 0, 0);
    func_0202f464(arg0 + 0x68);
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_0213d6b4;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x64);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x64) = NULL;
    }
    func_02019854(arg0 + 0x50, 2, 8, &func_0202d440);
    func_02062d8c(arg0);
    return arg0;
}
