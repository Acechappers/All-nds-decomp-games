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

void func_020052d0(void *);
void func_020052d4(void *);
void func_02008aec(void *);
void func_02016b54(void *);
void func_020213d0(void *);
void func_02024740(void *);
void func_020c8b40(s32);
void func_0214efb4(void *, s32, s32, void *);
extern s8 data_0217c538[];
extern s8 data_0217c628[];
extern s8 data_0217c648[];
extern s8 func_02017a34[];

s8 *func_0207a11c(s8 *arg0) {
    *(void **) (arg0 + 0x8324) = data_0217c648;
    func_02024740(arg0 + 0x8324);
    *(void **) (arg0 + 0x82F4) = data_0217c538;
    if (((VC *) (arg0 + 0x82F4))->v9() == 0) {
        func_020c8b40(*(s32 *) (arg0 + 0x82FC));
        *(s32 *) (arg0 + 0x82F8) = 0;
    }
    func_02008aec(arg0 + 0x82E8);
    func_020052d4(arg0 + 0x82DC);
    func_02008aec(arg0 + 0x7D28);
    func_020052d4(arg0 + 0x7D1C);
    *(void **) (arg0 + 0x7CBC) = data_0217c648;
    func_02024740(arg0 + 0x7CBC);
    func_020052d0(arg0 + 0x7658);
    func_020052d4(arg0 + 0x764C);
    func_0214efb4(arg0 + 0x4358, 0x15, 0x1C, func_02017a34);
    *(void **) (arg0 + 0x2510) = data_0217c628;
    func_020213d0(arg0 + 0x2510);
    func_020052d0(arg0 + 0x2528);
    func_020052d4(arg0 + 0x251C);
    func_02016b54(arg0);
    return arg0;
}
}
