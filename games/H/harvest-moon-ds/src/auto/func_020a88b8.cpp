#include "m2c.h"

extern "C" s32 data_02191514[];
typedef struct {
    u32 kind : 3;
    u32 r : 29;
    u8 p[0x14];
} E;
typedef struct {
    u8 pad[0x5EAC];
    E e[1];
} G;
extern "C" G *data_021c8c5c;

inline void *operator new(unsigned long, void *p) {
    return p;
}
extern "C" s32 data_02191974[];
extern "C" s32 data_02191860[];
extern "C" s32 data_02191638[];
extern "C" s32 data_02191524[];
extern "C" s32 data_02191cb0[];
extern "C" s32 data_02191dc4[];
struct Base {
    s32 *vt;
    s32 id;
    Base(s32 i) {
        vt = data_02191dc4;
        id = i;
    }
};
struct A : Base {
    A(s32 i) :
        Base(i) {
        vt = data_02191974;
    }
};
struct B : Base {
    B(s32 i) :
        Base(i) {
        vt = data_02191860;
    }
};
struct C : Base {
    C(s32 i) :
        Base(i) {
        vt = data_02191638;
    }
};
struct D : Base {
    D(s32 i) :
        Base(i) {
        vt = data_02191524;
    }
};
struct F : Base {
    F(s32 i) :
        Base(i) {
        vt = data_02191cb0;
    }
};

extern "C" s32 *func_020a88b8(s32 *arg0, s32 arg1) {
    arg0[0] = (s32) data_02191514;
    switch (data_021c8c5c->e[arg1 - 0x37].kind) {
        case 1:
            new(arg0 + 1) A(arg1);
            break;
        case 2:
            new(arg0 + 1) B(arg1);
            break;
        case 3:
            new(arg0 + 1) C(arg1);
            break;
        case 4:
            new(arg0 + 1) D(arg1);
            break;
        default:
            new(arg0 + 1) F(arg1);
            break;
    }
    return arg0;
}
