#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
};
struct L {
    void *a;
    s32 b;
    s32 c;
    u8 unk_0C[0x20];
};
extern "C" {

void func_02003eb4(void *);                      /* extern */
void func_020052d0(void *);                      /* extern */
void func_020052d4(void *);                      /* extern */
void func_02021258(void *, M2C_UNK, L *); /* extern */
void func_020213d0(void *);                      /* extern */
void func_02024740(void *);                      /* extern */
void func_020c8b34(void *);                      /* extern */
extern s32 data_0217c628;
extern s32 data_0217c638;
extern s32 data_0217c648;
extern s32 data_02180f40;

s8 *func_02051914(s8 *arg0) {
    L l;

    M2C_FIELD(arg0, void **, 0x1DF8) = &data_0217c648;
    func_02024740(arg0 + 0x1DF8);
    M2C_FIELD(arg0, void **, 0x1DAC) = &data_0217c648;
    func_02024740(arg0 + 0x1DAC);
    M2C_FIELD(arg0, void **, 0) = &data_02180f40;
    l.a                         = &data_0217c638;
    l.b                         = -1;
    l.c                         = 3;
    func_02021258(arg0 + 0xC, 0, &l);
    M2C_FIELD(arg0, void **, 0xC) = &data_0217c628;
    func_020213d0(arg0 + 0xC);
    func_020052d0(arg0 + 0x24);
    func_020052d4(arg0 + 0x18);
    func_02003eb4(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
