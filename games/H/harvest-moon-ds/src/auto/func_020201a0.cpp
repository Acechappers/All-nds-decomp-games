#include "m2c.h"

class VC_020201a0 {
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
M2C_UNK func_02016d98(...);                      /* extern */
M2C_UNK func_02024740(...);                      /* extern */
M2C_UNK func_020c8b34(...);                      /* extern */
M2C_UNK func_020c8b40(...);                         /* extern */
M2C_UNK func_0214efb4(...); /* extern */
extern M2C_UNK data_0217c538;
extern M2C_UNK data_0217c648;
extern M2C_UNK func_02017a34;

void *func_020201a0(s8 *arg0) {
    s8 *p                               = arg0 + 0x3A4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2FA4) = &data_0217c538;
    if (((VC_020201a0 *) (p + 0x2C00))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x2FAC));
        M2C_FIELD(arg0, s32 *, 0x2FA8) = 0;
    }
    func_02008aec(arg0 + 0x2F98);
    func_020052d4(arg0 + 0x2F8C);
    func_02008aec(arg0 + 0x29D8);
    func_020052d4(arg0 + 0x29CC);
    func_0214efb4(arg0 + 0x278C, 0x10, 0x1C, &func_02017a34);
    func_0214efb4(arg0 + 0x25CC, 0x10, 0x1C, &func_02017a34);
    M2C_FIELD(arg0, M2C_UNK **, 0x2560) = &data_0217c648;
    func_02024740(arg0 + 0x2560);
    func_02016d98(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
