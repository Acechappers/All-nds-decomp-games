#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_0202d7b4(...);                /* extern */
M2C_UNK func_02065970(...);                            /* extern */

void func_0205c1bc(s8 *arg0) {
    func_02065970();
    func_0202d7b4(arg0 + 0x23BC, 1);
    ((VC0 *) ((s8 *) (arg0) + 0x33B8))->v2();
}
}
