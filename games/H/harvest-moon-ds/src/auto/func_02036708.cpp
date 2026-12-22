#include "m2c.h"
struct Sub;
typedef struct SubVt {
    void *unk_0[4];
    s32 (*v4)(struct Sub *);
} SubVt;
typedef struct Sub {
    SubVt *vt;
} Sub;
typedef struct Obj {
    void *unk_0;
    Sub sub;
    s32 unk_8;
} Obj;
class VSub {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4();
};
extern "C" void func_020a88b8(Obj *, s32);
extern "C" void func_020a89c4(Obj *);
extern "C" s32 func_020a8a28(Obj *);
extern "C" {
s32 func_02036708(s32 arg0, s32 *arg1, s32 *arg2) {
    Obj o;
    s32 n = 0;
    s32 i;
    for (i = 0x37; i < 0x53; i++) {
        func_020a88b8(&o, i);
        if (((VSub *) &o.sub)->v4() == 5) {
            func_020a89c4(&o);
            continue;
        }
        if (arg0 == func_020a8a28(&o)) {
            if (arg1 != NULL) {
                arg1[n] = i;
            }
            n++;
        }
        func_020a89c4(&o);
    }
    if (arg2 != NULL) {
        *arg2 = n;
    }
    return n;
}
}
