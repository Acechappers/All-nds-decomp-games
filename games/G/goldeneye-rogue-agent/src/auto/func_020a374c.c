/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_020e1cc4;

void func_020a374c(void *arg0) {
    void *temp_r1;
    void *var_ip;

    var_ip = data_020e1cc4;
    if (data_020e1cc4 != NULL) {
    loop_1:
        if (var_ip == arg0) {
            return;
        }
        if (M2C_FIELD(var_ip, s32 *, 0xC) == M2C_FIELD(arg0, s32 *, 0xC)) {
            return;
        }
        var_ip = M2C_FIELD(var_ip, void **, 0x5C);
        if (var_ip == NULL) {
            goto block_6;
        }
        goto loop_1;
    }
block_6:
    M2C_FIELD(arg0, void **, 0x5C) = (void *) data_020e1cc4;
    M2C_FIELD(arg0, s32 *, 0x60)   = 0;
    data_020e1cc4                  = arg0;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x5C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x60) = arg0;
    }
}
