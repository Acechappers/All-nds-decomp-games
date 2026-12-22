#include "m2c.h"
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
    virtual void d4();
    virtual s32 v5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual s32 v13();
    virtual s32 v14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual s32 v18();
};
struct H {
    s32 a;
    s32 obj[2];
};
extern "C" {
s32 func_020b9fc0(void);
s32 func_020b9fa0(void);
s32 func_020ab7a0(void);
void func_020a88b8(void *, s32);
s32 func_020a8a28(void *);
void func_020a89c4(void *);
s32 func_020ee580(s32 n) {
    if (n < 0x37) {
        switch (n) {
            case 1: {
                s32 a = func_020b9fc0();
                n     = a + (func_020b9fa0() * 3 + 0x61);
                break;
            }
            case 11:
                n = func_020ab7a0() ? 0x71 : 0x70;
                break;
            case 12:
                n = func_020ab7a0() ? 0x73 : 0x72;
                break;
        }
    } else if (n < 0x53) {
        H h;
        s32 r;
        func_020a88b8(&h, n);
        switch (func_020a8a28(&h)) {
            case 1:
                switch (((VB *) h.obj)->v3()) {
                    case 2:
                        r = 0;
                        break;
                    case 1:
                        r = 1;
                        break;
                    case 0:
                        r = 2;
                        break;
                    case 3:
                        r = 3;
                        break;
                }
                r += ((VB *) h.obj)->v18() * 4;
                break;
            case 2:
                r = 0xC;
                if (((VB *) h.obj)->v3() == 0) {
                    if (((VB *) h.obj)->v5()) {
                        r = 0x10;
                    } else if (((VB *) h.obj)->v13()) {
                        r = 0xD;
                    } else {
                        r = ((VB *) h.obj)->v14() ? 0xF : 0xE;
                    }
                }
                break;
            case 3:
                r = ((VB *) h.obj)->v3() == 0 ? 0x12 : 0x11;
                break;
            case 4:
                r = ((VB *) h.obj)->v3() == 0 ? 0x14 : 0x13;
                break;
        }
        n = r + 0x37;
        func_020a89c4(&h);
    } else if (n < 0xA7) {
        s32 k = n - 0x53;
        s32 q = k / 12;
        s32 m = k % 12;
        n     = m == 0 ? q + 0x4C : q + 0x53;
    } else if (n < 0xAF) {
        n -= 0x4D;
    } else {
        n = 0;
    }
    return n;
}
}
