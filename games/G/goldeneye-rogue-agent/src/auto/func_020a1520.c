/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN3IRQ7DisableEv();                            /* extern */
M2C_UNK _ZN3IRQ7RestoreEj(s32);                     /* extern */
M2C_UNK func_0200c104(M2C_UNK, void *, M2C_UNK);    /* extern */
M2C_UNK func_020a1748(void *);                      /* extern */
void *func_020a1758();                              /* extern */

s32 func_020a1520(void *arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, u16 arg5) {
    s32 temp_r4;
    void *var_r0;
    void *var_r1;

    temp_r4 = _ZN3IRQ7DisableEv();
    if (func_020a1758() == NULL) {
        func_020a1748(arg0);
    } else {
        var_r0 = func_020a1758();
        var_r1 = M2C_FIELD(var_r0, void **, 0x28);
        if (var_r1 != NULL) {
            do {
                var_r0 = var_r1;
                var_r1 = M2C_FIELD(var_r1, void **, 0x28);
            } while (var_r1 != NULL);
        }
        M2C_FIELD(var_r0, void **, 0x28) = arg0;
    }
    if (arg3 == 0) {
        M2C_FIELD(arg0, s16 *, 0x32) = 1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
        M2C_FIELD(arg0, s16 *, 0x32) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg4;
    M2C_FIELD(arg0, u16 *, 0x30) = arg5;
    func_0200c104(arg2, arg0 + 8, 0x20);
    _ZN3IRQ7RestoreEj(temp_r4);
    return 1;
}
