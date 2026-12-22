#include "m2c.h"
class VA {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v5(s32, s32);
};
typedef struct {
    u32 a : 8;
    u32 b : 3;
    u32 r : 21;
    u16 c : 3;
    u16 cr : 13;
    u8 pad[0x12];
} E;
extern "C" {
void func_020f3a94(s8 *, s32);
extern s8 *data_021c8c5c;
void func_020dd04c(s8 *arg0) {
    E *e                   = &((E *) (data_021c8c5c + 0x5EAC))[*(s32 *) (arg0 + 4) - 0x37];
    *(s16 *) (arg0 + 0x7E) = 0x258;
    e->c                   = 1;
    if (e->b == 0) {
        e->b = 1;
    }
    func_020f3a94(arg0, 0);
    ((VA *) arg0)->v5(0, 0x3C);
    arg0[0x75]             = 0x3C;
    arg0[0x74]             = 0x10;
    arg0[0x7B]             = 1;
    *(s16 *) (arg0 + 0x7E) = 0x258;
}
}
