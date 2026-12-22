#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4();
};

extern "C" {

M2C_UNK func_0212d7e8(...); /* extern */
extern M2C_UNK data_022c4ccc;

void func_02017b60(s8 *arg0) {
    ((VC0 *) (arg0))->v4();
    func_0212d7e8(&data_022c4ccc, 0, 0, arg0 + 4, 1);
}
}
