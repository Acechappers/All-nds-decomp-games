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

void func_020052d4(void *);                      /* extern */
void func_02008aec(void *);                      /* extern */
void func_02024740(void *);                      /* extern */
void func_020641a8(void *);                      /* extern */
void func_02064b40(void *);                      /* extern */
void func_020658bc(void *);                      /* extern */
void func_020c8b34(void *);                      /* extern */
void func_020c8b40(s32);                         /* extern */
void func_0214efb4(void *, s32, s32, void *); /* extern */
extern s8 data_0217c538[];
extern s8 data_0217c648[];
extern s8 func_02004534[];
extern s8 func_0200453c[];

s8 *func_0205edf4(s8 *arg0) {
    func_0214efb4(arg0 + 0x328C, 5, 0x30, func_02004534);
    *(void **) (arg0 + 0x3280) = data_0217c648;
    func_02024740(arg0 + 0x3280);
    func_0214efb4(arg0 + 0x3190, 5, 0x30, func_02004534);
    *(void **) (arg0 + 0x3184) = data_0217c648;
    func_02024740(arg0 + 0x3184);
    func_0214efb4(arg0 + 0x3124, 2, 0x30, func_02004534);
    *(void **) (arg0 + 0x3118) = data_0217c648;
    func_02024740(arg0 + 0x3118);
    func_0214efb4(arg0 + 0x30B8, 2, 0x30, func_02004534);
    *(void **) (arg0 + 0x30AC) = data_0217c648;
    func_02024740(arg0 + 0x30AC);
    *(void **) (arg0 + 0x3070) = data_0217c648;
    func_02024740(arg0 + 0x3070);
    func_0214efb4(arg0 + 0x2DD0, 0xE, 0x30, func_02004534);
    func_0214efb4(arg0 + 0x2D28, 0xE, 0xC, func_0200453c);
    *(void **) (arg0 + 0x2CEC) = data_0217c648;
    func_02024740(arg0 + 0x2CEC);
    func_020641a8(arg0 + 0x2B78);
    func_02064b40(arg0 + 0x29C4);
    *(void **) (arg0 + 0x2994) = data_0217c538;
    if (((VC *) (arg0 + 0x2994))->v9() == 0) {
        func_020c8b40(*(s32 *) (arg0 + 0x299C));
        *(s32 *) (arg0 + 0x2998) = 0;
    }
    func_02008aec(arg0 + 0x2988);
    func_020052d4(arg0 + 0x297C);
    func_02008aec(arg0 + 0x23C8);
    func_020052d4(arg0 + 0x23BC);
    func_020658bc(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
