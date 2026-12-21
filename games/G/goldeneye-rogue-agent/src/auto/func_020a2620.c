/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02023db0(void *);                      /* extern */
M2C_UNK func_02024f0c(s32);                         /* extern */
M2C_UNK func_02024f64(s32);                         /* extern */
M2C_UNK func_0202f090(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_020be73c;
extern M2C_UNK data_020be78c;
extern s32 data_020c2b54;

void *func_020a2620(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0)  = &data_020be73c;
    temp_r2                         = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r2, s32 *, 0xC8) = (s32) (data_020c2b54 + 0xE8);
    M2C_FIELD(temp_r2, s32 *, 0xCC) = (s32) (data_020c2b54 + 0x18);
    func_02024f0c(data_020c2b54);
    func_02024f64(data_020c2b54);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020be78c;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0xC4) = 0;
    }
    func_02023db0(arg0);
    func_0202f090(arg0, 0);
    return arg0;
}
