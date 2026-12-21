/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02023db0(void *);                      /* extern */
extern M2C_UNK data_020be6c4;
extern M2C_UNK data_020be78c;

void *func_020a18e8(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020be6c4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020be78c;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0xC4) = 0;
    }
    func_02023db0(arg0);
    return arg0;
}
