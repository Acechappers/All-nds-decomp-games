#include "m2c.h"

M2C_UNK func_02022348(M2C_UNK *);                   /* extern */
M2C_UNK func_02023380(M2C_UNK *, s32, s32, M2C_UNK); /* extern */
M2C_UNK func_020234b0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_020235ec(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02024340(s32);                         /* extern */
M2C_UNK func_02025990(M2C_UNK *);                   /* extern */
M2C_UNK func_02025b34(M2C_UNK, s32);                /* extern */
s32 func_02062e10(M2C_UNK);                         /* extern */
M2C_UNK func_02062e38();                            /* extern */
M2C_UNK func_0206435c();                            /* extern */
s32 func_020643fc(M2C_UNK *, M2C_UNK);              /* extern */
extern s32 data_02149c28;
extern M2C_UNK data_0215e2d0;
extern M2C_UNK data_0215e2dc;
extern M2C_UNK data_0215e2e0;
extern M2C_UNK data_0215e2ec;
extern M2C_UNK data_0215e2f4;
extern M2C_UNK func_02064284;

void func_0206411c(s32 arg0) {
    s32 temp_r0;

    data_02149c28 = arg0;
    if (M2C_FIELD(&data_0215e2d0, s32 *, 0x18) != 0) {
        func_02062e38();
        M2C_FIELD(&data_0215e2d0, s32 *, 0x18) = 0;
    }
    temp_r0                                = func_02062e10(0x100000);
    M2C_FIELD(&data_0215e2d0, s32 *, 0x18) = temp_r0;
    M2C_FIELD(&data_0215e2d0, s32 *, 0x14) = func_020235ec(temp_r0, 0x100000);
    func_020234b0(M2C_FIELD(&data_0215e2d0, s32 *, 0x14), 0x100000, 0, 0, 0);
    func_02023380(&data_0215e2f4, data_02149c28, M2C_FIELD(&data_0215e2d0, s32 *, 0x14), 0);
    func_02024340(M2C_FIELD(&data_0215e2d0, s32 *, 0x14));
    func_02025b34(0xA, M2C_FIELD(&data_0215e2d0, s32 *, 0x14));
    func_02022348(&data_0215e2dc);
    func_02022348(&data_0215e2ec);
    func_02025990(&data_0215e2e0);
    func_0206435c();
    M2C_FIELD(&data_0215e2d0, s32 *, 8) = func_020643fc(&func_02064284, 0);
    M2C_FIELD(&data_0215e2d0, s32 *, 0) = 0;
}
