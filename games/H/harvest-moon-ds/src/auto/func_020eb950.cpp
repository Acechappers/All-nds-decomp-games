#include "m2c.h"
class VC0 {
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
    virtual void v9();
};
extern "C" {
s16 *func_020ba324(void);
VC0 *func_020ebb4c(void *, s32);
void func_020eb950(void *arg0) {
    s32 i;
    switch (*func_020ba324()) {
        default:
            return;
        case 0:
        case 2:
        case 3:
        case 4:
        case 8:
            for (i = 0; i < 0x10; i++) {
                func_020ebb4c(arg0, i)->v9();
            }
            break;
    }
}
}
