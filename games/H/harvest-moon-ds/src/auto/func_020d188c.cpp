#include "m2c.h"
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void v25();
};
typedef struct {
    u32 a : 3;
    u32 rest : 29;
    u8 pad[0x14];
} E;
typedef struct {
    s8 g;
    u8 p[7];
} E8;
typedef struct {
    u8 pad[0xFE0];
    E8 e[0x53];
} Big;
extern "C" {
s32 *func_020d34d8(s8 *, s32);
extern Big *data_021c8c5c;
s32 func_020d188c(s8 *arg0, s32 arg1) {
    s32 *q = func_020d34d8(arg0, arg1 - 0x37);
    u32 a  = ((E *) ((s8 *) data_021c8c5c + 0x5EAC))[q[1] - 0x37].a;
    if (a == 3 || a == 4 || a == 0) {
        return 0;
    }
    s8 x = data_021c8c5c->e[arg1].g;
    if (x != data_021c8c5c->e[0].g) {
        return 0;
    }
    ((VB *) (*(s8 **) (arg0 + 4) + (arg1 - 0x37) * 0xCC))->v25();
    return 1;
}
}
