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
void func_020052d4(s8 *);
void func_02008aec(s8 *);
void func_02016d98(s8 *);
void func_02024740(s8 *);
void func_020c8b34(s8 *);
void func_020c8b40(s32);
void func_0214efb4(s8 *, s32, s32, void (*)());
extern s8 data_0217c538[];
extern s8 data_0217c648[];
void func_02017a34();
s8 *func_0206605c(s8 *self) {
    *(s8 **) (self + 0x3B7C) = data_0217c538;
    if (((VC *) (self + 0x3B7C))->v9() == 0) {
        func_020c8b40(*(s32 *) (self + 0x3B84));
        *(s32 *) (self + 0x3B80) = 0;
    }
    func_02008aec(self + 0x3B70);
    func_020052d4(self + 0x3B64);
    func_02008aec(self + 0x35B0);
    func_020052d4(self + 0x35A4);
    func_0214efb4(self + 0x320C, 0x1C, 0x1C, func_02017a34);
    func_0214efb4(self + 0x2EFC, 0x1C, 0x1C, func_02017a34);
    func_0214efb4(self + 0x2BEC, 0x1C, 0x1C, func_02017a34);
    func_0214efb4(self + 0x28DC, 0x1C, 0x1C, func_02017a34);
    func_0214efb4(self + 0x25CC, 0x1C, 0x1C, func_02017a34);
    *(s8 **) (self + 0x2510) = data_0217c648;
    func_02024740(self + 0x2510);
    func_02016d98(self);
    func_020c8b34(self);
    return self;
}
}
