#include "m2c.h"

M2C_UNK func_0202f6b0();                       /* extern */
M2C_UNK func_0203063c();                       /* extern */
M2C_UNK func_02031854();                       /* extern */
extern M2C_UNK data_020942e8;
extern M2C_UNK *data_020989fc;
extern M2C_UNK data_020b3860;

void func_02033ea4(s32 *arg0) {
    s32 sp0;
    s32 temp_r1;

    data_020989fc                       = &data_020942e8;
    *arg0                               = 0;
    temp_r1                             = M2C_FIELD(&data_020b3860, s32 *, 4) + 1;
    M2C_FIELD(&data_020b3860, s32 *, 4) = temp_r1;
    if (temp_r1 != 1) {
        return;
    }
    func_02031854(&sp0);
    if (sp0 != 0) {
        *arg0 = -1;
        return;
    }
    func_0203063c(&sp0);
    if (sp0 != 0) {
        *arg0 = -1;
        return;
    }
    func_0202f6b0(&sp0);
    if (sp0 != 0) {
        *arg0 = -1;
    }
}
