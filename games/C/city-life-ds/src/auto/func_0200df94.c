#include "m2c.h"

M2C_UNK func_02005dec(M2C_UNK);                     /* extern */
M2C_UNK _Z24InvalidateDataCacheRangePKvj(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_02006618(s32 *, M2C_UNK);              /* extern */
M2C_UNK _Z16DrainWriteBufferv();                            /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei(s32);                         /* extern */
M2C_UNK func_020072d8(M2C_UNK);                     /* extern */
s32 func_02009334(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02009358(M2C_UNK, s32 *, M2C_UNK);         /* extern */

s32 func_0200df94(void *arg0, s32 *arg1, s32 arg2) {
    s32 sp0;
    s32 *temp_r8;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r8_2;

    sp0 = arg2;
    if (!(M2C_FIELD(arg0, volatile s32 *, 0x114) & 2)) {
        M2C_FIELD(arg0, volatile s32 *, 0x114) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x114) | 2);
        if (func_02009334(0xB, 1) == 0) {
            do {
                func_020072d8(0x64);
            } while (func_02009334(0xB, 1) == 0);
        }
        func_0200df94(arg0, NULL, 1);
    }
    func_02006618(M2C_FIELD(arg0, s32 **, 0), 0x60);
    _Z16DrainWriteBufferv();
loop_6:
    M2C_FIELD(arg0, s32 **, 4)             = arg1;
    M2C_FIELD(arg0, volatile s32 *, 0x114) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x114) | 0x20);
    do {

    } while (func_02009358(0xB, arg1, 1) < 0);
    if (arg1 == NULL) {
        temp_r8 = M2C_FIELD(arg0, s32 **, 0);
        do {

        } while (func_02009358(0xB, temp_r8, 1) < 0);
    }
    temp_r8_2 = _Z20DisableIRQInterruptsv();
    if (M2C_FIELD(arg0, volatile s32 *, 0x114) & 0x20) {
        do {
            func_02005dec(0);
        } while (M2C_FIELD(arg0, volatile s32 *, 0x114) & 0x20);
    }
    _Z20SetIRQInterruptStatei(temp_r8_2);
    _Z24InvalidateDataCacheRangePKvj(M2C_FIELD(arg0, s32 **, 0), 0x60);
    temp_r1 = *M2C_FIELD(arg0, s32 **, 0);
    if (temp_r1 == 4) {
        temp_r0 = sp0 - 1;
        sp0     = temp_r0;
        if (temp_r0 > 0) {
            goto loop_6;
        }
    }
    if (temp_r1 == 0) {
        return 1;
    }
    return 0;
}
