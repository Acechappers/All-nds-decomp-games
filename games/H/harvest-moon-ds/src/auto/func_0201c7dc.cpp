/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
extern "C" {
extern void func_0201738c(void *);
extern s32 func_0201b3ec(void *, void *, void *);
extern void func_0201cb4c(void *);
extern void func_0201e19c(void *, s32);
extern s32 func_0201e4b8(void *, s32);
extern void func_0202141c(void *);
extern void func_020c92e4(s32);
extern void func_020c9530(s32);
extern void func_0212d7e8(void *, s32, s32, s32, s32);
extern u8 data_02151734[];
extern u8 data_02151735[];
extern char data_0217f7fc[], data_0217f800[], data_022c4ccc[];
void func_0201c7dc(s8 *self) {
    s32 i;
    s32 any;
    func_0201738c(self);
    ((VC0 *) (self + 0x41F4))->v2();
    ((VC0 *) (self + 0x4224))->v2();
    func_0202141c(self + 0x23B4);
    if (func_0201b3ec(self + 0x4158, data_0217f7fc, data_0217f800) != 0) {
        *(s32 *) (self + 0x4330) = data_02151734[*(s32 *) (self + 0x4158) * 2] << 8;
        *(s32 *) (self + 0x4334) = data_02151735[*(s32 *) (self + 0x4158) * 2] << 8;
        ((VC0 *) (self + 0x432C))->v2();
    }
    if (*(u8 *) (self + 0x4169) != 0) {
        func_0201cb4c(self);
        *(u8 *) (self + 0x4169) = 0;
    }
    any = 0;
    i   = 0x18;
    do {
        func_0201e19c(self, i);
        if ((any | func_0201e4b8(self, i)) != 0) {
            any = 1;
        } else {
            any = 0;
        }
        func_0212d7e8(data_022c4ccc, 0, 0, (((i - 3) * 0x1C) + (s32) (self + 0x4378) + 4), 1);
        i++;
    } while (i <= 0x29);
    if (any == 0) {
        return;
    }
    func_020c9530(1);
    func_020c92e4(1);
}
}
