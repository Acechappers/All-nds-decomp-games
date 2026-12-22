#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
};
struct G {
    u8 pad[0x24];
    u8 *a;
    u8 *b;
};
extern "C" {
extern s8 data_02192db8[];
extern G data_021ce528;
extern u8 data_02192f30[], data_02192f62[], data_02192f94[], data_02192fc6[];
extern u8 data_0215c3b8[], data_0215c41c[], data_0215c480[], data_0215c4e4[];
void func_020c99d8(s32 n) {
    Clock c;
    c.vt  = data_02192db8;
    u32 s = (((C *) &c)->v2() / 1080000) % 4;
    if (n == 0) {
        switch (s) {
            case 0:
            case 2:
                data_021ce528.a = data_02192f30;
                data_021ce528.b = data_0215c3b8;
                break;
            case 1:
                data_021ce528.a = data_02192f62;
                data_021ce528.b = data_0215c41c;
                break;
            case 3:
                data_021ce528.a = data_02192f94;
                data_021ce528.b = data_0215c480;
                break;
        }
    } else {
        data_021ce528.a = data_02192fc6;
        data_021ce528.b = data_0215c4e4;
    }
}
}
