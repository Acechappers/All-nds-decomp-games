#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
extern "C" {
extern void func_02004b0c(void *, u8);
extern s32 func_0201737c();
extern s32 func_020c5794(s32);
extern void func_020c62fc(s32, s32, s32);
extern s32 func_020c7660(s32);
extern void func_020ca11c(s32, s32);
extern void func_0212ea20(void *, s32, s32);
extern s32 func_0212ffc8(s8 *);
extern u8 data_021c8cd1;

s32 func_02025864(s8 *arg0, s8 *arg1) {
    s32 r;
    s32 v;
    s32 w;
    r = func_0201737c();
    if (r == 0 && func_020c7660(0) == 0 && func_020c5794(0x76A) == 0) {
        if (func_0212ffc8(arg1 + 8) == 0 && ((u8 *) arg1)[0xC88] == 0 && ((u8 *) arg1)[0xC89] == 0) {
            ((V *) (arg0 + 0x23C0))->v3();
            ((V *) (arg0 + 0x2400))->v3();
            ((V *) (arg0 + 0x2440))->v3();
            ((V *) (arg0 + 0x2480))->v3();
            ((V *) (arg0 + 0x24C0))->v3();
            if (*(s32 *) (arg0 + 0x23fc) == 1) {
                if (*(s32 *) (arg0 + 0x2500) == *(s32 *) (arg0 + 4)) {
                    *(s32 *) (arg0 + 0x2500) = 1;
                    func_020ca11c(0x6D, 2);
                    if (*(s32 *) (arg0 + 0x2500) != *(s32 *) (arg0 + 4)) {
                        func_020c62fc(6, 1, 0);
                    }
                }
                return 1;
            }
            if (*(s32 *) (arg0 + 0x243c) == 1) {
                if (*(s32 *) (arg0 + 0x2500) == *(s32 *) (arg0 + 4)) {
                    *(s32 *) (arg0 + 0x2500) = 2;
                    func_020ca11c(0x6D, 2);
                    if (*(s32 *) (arg0 + 0x2500) != *(s32 *) (arg0 + 4)) {
                        func_020c62fc(6, 1, 0);
                    }
                }
                return 1;
            }
            if (*(s32 *) (arg0 + 0x247c) == 1) {
                if (*(s32 *) (arg0 + 0x2500) == *(s32 *) (arg0 + 4)) {
                    *(s32 *) (arg0 + 0x2500) = 3;
                    func_020ca11c(0x6D, 2);
                    if (*(s32 *) (arg0 + 0x2500) != *(s32 *) (arg0 + 4)) {
                        func_020c62fc(6, 1, 0);
                    }
                }
                return 1;
            }
            if (*(s32 *) (arg0 + 0x24bc) == 1) {
                if (*(s32 *) (arg0 + 0x2500) == *(s32 *) (arg0 + 4)) {
                    *(s32 *) (arg0 + 0x2500) = 5;
                    func_020ca11c(0x6D, 2);
                    if (*(s32 *) (arg0 + 0x2500) != *(s32 *) (arg0 + 4)) {
                        func_020c62fc(6, 1, 0);
                    }
                }
                return 1;
            }
            if (*(s32 *) (arg0 + 0x24fc) == 1) {
                if (*(s32 *) (arg0 + 0x2500) == *(s32 *) (arg0 + 4)) {
                    *(s32 *) (arg0 + 0x2500) = 0x32;
                    func_020ca11c(0x6D, 2);
                    if (*(s32 *) (arg0 + 0x2500) != *(s32 *) (arg0 + 4)) {
                        func_020c62fc(6, 1, 0);
                    }
                }
                return 1;
            }
            if (((u8 *) arg0)[0x2580] != 0) {
                ((V *) (arg0 + 0x2510))->v3();
                if (*(s32 *) (arg0 + 0x254C) == 1) {
                    if (data_021c8cd1 == 0) {
                        v = 1;
                    } else {
                        v = 0;
                    }
                    func_02004b0c(arg0 + 0x2554, data_021c8cd1 = v);
                    if (data_021c8cd1 != 0) {
                        w = 2;
                    } else {
                        w = 1;
                    }
                    func_0212ea20(arg0 + 0x2524, w, 0);
                    return 1;
                }
            }
        }
    }
    return r;
}
}
