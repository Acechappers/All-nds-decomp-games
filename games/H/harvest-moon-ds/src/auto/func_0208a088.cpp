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
extern "C" {
void func_02017a34(void);
void func_020c8b40(s32);
void func_0214efb4(void *, s32, s32, void *);
void func_020052d4(void *);
void func_02008aec(void *);
void func_02016d98(void *);
void func_02024740(void *);
void func_020c8b34(void *);
extern s32 data_0217c538;
extern s32 data_0217c648;
s8 *func_0208a088(s8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0x2c8c) = &data_0217c538;
    if (((VC0 *) (arg0 + 0x2c8c))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x2c94));
        M2C_FIELD(arg0, s32 *, 0x2c90) = 0;
    }
    func_02008aec(arg0 + 0x2c80);
    func_020052d4(arg0 + 0x2c74);
    func_02008aec(arg0 + 0x26c0);
    func_020052d4(arg0 + 0x26b4);
    func_0214efb4(arg0 + 0x2628, 0x5, 0x1c, (void *) func_02017a34);
    M2C_FIELD(arg0, s32 **, 0x2514) = &data_0217c648;
    func_02024740(arg0 + 0x2514);
    func_02016d98(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
