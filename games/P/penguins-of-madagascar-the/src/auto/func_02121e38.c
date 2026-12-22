/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_021219a0();                            /* extern */
M2C_UNK func_02121a70(M2C_UNK);                     /* extern */
M2C_UNK func_021221f4();                            /* extern */
extern s32 *data_02191660;
extern M2C_UNK data_02191ca0;

void func_02121e38(void *arg0) {
    M2C_FIELD(&data_02191ca0, M2C_UNK(**)(M2C_UNK, s32, s32, s32),
              4)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_021219a0();
    func_021221f4();
    func_02121a70(8);
    *data_02191660 = 0;
}
