#include "m2c.h"
class B {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u32 *bits();
};
class A {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void *at(s32);
};
extern "C" {
extern u8 *data_021c8c5c;
s32 func_020aafe4(s32);
s32 func_020aaf08(s32);
s32 func_020ab0ac(s32 id) {
    u8 *p = data_021c8c5c + 0x72C0;
    u32 i = func_020aafe4(id);
    switch (func_020aaf08(id)) {
        case 0: {
            u32 *b = ((B *) (p + 0xA8))->bits();
            u32 sh = i & 0x1F;
            u32 w  = b[i >> 5];
            if (w & (1 << sh)) {
                return 1;
            }
            return 0;
        }
        case 1:
            return *(u8 *) ((A *) (p + 0xBC))->at(i);
        case 2:
            return *(s16 *) ((A *) (p + 0x104))->at(i);
        case 3:
            return *(s32 *) ((A *) (p + 0xF0))->at(i);
    }
    return -1;
}
}
