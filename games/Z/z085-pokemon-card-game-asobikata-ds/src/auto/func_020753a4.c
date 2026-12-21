#include "m2c.h"

M2C_UNK func_02071074(s32);                         /* extern */
extern s32 data_020ee52c;

void func_020753a4(void *arg0) {
    M2C_UNK *temp_r1;
    void *temp_r2;

    temp_r2                              = M2C_FIELD(arg0, void **, 0x1C);
    temp_r1                              = M2C_FIELD(temp_r2, M2C_UNK **, 0x28);
    M2C_FIELD(temp_r2, M2C_UNK **, 0x28) = (M2C_UNK *) *temp_r1;
    if (temp_r1 == NULL) {
        return;
    }
    func_02071074(data_020ee52c);
}
