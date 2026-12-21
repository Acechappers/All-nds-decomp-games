#include "m2c.h"

M2C_UNK func_0202b624();                            /* extern */
void *func_0202c00c();                              /* extern */
s32 func_020572b0();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
s32 func_020ce850();                                /* extern */
M2C_UNK func_020d7f6c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020d7fa4(void *, M2C_UNK);             /* extern */
s32 func_020d8d74(void *);                          /* extern */
s32 func_020d8d7c(void *);                          /* extern */
M2C_UNK func_020d8d84(void *, s32);                 /* extern */
s32 func_020d9198(void *, M2C_UNK);                 /* extern */
s32 func_020d9254(void *);                          /* extern */
M2C_UNK func_020d92a8(void *, M2C_UNK);             /* extern */
M2C_UNK func_020d9690();                            /* extern */

void func_020d8808(void *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r1;
    void *temp_r0;

    func_0202b624();
    func_0202c00c();
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        func_0202b624();
        temp_r0                         = func_0202c00c();
        M2C_FIELD(temp_r0, s16 *, 0x30) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x32)  = 0;
        if ((M2C_FIELD(arg0, s32 *, 0x8C) == 0) || (func_020d8d74(arg0) != 0)) {
            var_r1 = func_02062d74(0x28);
            if (var_r1 != 0) {
                var_r1 = func_020ce850();
            }
            func_020d8d84(arg0, var_r1);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        } else {
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - 1);
        }
        func_020d92a8(arg0, 0);
        return;
    }
    if (func_020d9198(arg0, 0x78) != 0) {
        func_020d7f6c(arg0, 0xC);
    }
    temp_r0_2 = func_020d9254(arg0);
    switch (temp_r0_2) {                            /* irregular */
        case 5:
            if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
                func_020d9690();
            }
            func_020d7f6c(arg0, 0xA);
            func_020d92a8(arg0, 0);
            return;
        case 6:
            if ((M2C_FIELD(arg0, s32 *, 0x2C) == 1) && (func_020572b0() & 0xFFFE)) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
                func_020d9690();
            }
            func_020d7fa4(arg0, 0xF);
            return;
        default:
            if (func_020d8d74(arg0) == 0) {
                return;
            }
            temp_r0_3 = func_020d8d7c(arg0);
            if ((temp_r0_3 != 0) && (temp_r0_3 == 1)) {
                func_020d7f6c(arg0, 8);
                func_020d92a8(arg0, 2);
                return;
            }
            func_020d7fa4(arg0, 1);
            func_020d92a8(arg0, 1);
            return;
    }
}
