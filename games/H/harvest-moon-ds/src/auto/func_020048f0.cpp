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
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4(s8 *);
};

class VC6 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4(s8 *);
};

extern "C" {

M2C_UNK func_02004b0c(...);             /* extern */
M2C_UNK func_0202141c(...);                         /* extern */
M2C_UNK func_020242d8(...);                   /* extern */
M2C_UNK func_020caf0c(...);           /* extern */
M2C_UNK func_020d0a6c(...);              /* extern */
M2C_UNK func_020e2248(...);              /* extern */
M2C_UNK func_020f1630(...);                      /* extern */
M2C_UNK func_020f5c24(...);                      /* extern */
M2C_UNK func_020f7a30(...);            /* extern */
M2C_UNK func_020faa5c(...);                      /* extern */
M2C_UNK func_020fc880(...);              /* extern */
M2C_UNK func_0210169c(...);              /* extern */
M2C_UNK func_0212b1dc(...);              /* extern */
M2C_UNK func_0212d790(...);         /* extern */
M2C_UNK func_0212d930(...);                   /* extern */
extern M2C_UNK data_022beb04;
extern M2C_UNK data_022c438c;
extern M2C_UNK data_022c4ccc;

void func_020048f0(s8 *arg0, s8 *arg1) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    M2C_UNK var_r1_3;
    M2C_UNK var_r1_4;

    func_0202141c(arg0 + 0xC);
    func_020242d8(&data_022c438c);
    func_020f7a30(arg0 + 0x1EC0, M2C_FIELD(arg0, s32 *, 0x1EB4), M2C_FIELD(arg0, s32 *, 0x1EB8));
    func_020f5c24(arg0 + 0x1EC0);
    ((VC0 *) ((s8 *) (arg0) + 0x1DB0))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x1DF0))->v2();
    ((VC2 *) ((s8 *) (arg0) + 0x1E20))->v2();
    ((VC3 *) ((s8 *) (arg0) + 0x1E80))->v2();
    ((VC4 *) ((s8 *) (arg0) + 0x1E50))->v2();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1EB8) > 0x6000) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02004b0c(arg0 + 0x1DF4, var_r1);
    if ((s32) ((M2C_FIELD(arg0, u16 *, 0x1ED6) << 0xB) - 0x6000) > (s32) M2C_FIELD(arg0, s32 *, 0x1EB8)) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_02004b0c(arg0 + 0x1E24, var_r1_2);
    if ((s32) ((M2C_FIELD(arg0, u16 *, 0x1ED4) << 0xB) - 0x8000) > (s32) M2C_FIELD(arg0, s32 *, 0x1EB4)) {
        var_r1_3 = 1;
    } else {
        var_r1_3 = 0;
    }
    func_02004b0c(arg0 + 0x1E54, var_r1_3);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1EB4) > 0x8000) {
        var_r1_4 = 1;
    } else {
        var_r1_4 = 0;
    }
    func_02004b0c(arg0 + 0x1E84, var_r1_4);
    func_0212d930(&data_022c4ccc);
    func_0212d790(&data_022c4ccc, (s32) M2C_FIELD(arg0, s32 *, 0x1EC8) >> 8, (s32) M2C_FIELD(arg0, s32 *, 0x1ECC) >> 8);
    ((VC5 *) ((s8 *) (arg1) + 0x5CC))->v4(arg0 + 0x1EC0);
    if (M2C_FIELD(arg0, s32 *, 0x1EC4) == M2C_FIELD(arg1, s32 *, 0x818)) {
        func_020f1630(arg1 + 0x814);
    }
    func_020d0a6c(arg1 + 0x35C4, arg0 + 0x1EC0);
    func_020fc880(arg1 + 0x323C, arg0 + 0x1EC0);
    func_0212b1dc(arg1 + 0x35E8, arg0 + 0x1EC0);
    func_020e2248(arg1 + 0x3310, arg0 + 0x1EC0);
    ((VC6 *) ((s8 *) (arg1) + 0x35F0))->v4(arg0 + 0x1EC0);
    func_0210169c(arg1 + 0x394, arg0 + 0x1EC0);
    func_020faa5c(arg0 + 0x1EC0);
    func_020caf0c(&data_022beb04, arg0 + 0x1EC0);
}
}
