#include "m2c.h"

M2C_UNK func_0212df38(M2C_UNK *);                   /* extern */
M2C_UNK func_02130b80();                            /* extern */
M2C_UNK func_02131260();                            /* extern */
extern s32 data_02193a80;
extern M2C_UNK data_02193a84;

void func_02130b20(void) {
    if (data_02193a80 != 0) {
        return;
    }
    data_02193a80 = 1;
    func_0212df38(&data_02193a84);
    func_02130b80();
    func_02131260();
}
