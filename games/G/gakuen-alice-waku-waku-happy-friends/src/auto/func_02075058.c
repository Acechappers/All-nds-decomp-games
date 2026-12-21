#include "m2c.h"

M2C_UNK func_0202cefc(void *);                      /* extern */
extern M2C_UNK data_0213e0f8;

void *func_02075058(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &data_0213e0f8;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x38);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x38) = NULL;
    }
    func_0202cefc(arg0 + 4);
    return arg0;
}
