#include "m2c.h"
class VC {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
extern s8 data_02192db8[];
extern s8 *data_021c8c5c;
}
struct Clock {
    s8 *vt;
    inline Clock() {
        vt = data_02192db8;
    }
    inline u32 get() {
        return ((VC *) this)->v2();
    }
};
struct E {
    u8 on : 1;
    u8 rest : 7;
    u8 state;
    u8 pad[8];
    u8 f;
    u8 pad2;
};
extern "C" {
void func_020e7bdc(void *, s32);
void func_020e82d0(void *, s32);
void func_020e84a4(void *, s32);
void func_020e8948(void *, s32);
void func_020e8af8(void *, s32);
void func_020e8c0c(void *, s32);
void func_020e8c10(void *, s32);
s16 *func_020f3610(void *);
void func_020f368c(void *, s32);
void func_020f36c4(void *, s32);
void func_020f3754(void *, s32);
void func_020e433c(s8 *self, s32 a) {
    E *e = (E *) (data_021c8c5c + 0x5A54) + (*(s32 *) (self + 4) - 0x53);
    if (!e->on) {
        return;
    }
    Clock c;
    s32 hour = (c.get() / 1500) % 24;
    s32 min  = (c.get() / 25) % 60;
    if (e->f < 5) {
        e->f = 5;
    }
    if (hour == 0x15 && min == 1) {
        e->f = 0xA;
    }
    if ((u8) (e->f + 0xF0) <= 2) {
        s32 v;
        s32 w;
        e->f = 0xB;
        func_020f3754(self, *(s8 *) (self + 0x4D));
        if (*(u8 *) (self + 0xA)) {
            v = *(s32 *) (self + 0x10) >> 8;
        } else {
            v = func_020f3610(self)[0];
        }
        func_020f368c(self, v);
        if (*(u8 *) (self + 0xA)) {
            w = *(s32 *) (self + 0x14) >> 8;
        } else {
            w = func_020f3610(self)[1];
        }
        func_020f36c4(self, w);
    } else if ((u8) (e->f + 0xF5) <= 1) {
        e->f = 5;
    }
    switch (e->state) {
        case 0:
            func_020e7bdc(self, a);
            break;
        case 1:
            func_020e82d0(self, a);
            break;
        case 2:
            func_020e84a4(self, a);
            break;
        case 3:
            func_020e8948(self, a);
            break;
        case 4:
            func_020e8af8(self, a);
            break;
        case 5:
            func_020e8c0c(self, a);
            break;
        case 6:
            func_020e8c10(self, a);
            break;
    }
}
}
