/* compiler: 2.0/sp1p5 -O4,p -flag no-opt_common_subs */
#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3();
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3();
};

class VC3 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3();
};

extern "C" {

s32 func_0201737c(...);                                /* extern */
s32 func_020a8830(...);                             /* extern */
M2C_UNK func_020c62fc(...);   /* extern */
s32 func_020c7660(...);                         /* extern */
M2C_UNK func_020ca11c(...);            /* extern */
extern M2C_UNK data_02154cc8;
extern u8 data_021c7790;

s32 func_020468d8(s8 *arg0) {
    s32 temp_r4;
    s32 var_r4;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;

    temp_r4 = func_0201737c();
    if ((temp_r4 | func_020c7660(0)) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    ((VC0 *) ((s8 *) (arg0) + 0x5C78))->v3();
    ((VC1 *) ((s8 *) (arg0) + 0x5CB8))->v3();
    ((VC2 *) ((s8 *) (arg0) + 0x5CF8))->v3();
    ((VC3 *) ((s8 *) (arg0) + 0x5D38))->v3();
    if (M2C_FIELD(arg0, s32 *, 0x5CB4) == 1) {
        if ((M2C_FIELD(arg0, s32 *, 0x5C38) == M2C_FIELD(arg0, s32 *, 4)) && (data_021c7790 == 0)) {
            var_r6 = 0;
            var_r7 = 0;
        loop_9:
            if (func_020a8830(var_r7) != 0) {
                var_r6 = var_r7;
            } else {
                var_r7 += 1;
                if (var_r7 < 6) {
                    goto loop_9;
                }
            }
            M2C_FIELD(arg0, s32 *, 0x5C38) = (s32) * ((M2C_UNK *) ((s8 *) &data_02154cc8 + (var_r6 * 4)));
            func_020ca11c(0x6D, 2);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x5CF4) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x5C38) == M2C_FIELD(arg0, s32 *, 4)) {
            func_020ca11c(0x6D, 2);
            if (data_021c7790 != 0) {
                var_r6_2 = 0x7B;
            } else {
                var_r6_2 = 0x7C;
            }
            M2C_FIELD(arg0, s32 *, 0x5C38) = var_r6_2;
            func_020c62fc(6, 1, 0);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x5D34) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x5C38) == M2C_FIELD(arg0, s32 *, 4)) {
            func_020ca11c(0x6D, 2);
            M2C_FIELD(arg0, s32 *, 0x5C38) = 0x7D;
            func_020c62fc(6, 1, 0);
        }
    } else if ((M2C_FIELD(arg0, s32 *, 0x5D74) == 1) && (M2C_FIELD(arg0, s32 *, 0x5C68) == 0x1E)) {
        M2C_FIELD(arg0, s32 *, 0x5C68) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x5C38) == M2C_FIELD(arg0, s32 *, 4)) {
            func_020c62fc(6, 1, 0);
            func_020ca11c(0x6D, 2);
            M2C_FIELD(arg0, s32 *, 0x5C38) = 0x7F;
        }
    }
    return var_r4;
}
}
