#include "m2c.h"

class VC_0201854c {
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
M2C_UNK func_02024740(...);                      /* extern */
M2C_UNK func_020c8b34(...);                      /* extern */
M2C_UNK func_020c8b40(...);                         /* extern */
extern M2C_UNK data_0217c538;
extern M2C_UNK data_0217c648;

void *func_0201854c(s8 *arg0) {
    s8 *p                               = arg0 + 0x384;
    M2C_FIELD(arg0, M2C_UNK **, 0x2B84) = &data_0217c538;
    if (((VC_0201854c *) (p + 0x2800))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x2B8C));
        M2C_FIELD(arg0, s32 *, 0x2B88) = 0;
    }
    func_02008aec(arg0 + 0x2B78);
    func_020052d4(arg0 + 0x2B6C);
    func_02008aec(arg0 + 0x25B8);
    func_020052d4(arg0 + 0x25AC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2560) = &data_0217c648;
    func_02024740(arg0 + 0x2560);
    M2C_FIELD(arg0, M2C_UNK **, 0x2514) = &data_0217c648;
    func_02024740(arg0 + 0x2514);
    M2C_FIELD(arg0, M2C_UNK **, 0x24C8) = &data_0217c648;
    func_02024740(arg0 + 0x24C8);
    M2C_FIELD(arg0, M2C_UNK **, 0x247C) = &data_0217c648;
    func_02024740(arg0 + 0x247C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2430) = &data_0217c648;
    func_02024740(arg0 + 0x2430);
    M2C_FIELD(arg0, M2C_UNK **, 0x23E4) = &data_0217c648;
    func_02024740(arg0 + 0x23E4);
    func_020172e8(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
