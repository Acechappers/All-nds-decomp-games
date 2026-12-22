#include "m2c.h"

M2C_UNK func_02007164();           /* extern */
s32 func_02029e54(); /* extern */
M2C_UNK func_0202a064();                 /* extern */
M2C_UNK func_0202a0d0();    /* extern */
M2C_UNK func_0202a124();        /* extern */
M2C_UNK func_020444e0();                      /* extern */
extern M2C_UNK func_020441b4;

s32 func_020440fc(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, u16 *, 0) & 8) {
        return 0;
    }
    func_02007164(0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x18));
    func_020444e0(arg0);
    temp_r5 = func_02029e54(arg0 + 0x34, 1, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x18), M2C_FIELD(arg0, s32 *, 8),
                            (s32) M2C_FIELD(arg0, s16 *, 0x2C), &func_020441b4, arg0);
    func_0202a124(arg0 + 0x34, 0, M2C_FIELD(arg0, u16 *, 0x20));
    func_0202a064(arg0 + 0x34, M2C_FIELD(arg0, s16 *, 0x22));
    func_0202a0d0(arg0 + 0x34, 0, 0);
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, u16 *, 0)    = (u16) (M2C_FIELD(arg0, u16 *, 0) | 8);
    return temp_r5;
}
