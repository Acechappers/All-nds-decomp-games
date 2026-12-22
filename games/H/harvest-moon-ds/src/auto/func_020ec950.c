#include "m2c.h"

M2C_UNK func_020f3630();                      /* extern */
M2C_UNK func_020f3754();                  /* extern */
M2C_UNK func_020f3830();            /* extern */
M2C_UNK func_020f396c();                  /* extern */
M2C_UNK func_020f3b20();    /* extern */
M2C_UNK func_020f3c14();             /* extern */
M2C_UNK func_020f3c1c();                  /* extern */
M2C_UNK func_020f3c58();             /* extern */
M2C_UNK func_020f3c7c();             /* extern */
M2C_UNK func_021011f4();       /* extern */
extern u16 data_0215d1a0;
extern void *data_021c8c5c;

void func_020ec950(void *arg0) {
    s32 sp4;
    s32 sp0;
    s8 temp_r0;
    s8 temp_r4;

    temp_r4 = M2C_FIELD(data_021c8c5c, s8 *, 0xFE0);
    if ((s32) temp_r4 < 0x3A) {
        return;
    }
    if ((s32) temp_r4 > 0x3F) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    M2C_FIELD(arg0, s8 *, 0x80)  = 0;
    M2C_FIELD(arg0, s8 *, 0x81)  = 0;
    M2C_FIELD(arg0, s16 *, 0x84) = 0;
    func_020f396c(arg0, *M2C_FIELD(arg0, s8 **, 0x78));
    func_020f3c14(arg0, 3);
    func_020f3c58(arg0, 1);
    func_020f3630(arg0);
    func_020f3c1c(arg0, (u8) data_0215d1a0);
    func_020f3b20(arg0, 0, 0);
    temp_r0 = *M2C_FIELD(arg0, s8 **, 0x78);
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_021011f4(&sp4, &sp0, 1);
            func_020f3830(arg0, sp4, sp0);
            func_020f3754(arg0, temp_r4);
            func_020f3c7c(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 1:
            func_021011f4(&sp4, &sp0, 1);
            func_020f3830(arg0, sp4, sp0);
            func_020f3754(arg0, temp_r4);
            func_020f3c7c(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 2:
            func_021011f4(&sp4, &sp0, 1);
            func_020f3830(arg0, sp4, sp0);
            func_020f3754(arg0, temp_r4);
            func_020f3c7c(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 3:
            func_021011f4(&sp4, &sp0, 1);
            func_020f3830(arg0, sp4, sp0);
            func_020f3754(arg0, temp_r4);
            func_020f3c7c(arg0, 0x1000);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 4:
            func_021011f4(&sp4, &sp0, 0);
            func_020f3830(arg0, sp4, sp0);
            func_020f3754(arg0, temp_r4);
            func_020f3c7c(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 1;
            break;
        case 5:
            func_021011f4(&sp4, &sp0, 0);
            func_020f3830(arg0, sp4, sp0);
            func_020f3754(arg0, temp_r4);
            func_020f3c7c(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 6:
            func_021011f4(&sp4, &sp0, 0);
            func_020f3830(arg0, sp4, sp0);
            func_020f3754(arg0, temp_r4);
            func_020f3c7c(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 7:
            func_021011f4(&sp4, &sp0, 0);
            func_020f3830(arg0, sp4, sp0);
            func_020f3754(arg0, temp_r4);
            func_020f3c7c(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 8:
            func_021011f4(&sp4, &sp0, 0);
            func_020f3830(arg0, sp4, sp0);
            func_020f3754(arg0, temp_r4);
            func_020f3c7c(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
        case 9:
            func_021011f4(&sp4, &sp0, 0);
            func_020f3830(arg0, sp4, sp0);
            func_020f3754(arg0, temp_r4);
            func_020f3c7c(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x1D) = 2;
            break;
    }
}
