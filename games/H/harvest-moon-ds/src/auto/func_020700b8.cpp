#include "m2c.h"
class VC {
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
void func_020052d0(s8 *);
void func_020052d4(s8 *);
void func_02008aec(s8 *);
void func_02016b54(s8 *);
void func_02024740(s8 *);
void func_020c8b34(s8 *);
void func_020c8b40(s32);
void func_0214efb4(s8 *, s32, s32, void (*)());
extern s8 data_0217c538[];
extern s8 data_0217c648[];
void func_02004534();
s8 *func_020700b8(s8 *self) {
    *(s8 **) (self + 0x3A20) = data_0217c538;
    if (((VC *) (self + 0x3A20))->v9() == 0) {
        func_020c8b40(*(s32 *) (self + 0x3A28));
        *(s32 *) (self + 0x3A24) = 0;
    }
    func_02008aec(self + 0x3A14);
    func_020052d4(self + 0x3A08);
    func_02008aec(self + 0x3454);
    func_020052d4(self + 0x3448);
    func_0214efb4(self + 0x3230, 0xA, 0x30, func_02004534);
    *(s8 **) (self + 0x31F4) = data_0217c648;
    func_02024740(self + 0x31F4);
    *(s8 **) (self + 0x3148) = data_0217c648;
    func_02024740(self + 0x3148);
    func_020052d0(self + 0x2B30);
    func_020052d4(self + 0x2B24);
    func_020052d0(self + 0x2520);
    func_020052d4(self + 0x2514);
    func_02016b54(self);
    func_020c8b34(self);
    return self;
}
}
