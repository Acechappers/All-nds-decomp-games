#include "m2c.h"

M2C_UNK func_02001d20(void *, s32, u16, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_020c8b40(s32);                         /* extern */
typedef struct {
    s32 a, b;
} P2;
extern P2 data_022c49a4;
s32 func_0212f3d8(P2, void *);                /* extern */
extern M2C_UNK data_02160078;

void func_020018b0(void *arg0, u32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, u16 *, 0x806) = 3U;
    switch (arg1) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            M2C_FIELD(arg0, s32 *, 0x808) = 3;
            M2C_FIELD(arg0, s32 *, 0x80C) = -2;
            break;
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
            M2C_FIELD(arg0, s32 *, 0x808) = 1;
            M2C_FIELD(arg0, s32 *, 0x80C) = -2;
            break;
        case 17:
        case 18:
        case 19:
        case 20:
            M2C_FIELD(arg0, s32 *, 0x80C) = -3;
            break;
        case 21:
        case 23:
        case 24:
        case 25:
        case 27:
        case 30:
            M2C_FIELD(arg0, u16 *, 0x806) = 0U;
            M2C_FIELD(arg0, s32 *, 0x80C) = -8;
            break;
        case 22:
            M2C_FIELD(arg0, u16 *, 0x806) = 0U;
            M2C_FIELD(arg0, s32 *, 0x80C) = -0xC;
            break;
        case 26:
        case 33:
        case 36:
        case 37:
            M2C_FIELD(arg0, s32 *, 0x808) = 2;
            M2C_FIELD(arg0, s32 *, 0x80C) = -3;
            break;
        case 28:
        case 29:
        case 32:
        case 34:
        case 35:
        case 38:
            M2C_FIELD(arg0, s32 *, 0x80C) = -3;
            break;
        case 31:
            M2C_FIELD(arg0, s32 *, 0x80C) = -6;
            break;
    }
    temp_r0 = func_0212f3d8(data_022c49a4, (M2C_UNK *) ((s8 *) &data_02160078 + (arg1 * 8)));
    func_02001d20(arg0, temp_r0, M2C_FIELD(arg0, u16 *, 0x806), arg2, -1, -1, 0);
    func_020c8b40(temp_r0);
}
