#include "m2c.h"

M2C_UNK func_02019854(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_02062d8c(void *);                      /* extern */
extern M2C_UNK data_0214c324;
extern M2C_UNK func_0205c650;

void *func_02094168(void *arg0) {
    void *temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214c324;
    temp_r4                        = M2C_FIELD(arg0, void **, 8);
    if (temp_r4 != NULL) {
        func_02019854(temp_r4 + 0x351C, 6, 0x19C, &func_0205c650);
        func_02019854(temp_r4 + 0x29D8, 7, 0x19C, &func_0205c650);
        func_02019854(temp_r4 + 0x1CF8, 8, 0x19C, &func_0205c650);
        func_02019854(temp_r4, 0x12, 0x19C, &func_0205c650);
        func_02062d8c(temp_r4);
    }
    M2C_FIELD(arg0, void **, 8) = NULL;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    func_02062d8c(arg0);
    return arg0;
}
