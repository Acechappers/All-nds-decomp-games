#include "m2c.h"

class VC_0202f8e4 {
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
M2C_UNK func_0214efb4(...); /* extern */
extern M2C_UNK data_0217c538;
extern M2C_UNK data_0217c648;
extern M2C_UNK func_02017a08;
extern M2C_UNK func_02017a34;

void *func_0202f8e4(s8 *arg0) {
    s8 *p                               = arg0 + 0x3F8;
    M2C_FIELD(arg0, M2C_UNK **, 0x37F8) = &data_0217c538;
    if (((VC_0202f8e4 *) (p + 0x3400))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x3800));
        M2C_FIELD(arg0, s32 *, 0x37FC) = 0;
    }
    func_02008aec(arg0 + 0x37EC);
    func_020052d4(arg0 + 0x37E0);
    func_02008aec(arg0 + 0x322C);
    func_020052d4(arg0 + 0x3220);
    func_0214efb4(arg0 + 0x2B60, 0x3D, 0x1C, &func_02017a34);
    func_0214efb4(arg0 + 0x25E0, 0x20, 0x2C, &func_02017a08);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0217c648;
    func_02024740(arg0 + 0x23B4);
    func_020172e8(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
