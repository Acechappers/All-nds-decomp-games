/* compiler: 2.0/sp1p5 -O4,p -flag no-opt_common_subs */
#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC3 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC4 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC5 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC6 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC7 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC8 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02016bc8(...);                            /* extern */
M2C_UNK func_0202141c(...);                         /* extern */
M2C_UNK func_0207b374(...);                      /* extern */
M2C_UNK func_0207b624(...);                 /* extern */
s32 func_0207b790(...);                     /* extern */
M2C_UNK func_020c92e4(...);                     /* extern */
M2C_UNK func_020c9530(...);                     /* extern */
M2C_UNK func_0212d7e8(...); /* extern */
extern M2C_UNK data_022c4ccc;

void func_0207b0e8(s8 *arg0) {
    s32 var_r7;
    s8 *var_r8;
    s32 var_r9;

    func_02016bc8();
    func_0202141c(arg0 + 0x2510);
    ((VC0 *) ((s8 *) (arg0) + 0x42B8))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x42FC))->v2();
    ((VC2 *) ((s8 *) (arg0) + 0x8470))->v2();
    ((VC3 *) ((s8 *) (arg0) + 0x84B0))->v2();
    M2C_FIELD(arg0, s32 *, 0x84F4) = (s32) (M2C_FIELD(arg0, u8 *, 0x8530) << 0xB);
    M2C_FIELD(arg0, s32 *, 0x84F8) = (s32) (M2C_FIELD(arg0, u8 *, 0x8531) << 0xB);
    ((VC4 *) ((s8 *) (arg0) + 0x84F0))->v2();
    if (M2C_FIELD(arg0, u8 *, 0x42B5) != 0) {
        func_0207b374(arg0);
        M2C_FIELD(arg0, u8 *, 0x42B5) = 0U;
    }
    var_r9 = 0;
    var_r7 = 0;
    var_r8 = arg0 + 0x4358;
    do {
        func_0207b624(arg0, var_r7);
        if ((var_r9 | func_0207b790(arg0, var_r7)) != 0) {
            var_r9 = 1;
        } else {
            var_r9 = 0;
        }
        func_0212d7e8(&data_022c4ccc, 0, 0, var_r8 + 4, 1);
        var_r7 += 1;
        var_r8 += 0x1C;
    } while (var_r7 < 0x15);
    if (var_r9 != 0) {
        func_020c9530(0);
        func_020c92e4(0);
    }
    ((VC5 *) ((s8 *) (arg0) + 0x8330))->v2();
    ((VC6 *) ((s8 *) (arg0) + 0x8370))->v2();
    ((VC7 *) ((s8 *) (arg0) + 0x83B0))->v2();
    ((VC8 *) ((s8 *) (arg0) + 0x83F0))->v2();
}
}
