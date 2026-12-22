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
void func_020172e8(void *);
void func_02024740(void *);
void func_02025060(void *);
void func_020c8b34(void *);
void func_020c8b40(s32);
void func_0214efb4(void *, s32, s32, void *);
extern s8 data_0217c538[];
extern s8 data_0217c648[];
extern s8 data_0217cc0c[];
extern s8 data_02189df0[];
extern s8 func_0204cc90[];

s8 *func_0204cdc0(s8 *arg0) {
    *(void **) (arg0 + 0)      = data_02189df0;
    *(s16 *) 0x04001050        = 0;
    *(void **) (arg0 + 0x2DB8) = data_0217cc0c;
    func_02025060(arg0 + 0x2DB8);
    *(void **) (arg0 + 0x2D84) = data_0217c538;
    if (((VC *) (arg0 + 0x2D84))->v9() == 0) {
        func_020c8b40(*(s32 *) (arg0 + 0x2D8C));
        *(s32 *) (arg0 + 0x2D88) = 0;
    }
    func_02008aec(arg0 + 0x2D78);
    func_020052d4(arg0 + 0x2D6C);
    func_02008aec(arg0 + 0x27B8);
    func_020052d4(arg0 + 0x27AC);
    func_0214efb4(arg0 + 0x248C, 0x19, 0x20, func_0204cc90);
    *(void **) (arg0 + 0x2444) = data_0217c648;
    func_02024740(arg0 + 0x2444);
    *(void **) (arg0 + 0x23B4) = data_0217c648;
    func_02024740(arg0 + 0x23B4);
    func_020172e8(arg0);
    func_020c8b34(arg0);
    return arg0;
}
}
