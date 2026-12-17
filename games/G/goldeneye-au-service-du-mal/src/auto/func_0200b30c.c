/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

void func_0200b5e4(M2C_UNK);
M2C_UNK _ZN3IRQ7DisableEv(void);
void _ZN3IRQ7RestoreEj(M2C_UNK);

extern M2C_UNK data_020bf8b8;

void func_0200b30c(s32 arg0) {
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    temp_r0 = _ZN3IRQ7DisableEv();
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        _ZN3IRQ7RestoreEj(temp_r0);
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r0_2 == NULL) {
        M2C_FIELD(&data_020bf8b8, void **, 4) = (void *) M2C_FIELD(arg0, void **, 0x14);
    } else {
        M2C_FIELD(temp_r0_2, void **, 0x14) = (void *) M2C_FIELD(arg0, void **, 0x14);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x18) = temp_r0_2;
    } else {
        M2C_FIELD(&data_020bf8b8, void **, 0) = temp_r0_2;
        if (temp_r0_2 != NULL) {
            func_0200b5e4((s32) temp_r0_2);
        }
    }
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    _ZN3IRQ7RestoreEj(temp_r0);
}
