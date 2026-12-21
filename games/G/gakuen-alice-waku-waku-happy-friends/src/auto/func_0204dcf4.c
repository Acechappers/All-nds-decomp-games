#include "m2c.h"

M2C_UNK func_0205afc4(M2C_UNK);                     /* extern */
extern M2C_UNK data_0213d6b4;

void *func_0204dcf4(void *arg0) {
    void **temp_r0;

    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x11C) = 1;
    M2C_FIELD(arg0, void **, 4)                          = NULL;
    func_0205afc4(0x400);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213d6b4;
    temp_r0                          = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
    return arg0;
}
