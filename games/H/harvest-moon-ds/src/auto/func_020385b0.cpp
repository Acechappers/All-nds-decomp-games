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
void func_020257dc(void *);                      /* extern */
void func_020c8b34(void *);                      /* extern */
void func_020c8b40(s32);                         /* extern */
void func_0214efb4(s32, s32, s32, s32);
extern s32 data_0217c538;
extern s32 data_021c775c;
void func_02017a08();
void func_02017a34();

s8 *func_020385b0(s8 *arg0) {
    data_021c775c = 0;
    func_0214efb4((s32) (arg0 + 0x2EFC), 6, 0x1C, (s32) func_02017a34);
    func_0214efb4((s32) (arg0 + 0x2BE4), 0x12, 0x2C, (s32) func_02017a08);
    M2C_FIELD(arg0, void **, 0x2B60) = &data_0217c538;
    if (((VC0 *) (arg0 + 0x2B60))->v9() == 0) {
        func_020c8b40(M2C_FIELD(arg0, s32 *, 0x2B68));
        M2C_FIELD(arg0, s32 *, 0x2B64) = 0;
    }
    func_02008aec(arg0 + 0x2B54);
    func_020052d4(arg0 + 0x2B48);
    func_02008aec(arg0 + 0x2594);
    func_020052d4(arg0 + 0x2588);
    func_020257dc(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
