#include "m2c.h"

M2C_UNK func_02047b08(void *, void *);              /* extern */
M2C_UNK func_0205d6dc(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_02111814;

void func_02047614(void *arg0, s32 arg1) {
    void *temp_r2;

    if (M2C_FIELD(arg0, void **, 0x28) != NULL) {
        return;
    }
    func_02047b08(arg0, arg0 + 0x28);
    temp_r2                          = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(temp_r2, s32 *, 0x184) = (s32) * ((M2C_UNK *) ((s8 *) &data_02111814 + (arg1 * 4)));
    M2C_FIELD(temp_r2, s32 *, 0x188) = 0xA0000;
    func_0205d6dc(M2C_FIELD(arg0, void **, 0x28), 4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x120) = 0;
}
