#include "m2c.h"

class VC_02029fc8 {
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

M2C_UNK func_020052d4(...);                      /* extern */
M2C_UNK func_02008aec(...);                      /* extern */
M2C_UNK func_020172e8(...);                      /* extern */
M2C_UNK func_020c8b34(...);                      /* extern */
M2C_UNK func_020c8b40(...);                         /* extern */
extern M2C_UNK data_0217c538;

void *func_02029fc8(s8 *arg0) {
    s8 *p                               = arg0 + 0x1D8;
    M2C_FIELD(arg0, M2C_UNK **, 0x29D8) = &data_0217c538;
    if (((VC_02029fc8 *) (p + 0x2800))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x29E0));
        M2C_FIELD(arg0, s32 *, 0x29DC) = 0;
    }
    func_02008aec(arg0 + 0x29CC);
    func_020052d4(arg0 + 0x29C0);
    func_02008aec(arg0 + 0x240C);
    func_020052d4(arg0 + 0x2400);
    func_020172e8(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
