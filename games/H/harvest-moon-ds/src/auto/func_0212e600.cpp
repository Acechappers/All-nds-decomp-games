#include "m2c.h"

extern "C" {

s32 func_020ab7a0(...);                                /* extern */
u32 func_020b9fa0(...);                                /* extern */
s32 func_020b9fc0(...);                                /* extern */
M2C_UNK func_020c7724(...);                  /* extern */
M2C_UNK func_020c7770(...);       /* extern */
M2C_UNK func_020c77ac(...);                  /* extern */
M2C_UNK func_020c7850(...);    /* extern */
M2C_UNK func_020c7864(...);    /* extern */
M2C_UNK func_020c92e4(...);                     /* extern */
s32 func_020c934c(...);                         /* extern */
extern M2C_UNK data_0217c70c;
extern M2C_UNK data_022c498c;

void func_0212e600(M2C_UNK arg0) {
    M2C_UNK saved_reg_r6;
    struct {
        M2C_UNK *vt;
        s32 pad[18];
    } st;
    s32 temp_r5;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r6;
    u32 temp_r0;

    var_r6 = saved_reg_r6;
    st.vt  = &data_0217c70c;
    func_020c7724(&st.vt);
    func_020c7770(&st.vt, &data_022c498c);
    func_020c7864(&st.vt, 0xF69B0, 0);
    temp_r5 = func_020b9fc0();
    temp_r0 = func_020b9fa0();
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r6 = 0xF72D0;
            break;
        case 1:
            var_r6 = 0xF7330;
            break;
        case 2:
            var_r6 = 0xF7270;
            break;
        case 3:
            var_r6 = 0xF7390;
            break;
        case 4:
            var_r6 = 0xF73F0;
            break;
    }
    func_020c7864(&st.vt, var_r6 + (temp_r5 << 5), 0);
    func_020c7850(&st.vt, 0x20, func_020c934c(arg0) + 0x540);
    if (func_020ab7a0() != 0) {
        var_r1 = 0xF7470;
    } else {
        var_r1 = 0xF7450;
    }
    func_020c7864(&st.vt, var_r1, 0);
    func_020c7850(&st.vt, 0x20, func_020c934c(arg0) + 0x6A0);
    if (func_020ab7a0() != 0) {
        var_r1_2 = 0xF74B0;
    } else {
        var_r1_2 = 0xF7490;
    }
    func_020c7864(&st.vt, var_r1_2, 0);
    func_020c7850(&st.vt, 0x20, func_020c934c(arg0) + 0x6C0);
    func_020c92e4(arg0);
    st.vt = &data_0217c70c;
    func_020c77ac(&st.vt);
}
}
