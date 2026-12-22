#include "m2c.h"

class VC_02008aec {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 v9();
};

extern "C" {

M2C_UNK func_020052d0(void *);                      /* extern */
M2C_UNK func_020c8b40(s32);                         /* extern */
extern M2C_UNK data_0217ccc8;

void *func_02008aec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217ccc8;
    if (((VC_02008aec *) arg0)->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_020052d0(arg0);
    return arg0;
}
}
