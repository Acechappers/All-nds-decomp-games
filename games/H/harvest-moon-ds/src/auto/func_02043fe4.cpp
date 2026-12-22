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

struct Q {
    u8 pad[0x3C0];
    u8 f;
};
extern "C" {

M2C_UNK func_0201738c(...);                            /* extern */
M2C_UNK func_020227f4(...);                      /* extern */
M2C_UNK func_020441e0(...);                      /* extern */
M2C_UNK func_02044548(...);                 /* extern */
s32 func_020446c4(...);                     /* extern */
M2C_UNK func_020c92e4(...);                     /* extern */
M2C_UNK func_020c9530(...);                     /* extern */
M2C_UNK func_0212d7e8(...); /* extern */
extern M2C_UNK data_022c4ccc;

void func_02043fe4(s8 *arg0) {
    s32 var_r7;
    s8 *var_r8;
    s32 var_r9;

    func_0201738c();
    ((VC0 *) ((s8 *) (arg0) + 0x23C4))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x2408))->v2();
    if (((struct Q *) (arg0 + 0x2000))->f != 0) {
        func_020441e0(arg0);
        ((struct Q *) (arg0 + 0x2000))->f = 0;
    }
    var_r9 = 0;
    var_r7 = 0;
    var_r8 = arg0 + 0x2464;
    do {
        func_02044548(arg0, var_r7);
        if ((var_r9 | func_020446c4(arg0, var_r7)) != 0) {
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
    ((VC2 *) ((s8 *) (arg0) + 0x5EB0))->v2();
    func_020227f4(arg0 + 0x5EB4);
    ((VC3 *) ((s8 *) (arg0) + 0x5EF0))->v2();
    func_020227f4(arg0 + 0x5EF4);
}
}
