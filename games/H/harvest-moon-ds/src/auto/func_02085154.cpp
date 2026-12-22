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
void func_020052d0(void *);
void func_020052d4(void *);
void func_02008aec(void *);
void func_020172e8(void *);
void func_020c8b34(void *);
extern s32 data_0217c538;
s8 *func_02085154(s8 *arg0) {
    M2C_FIELD(arg0, s32 **, 0x35ac) = &data_0217c538;
    if (((VC0 *) (arg0 + 0x35ac))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x35b4));
        M2C_FIELD(arg0, s32 *, 0x35b0) = 0;
    }
    func_02008aec(arg0 + 0x35a0);
    func_020052d4(arg0 + 0x3594);
    func_02008aec(arg0 + 0x2fe0);
    func_020052d4(arg0 + 0x2fd4);
    M2C_FIELD(arg0, s32 **, 0x2fc8) = &data_0217c538;
    if (((VC0 *) (arg0 + 0x2fc8))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x2fd0));
        M2C_FIELD(arg0, s32 *, 0x2fcc) = 0;
    }
    func_020052d0(arg0 + 0x23c4);
    func_020052d4(arg0 + 0x23b8);
    func_020172e8(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
