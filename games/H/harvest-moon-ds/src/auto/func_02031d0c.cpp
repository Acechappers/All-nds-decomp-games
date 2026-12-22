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

struct It {
    s32 x;
    s8 b[0x2C];
};
struct E {
    u8 on;
    u8 p0[3];
    It s;
    It t;
    It a[3];
    u8 rest[0x908 - 4 - 5 * 0x30];
};
struct Big {
    u8 p[0x38E8];
    E e[6];
};
extern "C" {

M2C_UNK func_0202fbc0(...);                            /* extern */
M2C_UNK func_0212d7e8(...); /* extern */
extern M2C_UNK data_022c4ccc;

void func_02031d0c(s8 *arg0) {
    s8 *var_r10;

    var_r10 = arg0;
    func_0202fbc0();
    if (((s32) M2C_FIELD(var_r10, s32 *, 0x38C8) > 0) && (M2C_FIELD(var_r10, u8 *, 0x6F4C) == 0)) {
        ((VC0 *) ((s8 *) (var_r10) + 0x3830))->v2();
        ((VC1 *) ((s8 *) (var_r10) + 0x3874))->v2();
    }
    if (M2C_FIELD(var_r10, s32 *, 0x6F44) != -1) {
        func_0212d7e8(&data_022c4ccc, 0, 0, var_r10 + 0x6F18, 0);
    }
    Big *o = (Big *) arg0;
    for (s32 i = 0; i < 6; i++) {
        if (o->e[i].on != 0) {
            for (s32 j = 0; j < 3; j++) {
                func_0212d7e8(&data_022c4ccc, 0, 0, (s8 *) &o->e[i].a[j] + 4, 0);
            }
            func_0212d7e8(&data_022c4ccc, 0, 0, (s8 *) &o->e[i].t + 4, 0);
            func_0212d7e8(&data_022c4ccc, 0, 0, (s8 *) &o->e[i].s + 4, 0);
        }
    }
}
}
