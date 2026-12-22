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
void func_02016d98(void *);                      /* extern */
void func_02024740(void *);                      /* extern */
void func_020c8b34(void *);                      /* extern */
void func_020c8b40(s32);                         /* extern */
extern s32 data_0217c538;
extern s32 data_0217c648;

s8 *func_0206e1ec(s8 *arg0) {
    M2C_FIELD(arg0, void **, 0x2BC0) = &data_0217c538;
    if (((VC0 *) (arg0 + 0x2BC0))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x2BC8));
        M2C_FIELD(arg0, s32 *, 0x2BC4) = 0;
    }
    func_02008aec(arg0 + 0x2BB4);
    func_020052d4(arg0 + 0x2BA8);
    func_02008aec(arg0 + 0x25F4);
    func_020052d4(arg0 + 0x25E8);
    M2C_FIELD(arg0, void **, 0x2520) = &data_0217c648;
    func_02024740(arg0 + 0x2520);
    func_02016d98(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
