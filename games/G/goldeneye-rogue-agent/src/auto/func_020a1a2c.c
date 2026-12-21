/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02023db0(void *);                      /* extern */
M2C_UNK func_0202f090(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_020be714;
extern M2C_UNK data_020be78c;

void *func_020a1a2c(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020be714;
    temp_r0                        = M2C_FIELD(arg0, void **, 0x6C);
    if (temp_r0 != NULL) {
        func_0202f090(temp_r0, 0);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020be78c;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0xC4) = 0;
    }
    func_02023db0(arg0);
    func_0202f090(arg0, 0);
    return arg0;
}
