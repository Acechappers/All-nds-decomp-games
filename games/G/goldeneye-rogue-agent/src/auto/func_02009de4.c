/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN3IRQ7DisableEv();                        /* extern */
M2C_UNK func_02009be0();                            /* extern */
M2C_UNK func_02009d08(void *);                      /* extern */
M2C_UNK func_0200a0c4(void *);                      /* extern */
M2C_UNK func_0200a728(void *);                      /* extern */
extern void **data_020bf0e4;
extern M2C_UNK data_020bf100;

void func_02009de4(void) {
    void *temp_r4;

    _ZN3IRQ7DisableEv();
    temp_r4 = *data_020bf0e4;
    func_0200a728(temp_r4);
    func_0200a0c4(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_020bf100 + (M2C_FIELD(temp_r4, s32 *, 0x6C) * 4))) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x64)                                                = 2;
    func_02009d08(temp_r4 + 0x90);
    func_02009be0();
}
