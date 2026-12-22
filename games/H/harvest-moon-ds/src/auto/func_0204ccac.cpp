#include "m2c.h"
class VC {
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
M2C_UNK func_020052d4(...);
M2C_UNK func_02008aec(...);
M2C_UNK func_020172e8(...);
M2C_UNK func_02024740(...);
M2C_UNK func_02025060(...);
M2C_UNK func_020c8b40(...);
M2C_UNK func_0214efb4(...);
extern M2C_UNK data_0217c538, data_0217c648, data_0217cc0c, data_02189df0;
extern M2C_UNK func_0204cc90;

void *func_0204ccac(s8 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_02189df0;
    *(volatile s16 *) 0x04001050        = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2DB8) = &data_0217cc0c;
    func_02025060(arg0 + 0x2DB8);
    M2C_FIELD(arg0, M2C_UNK **, 0x2D84) = &data_0217c538;
    if (((VC *) (arg0 + 0x2D84))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x2D8C));
        M2C_FIELD(arg0, s32 *, 0x2D88) = 0;
    }
    func_02008aec(arg0 + 0x2D78);
    func_020052d4(arg0 + 0x2D6C);
    func_02008aec(arg0 + 0x27B8);
    func_020052d4(arg0 + 0x27AC);
    func_0214efb4(arg0 + 0x248C, 0x19, 0x20, &func_0204cc90);
    M2C_FIELD(arg0, M2C_UNK **, 0x2444) = &data_0217c648;
    func_02024740(arg0 + 0x2444);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0217c648;
    func_02024740(arg0 + 0x23B4);
    func_020172e8(arg0);
    return arg0;
}
}
