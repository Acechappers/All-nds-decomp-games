#include "m2c.h"
typedef volatile u16 vu16;

class VC_02028fa0 {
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

M2C_UNK func_02003e78(...);                         /* extern */
M2C_UNK func_020052d0(...);                      /* extern */
M2C_UNK func_020052d4(...);                      /* extern */
M2C_UNK func_020172e8(...);                      /* extern */
M2C_UNK func_02024028(...);                            /* extern */
M2C_UNK func_02025060(...);                      /* extern */
M2C_UNK func_020c8b40(...);                         /* extern */
void func_0213d9ec(s32, s32, s32);   /* extern */
void func_0213da54(s32);
M2C_UNK func_020c8b34(...);                     /* extern */
extern M2C_UNK data_0217c538;
extern M2C_UNK data_0217cc0c;
extern M2C_UNK data_02181a28;

void *func_02028fa0(s8 *arg0) {
    s8 *p = arg0 + 0x3F4;
    s8 *q;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02181a28;
    *(vu16 *) 0x04000304           = *(vu16 *) 0x04000304 | 0x8000;
    func_0213d9ec(1, 0, 0);
    func_0213da54(0);
    func_02003e78(M2C_FIELD(arg0, s32 *, 8));
    func_02024028();
    M2C_FIELD(arg0, M2C_UNK **, 0x43F4) = &data_0217c538;
    if (((VC_02028fa0 *) (p + 0x4000))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x43FC));
        M2C_FIELD(arg0, s32 *, 0x43F8) = 0;
    }
    q                                   = arg0 + 0x3E8;
    M2C_FIELD(arg0, M2C_UNK **, 0x43E8) = &data_0217c538;
    if (((VC_02028fa0 *) (q + 0x4000))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x43F0));
        M2C_FIELD(arg0, s32 *, 0x43EC) = 0;
    }
    func_020052d0(arg0 + 0x33E4);
    func_020052d4(arg0 + 0x33D8);
    func_020052d0(arg0 + 0x23D4);
    func_020052d4(arg0 + 0x23C8);
    M2C_FIELD(arg0, M2C_UNK **, 0x23C0) = &data_0217cc0c;
    func_02025060(arg0 + 0x23C0);
    func_020172e8(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
