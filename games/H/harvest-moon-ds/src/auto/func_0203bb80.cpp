#include "m2c.h"
static inline u32 MULTU_HI(u32 a, u32 b) {
    return (u32) (((unsigned long long) a * b) >> 32);
}
static inline s32 MULT_HI(s32 a, s32 b) {
    return (s32) (((long long) a * b) >> 32);
}

struct Clock {
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" M2C_UNK data_02192db8;
struct C2 {
    void *vt;
    C2() {
        vt = &data_02192db8;
    }
};
extern "C" {

M2C_UNK func_02030780(...); /* extern */
M2C_UNK func_02030bf0(...); /* extern */
M2C_UNK func_0203bd30(...); /* extern */
s32 func_020a33d4(...);                             /* extern */
s32 func_020a3404(...);                             /* extern */
extern M2C_UNK data_02185b28;
extern M2C_UNK data_02185b3c;
extern M2C_UNK data_02185b54;
extern M2C_UNK data_02185b68;
extern M2C_UNK data_02185b7c;
extern M2C_UNK data_02192db8;
extern s8 *data_021c8c5c;

void func_0203bb80(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r8;
    s32 var_r4;
    s32 var_r5;
    s32 var_r5_2;
    u8 temp_r0;

    var_r5 = arg2;
    func_02030bf0(arg0, (arg1 * 8) + 0x28, (var_r5 * 8) + 8, 0x29, 1, 0, 0);
    temp_r0 = M2C_FIELD(data_021c8c5c, u8 *, 0x8E5C);
    if (temp_r0 == 2) {
        var_r5 += 2;
        func_02030780(arg0, arg1 + 8, var_r5, &data_02185b28);
    } else if (temp_r0 == 3) {
        var_r5 += 2;
        func_02030780(arg0, arg1 + 6, var_r5, &data_02185b3c);
    } else if (temp_r0 == 4) {
        var_r5 += 2;
        func_02030780(arg0, arg1 + 9, var_r5, &data_02185b54);
    } else if (temp_r0 == 5) {
        var_r5 += 2;
        func_02030780(arg0, arg1 + 9, var_r5, &data_02185b68);
    } else if (temp_r0 == 1) {
        var_r5 += 2;
        func_02030780(arg0, arg1 + 6, var_r5, &data_02185b7c);
    }
    C2 c;
    var_r5 += 2;
    var_r4 = (((Clock *) &c)->v2() / 36000) % 30;
    for (; var_r4 >= 0; var_r4--, var_r5 += 3) {
        func_0203bd30(arg0, arg1, var_r5, var_r4, func_020a33d4(var_r4), func_020a3404(var_r4));
    }
}
}
