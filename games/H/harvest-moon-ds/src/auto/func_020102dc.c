#include "m2c.h"
void func_0202c020(void *, u16, void *, s32, s32, s32);
void func_0202cbd0(void *, s32, s32, s32, s32, s32);
void func_020102dc(void *arg0) {
    s32 row;
    s32 sel;

    row = (M2C_FIELD(arg0, u16 *, 0x2610) - 8) / 16;
    if (row >= 0) {
        func_0202c020((s8 *) arg0 + 0x2BCC, M2C_FIELD(arg0, u16 *, 0x1FE2) + (row % 12) * 0x38, (s8 *) arg0 + 0x25F4, 4,
                      row * 2 + 1, ((s32 *) ((s8 *) arg0 + 0x3B1C))[row]);
    }
    sel = M2C_FIELD(arg0, s32 *, 0x1DFC);
    if (sel != -1) {
        func_0202cbd0((s8 *) arg0 + 0x25F4, 4, sel * 2 + 1, 0x1A, 2, 1);
    }
}
