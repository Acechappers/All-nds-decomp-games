#include "m2c.h"

class VC_020073a4 {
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
M2C_UNK func_02025060(...);                      /* extern */
M2C_UNK func_020c8b34(...);                      /* extern */
M2C_UNK func_020c8b40(...);                         /* extern */
extern M2C_UNK data_0217c538;
extern M2C_UNK data_0217c648;
extern M2C_UNK data_0217cc0c;

void *func_020073a4(s8 *arg0) {
    s8 *p                               = arg0 + 0x44;
    M2C_FIELD(arg0, M2C_UNK **, 0x3080) = &data_0217cc0c;
    func_02025060(arg0 + 0x3080);
    M2C_FIELD(arg0, M2C_UNK **, 0x3078) = &data_0217cc0c;
    func_02025060(arg0 + 0x3078);
    M2C_FIELD(arg0, M2C_UNK **, 0x3044) = &data_0217c538;
    if (((VC_020073a4 *) (p + 0x3000))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x304C));
        M2C_FIELD(arg0, s32 *, 0x3048) = 0;
    }
    func_02008aec(arg0 + 0x3038);
    func_020052d4(arg0 + 0x302C);
    func_02008aec(arg0 + 0x2A78);
    func_020052d4(arg0 + 0x2A6C);
    M2C_FIELD(arg0, M2C_UNK **, 0x23B4) = &data_0217c648;
    func_02024740(arg0 + 0x23B4);
    func_020172e8(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
