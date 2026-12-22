#include "m2c.h"

class VC_020096c4 {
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

M2C_UNK func_020172e8(...);                      /* extern */
M2C_UNK func_02024740(...);                      /* extern */
M2C_UNK func_02025060(...);                      /* extern */
M2C_UNK func_020c8b34(...);                      /* extern */
M2C_UNK func_020c8b40(...);                         /* extern */
M2C_UNK func_0214efb4(...); /* extern */
extern M2C_UNK data_0217c538;
extern M2C_UNK data_0217c648;
extern M2C_UNK data_0217cc0c;
extern M2C_UNK func_02004534;

void *func_020096c4(s8 *arg0) {
    s8 *p                               = arg0 + 0x2D8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2ED8) = &data_0217c538;
    if (((VC_020096c4 *) (p + 0x2C00))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x2EE0));
        M2C_FIELD(arg0, s32 *, 0x2EDC) = 0;
    }
    func_0214efb4(arg0 + 0x2DB8, 4, 0x30, &func_02004534);
    M2C_FIELD(arg0, M2C_UNK **, 0x2DAC) = &data_0217c648;
    func_02024740(arg0 + 0x2DAC);
    func_0214efb4(arg0 + 0x25CC, 0x2A, 0x30, &func_02004534);
    func_0214efb4(arg0 + 0x241C, 9, 0x30, &func_02004534);
    M2C_FIELD(arg0, M2C_UNK **, 0x2410) = &data_0217c648;
    func_02024740(arg0 + 0x2410);
    M2C_FIELD(arg0, M2C_UNK **, 0x23C4) = &data_0217c648;
    func_02024740(arg0 + 0x23C4);
    M2C_FIELD(arg0, M2C_UNK **, 0x23BC) = &data_0217cc0c;
    func_02025060(arg0 + 0x23BC);
    func_020172e8(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
