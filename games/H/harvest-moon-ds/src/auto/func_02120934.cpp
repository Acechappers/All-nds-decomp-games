#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4(s32);
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual M2C_UNK v4(M2C_UNK);
};

extern "C" {

M2C_UNK func_020caf0c(...);          /* extern */
M2C_UNK func_020d0a6c(...);             /* extern */
M2C_UNK func_020e2248(...);             /* extern */
M2C_UNK func_020e9bb0(...);             /* extern */
M2C_UNK func_020eb8c0(...);             /* extern */
M2C_UNK func_020fc880(...);             /* extern */
M2C_UNK func_0210169c(...);             /* extern */
M2C_UNK func_0212b1dc(...);             /* extern */
extern M2C_UNK data_022beb04;

void func_02120934(s8 *arg0, M2C_UNK arg1) {
    ((VC0 *) ((s8 *) (arg0) + 0x5CC))->v4(arg1);
    func_0210169c(arg0 + 0x394, arg1);
    func_020e2248(arg0 + 0x3310, arg1);
    func_020e9bb0(arg0 + 0x3470, arg1);
    func_020d0a6c(arg0 + 0x35C4, arg1);
    func_0212b1dc(arg0 + 0x35E8, arg1);
    ((VC1 *) ((s8 *) (arg0) + 0x35F0))->v4(arg1);
    func_020eb8c0(arg0 + 0x3670, arg1);
    func_020caf0c(&data_022beb04, arg1);
    func_020fc880(arg0 + 0x323C, arg1);
}
}
