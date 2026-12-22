#include "m2c.h"

M2C_UNK func_02040e4c();                   /* extern */
extern M2C_UNK data_0209aed4;

s32 func_020417bc(void *arg0) {
    s32 (*temp_ip)(s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        func_02040e4c(&data_0209aed4);
        return 0;
    }
    temp_ip = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32(**)(s32, M2C_UNK, M2C_UNK, M2C_UNK), 0x60);
    if (temp_ip == NULL) {
        return 1;
    }
    return temp_ip(M2C_FIELD(arg0, s32 *, 4), 0x190, 0, 0);
}
