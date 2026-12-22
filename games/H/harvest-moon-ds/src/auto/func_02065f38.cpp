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

void func_020052d4(void *);
void func_02008aec(void *);
void func_02016d98(void *);
void func_02024740(void *);
void func_020c8b40(s32);
void func_0214efb4(void *, s32, s32, void *);
extern s8 data_0217c538[];
extern s8 data_0217c648[];
extern s8 func_02017a34[];

s8 *func_02065f38(s8 *arg0) {
    *(void **) (arg0 + 0x3B7C) = data_0217c538;
    if (((VC *) (arg0 + 0x3B7C))->v9() == 0) {
        func_020c8b40(*(s32 *) (arg0 + 0x3B84));
        *(s32 *) (arg0 + 0x3B80) = 0;
    }
    func_02008aec(arg0 + 0x3B70);
    func_020052d4(arg0 + 0x3B64);
    func_02008aec(arg0 + 0x35B0);
    func_020052d4(arg0 + 0x35A4);
    func_0214efb4(arg0 + 0x320C, 0x1C, 0x1C, func_02017a34);
    func_0214efb4(arg0 + 0x2EFC, 0x1C, 0x1C, func_02017a34);
    func_0214efb4(arg0 + 0x2BEC, 0x1C, 0x1C, func_02017a34);
    func_0214efb4(arg0 + 0x28DC, 0x1C, 0x1C, func_02017a34);
    func_0214efb4(arg0 + 0x25CC, 0x1C, 0x1C, func_02017a34);
    *(void **) (arg0 + 0x2510) = data_0217c648;
    func_02024740(arg0 + 0x2510);
    func_02016d98(arg0);
    return arg0;
}
}
