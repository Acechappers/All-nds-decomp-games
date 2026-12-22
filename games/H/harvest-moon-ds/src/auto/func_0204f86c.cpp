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

void func_020052d4(void *);                      /* extern */
void func_02008aec(void *);                      /* extern */
void func_020172e8(void *);                      /* extern */
void func_02024740(void *);                      /* extern */
void func_020c8b34(void *);                      /* extern */
void func_020c8b40(s32);                         /* extern */
extern s32 data_0217c538;
extern s32 data_0217c648;

s8 *func_0204f86c(s8 *arg0) {
    M2C_FIELD(arg0, void **, 0x29E4) = &data_0217c538;
    if (((VC0 *) (arg0 + 0x29E4))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x29EC));
        M2C_FIELD(arg0, s32 *, 0x29E8) = 0;
    }
    func_02008aec(arg0 + 0x29D8);
    func_020052d4(arg0 + 0x29CC);
    func_02008aec(arg0 + 0x2418);
    func_020052d4(arg0 + 0x240C);
    M2C_FIELD(arg0, void **, 0x23B4) = &data_0217c648;
    func_02024740(arg0 + 0x23B4);
    func_020172e8(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
