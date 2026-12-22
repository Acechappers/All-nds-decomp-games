#include "m2c.h"

M2C_UNK func_02028644();                            /* extern */
M2C_UNK func_0204eb40();                /* extern */
M2C_UNK func_02060054();                         /* extern */
extern s32 data_020b8aa0;
extern void *data_020b8b94;
extern void *data_020b8bc4;
extern void *data_020b8bcc;

void func_02062d48(void) {
    if (M2C_FIELD(data_020b8b94, u8 *, 0x44) != 0) {
        func_02028644();
    }
    func_0204eb40(data_020b8aa0, 3);
    func_02060054(M2C_FIELD(data_020b8bc4, s32 *, 0xD8));
    func_02060054(M2C_FIELD(data_020b8bcc, s32 *, 0xD8));
}
