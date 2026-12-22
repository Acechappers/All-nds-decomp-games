#include "m2c.h"
extern u32 data_02180ad0;
extern "C" void func_020c8b34(void *);
class M {
public:
    virtual void v0();
};
typedef struct S {
    void *vt;
    u8 unk_4[0x16F0];
    M m;
} S;
extern "C" {
S *func_02023b88(S *arg0) {
    arg0->vt = &data_02180ad0;
    arg0->m.v0();
    func_020c8b34(arg0);
    return arg0;
}
}
