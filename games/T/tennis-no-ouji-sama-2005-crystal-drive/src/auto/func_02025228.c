/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK _ZN3IRQ7DisableEv();                        /* extern */
M2C_UNK func_02025024();                            /* extern */
M2C_UNK func_0202514c(void *);                      /* extern */
M2C_UNK func_02025508(void *);                      /* extern */
M2C_UNK func_02025ac4(void *);                      /* extern */
extern void **data_02048d34;
extern M2C_UNK data_02048d50;

void func_02025228(void) {
    void *temp_r4;

    _ZN3IRQ7DisableEv();
    temp_r4 = *data_02048d34;
    func_02025ac4(temp_r4);
    func_02025508(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_02048d50 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_0202514c(temp_r4 + 0x90);
    func_02025024();
}
