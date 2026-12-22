#include "m2c.h"
class VR {
public:
    virtual void v0();
};
class VC {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual VR *v7(s32);
};
extern "C" {
void func_02003e54(s8 *arg0) {
    ((VC *) (arg0 + 0x2C))->v7(0)->v0();
}
}
