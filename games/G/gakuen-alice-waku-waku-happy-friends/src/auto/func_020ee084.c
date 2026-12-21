#include "m2c.h"

void *func_0202c00c(s32);                           /* extern */
s32 func_0202c024(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0205944c(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020ce78c(void *, void *, M2C_UNK, u8); /* extern */
M2C_UNK func_020ee20c(void *);                      /* extern */
M2C_UNK func_020ee2b8(void *);                      /* extern */
M2C_UNK func_020ee480(void *);                      /* extern */
M2C_UNK func_020ee750(void *);                      /* extern */
M2C_UNK func_020eeddc(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_020eef68(void *, M2C_UNK);             /* extern */
M2C_UNK func_020ef000(void *, M2C_UNK, s32);        /* extern */

void func_020ee084(void *arg0) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x514) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x504) = func_0202c024(M2C_FIELD(arg0, s32 *, 0x4EC), var_r1);
    temp_r4                       = func_0202c00c(M2C_FIELD(arg0, s32 *, 0x4EC));
    if (M2C_FIELD(arg0, s32 *, 0x514) == 0) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_0202c024(M2C_FIELD(arg0, s32 *, 0x4EC), var_r1_2);
    func_020ee2b8(arg0);
    func_020ee480(arg0);
    func_020ee750(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x514) == 1) {
        func_0205944c(M2C_FIELD(arg0, s32 *, 0x14), 2, 0, 0x1C, 9, 4);
        func_0205944c(M2C_FIELD(arg0, s32 *, 0x14), 2, 0xE, 0x1C, 9, 3);
    }
    M2C_FIELD(arg0, s32 *, 0x508) = (s32) M2C_FIELD(temp_r4, u16 *, 0x30);
    func_020eef68(arg0, 1);
    func_020eef68(arg0, 0);
    func_020eeddc(arg0, 1, M2C_FIELD(arg0, s32 *, 0x508));
    func_020ef000(arg0, 1, M2C_FIELD(arg0, s32 *, 0x508));
    func_020ce78c(arg0, arg0 + 0x164, 2, M2C_FIELD(temp_r4, u8 *, 0x32));
    func_020ee20c(arg0);
}
