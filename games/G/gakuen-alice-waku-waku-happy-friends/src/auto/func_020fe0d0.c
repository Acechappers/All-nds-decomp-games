#include "m2c.h"

M2C_UNK func_0205ae90();                            /* extern */
M2C_UNK func_0205aef8(M2C_UNK);                     /* extern */
M2C_UNK func_0205af14(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0205af20(M2C_UNK);                     /* extern */
M2C_UNK func_0205af58();                            /* extern */
M2C_UNK func_0205af80(M2C_UNK);                     /* extern */
M2C_UNK func_0205b03c();                            /* extern */
M2C_UNK func_0205b064(M2C_UNK);                     /* extern */
M2C_UNK func_0205b1dc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0205b204(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0205de78(s32, s32);                    /* extern */
s32 func_0205dfbc();                                /* extern */
s32 func_0205e418();                                /* extern */
M2C_UNK func_0205f238(s32);                         /* extern */
s32 func_02062b00();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02064464();                            /* extern */
M2C_UNK func_0206456c();                            /* extern */
M2C_UNK func_020645e0(M2C_UNK);                     /* extern */
M2C_UNK func_020645ec(M2C_UNK);                     /* extern */
M2C_UNK func_020645f8(M2C_UNK);                     /* extern */
M2C_UNK func_02064610(M2C_UNK);                     /* extern */
M2C_UNK func_0206461c(M2C_UNK);                     /* extern */
M2C_UNK func_02064628(M2C_UNK);                     /* extern */
extern s32 data_0215d0ec;
extern s32 data_0215d0f0;

void func_020fe0d0(void) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;

    func_0205ae90();
    func_02064464();
    if (data_0215d0f0 == 0) {
        var_r0 = func_02062d74(0x70);
        if (var_r0 != 0) {
            var_r0 = func_0205e418();
        }
        data_0215d0f0 = var_r0;
    }
    func_0205f238(data_0215d0f0);
    var_r4 = func_02062d74(4);
    if (var_r4 != 0) {
        var_r4 = func_02062b00();
    }
    if (data_0215d0ec == 0) {
        var_r0_2 = func_02062d74(0xCC);
        if (var_r0_2 != 0) {
            var_r0_2 = func_0205dfbc();
        }
        data_0215d0ec = var_r0_2;
    }
    func_0205de78(data_0215d0ec, var_r4);
    func_0205af14(1, 0, 0);
    func_0205af20(0);
    func_0205aef8(1);
    func_0206456c();
    func_020645e0(3);
    func_020645ec(0x10);
    func_02064610(4);
    func_0206461c(8);
    func_020645f8(0x60);
    func_02064628(0x80);
    M2C_FIELD((void *) 0x05000000, s16 *, 0)     = 0x7FFF;
    M2C_FIELD((void *) 0x05000000, s16 *, 0x400) = 0x7FFF;
    func_0205af58();
    func_0205b03c();
    func_0205af80(0x10);
    func_0205b064(0x10);
    func_0205b1dc(0x1F, 0, 0, 0x20);
    func_0205b204(0x1F, 0, 0, 0x20);
}
