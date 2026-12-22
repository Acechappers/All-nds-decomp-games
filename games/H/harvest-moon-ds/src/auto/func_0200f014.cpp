#include "m2c.h"

class VC_0200f014 {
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

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} ArgDT;

M2C_UNK func_02003eb4(...);                      /* extern */
M2C_UNK func_020052d0(...);                      /* extern */
M2C_UNK func_020052d4(...);                      /* extern */
M2C_UNK func_02008aec(...);                      /* extern */
M2C_UNK func_02021258(...); /* extern */
M2C_UNK func_020213d0(...);                      /* extern */
M2C_UNK func_02024740(...);                      /* extern */
M2C_UNK func_02025060(...);                      /* extern */
M2C_UNK func_020c8b34(...);                      /* extern */
M2C_UNK func_020c8b40(...);                         /* extern */
extern M2C_UNK data_0217c538;
extern M2C_UNK data_0217c628;
extern M2C_UNK data_0217c638;
extern M2C_UNK data_0217c648;
extern M2C_UNK data_0217cc0c;
extern M2C_UNK data_02180f40;

void *func_0200f014(s8 *arg0) {
    s8 *p = arg0 + 0x3CC;
    ArgDT arg;

    M2C_FIELD(arg0, M2C_UNK **, 0x2C08) = &data_0217cc0c;
    func_02025060(arg0 + 0x2C08);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C00) = &data_0217cc0c;
    func_02025060(arg0 + 0x2C00);
    M2C_FIELD(arg0, M2C_UNK **, 0x2BCC) = &data_0217c538;
    if (((VC_0200f014 *) (p + 0x2800))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x2BD4));
        M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    }
    func_02008aec(arg0 + 0x2BC0);
    func_020052d4(arg0 + 0x2BB4);
    func_02008aec(arg0 + 0x2600);
    func_020052d4(arg0 + 0x25F4);
    func_020052d0(arg0 + 0x1FF0);
    func_020052d4(arg0 + 0x1FE4);
    M2C_FIELD(arg0, M2C_UNK **, 0x1DA4) = &data_0217c648;
    func_02024740(arg0 + 0x1DA4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180f40;
    arg.p                          = &data_0217c638;
    arg.a                          = -1;
    arg.b                          = 3;
    func_02021258(arg0 + 0xC, 0, &arg);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0217c628;
    func_020213d0(arg0 + 0xC);
    func_020052d0(arg0 + 0x24);
    func_020052d4(arg0 + 0x18);
    func_02003eb4(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
