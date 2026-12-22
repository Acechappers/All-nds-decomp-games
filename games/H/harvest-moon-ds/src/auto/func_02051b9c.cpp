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

extern "C" {

M2C_UNK func_0202141c(...);                         /* extern */
M2C_UNK func_020242d8(...);                   /* extern */
extern M2C_UNK data_022c438c;

void func_02051b9c(s8 *arg0) {
    func_020242d8(&data_022c438c);
    func_0202141c(arg0 + 0xC);
    ((VC0 *) ((s8 *) (arg0) + 0x1E04))->v2();
    if (M2C_FIELD(arg0, u8 *, 0x1E34) != 0) {
        return;
    }
    ((VC1 *) ((s8 *) (arg0) + 0x1DB8))->v2();
}
}
