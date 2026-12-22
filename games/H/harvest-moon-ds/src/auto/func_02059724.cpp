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
void func_020052d4(...);
void func_02008aec(...);
void func_02024740(...);
void func_020641a8(...);
void func_02064b40(...);
void func_020658bc(...);
void func_020c8b40(...);
void func_0214efb4(...);
extern s8 data_0217c538[];
extern s8 data_0217c648[];
void func_02004534();
void func_0200453c();
s8 *func_02059724(s8 *self) {
    func_0214efb4(self + 0x31D8, 0xA, 0x30, func_02004534);
    *(s8 **) (self + 0x31CC) = data_0217c648;
    func_02024740(self + 0x31CC);
    func_0214efb4(self + 0x2F8C, 0xC, 0x30, func_02004534);
    func_0214efb4(self + 0x2EFC, 0xC, 0xC, func_0200453c);
    func_0214efb4(self + 0x2E3C, 4, 0x30, func_02004534);
    func_0214efb4(self + 0x2E0C, 4, 0xC, func_0200453c);
    func_0214efb4(self + 0x2DAC, 2, 0x30, func_02004534);
    *(s8 **) (self + 0x2DA0) = data_0217c648;
    func_02024740(self + 0x2DA0);
    *(s8 **) (self + 0x2D64) = data_0217c648;
    func_02024740(self + 0x2D64);
    *(s8 **) (self + 0x2D28) = data_0217c648;
    func_02024740(self + 0x2D28);
    *(s8 **) (self + 0x2CEC) = data_0217c648;
    func_02024740(self + 0x2CEC);
    func_020641a8(self + 0x2B78);
    func_02064b40(self + 0x29C4);
    *(s8 **) (self + 0x2994) = data_0217c538;
    if (((VC *) (self + 0x2994))->v9() == 0) {
        func_020c8b40(*(s32 *) (self + 0x299C));
        *(s32 *) (self + 0x2998) = 0;
    }
    func_02008aec(self + 0x2988);
    func_020052d4(self + 0x297C);
    func_02008aec(self + 0x23C8);
    func_020052d4(self + 0x23BC);
    func_020658bc(self);
    return self;
}
}
