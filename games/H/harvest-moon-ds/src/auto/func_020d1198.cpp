#include "m2c.h"
typedef struct C4 {
    s16 a;
    s8 b;
    s8 c;
} C4;
class VSub {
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
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual C4 v21(s32);
    virtual void v22();
    virtual void v23();
    virtual s32 v24();
    virtual s32 v25();
    virtual void v26(s32);
};
typedef struct Sub {
    void *vt;
} Sub;
typedef struct Obj {
    void *unk_0;
    Sub sub;
    s32 unk_8;
} Obj;
typedef struct R {
    s32 unk_0;
    s32 id;
} R;
extern "C" void func_020a88b8(Obj *, s32);
extern "C" void func_020a89c4(Obj *);
extern "C" s32 func_020d0df0(s32);
extern "C" R *func_020d34d8(s32, s32);
static inline C4 getPos(VSub *s) {
    return s->v21(-1);
}
extern "C" {
s32 func_020d1198(s32 arg0, C4 *pos, s32 *x, s32 *y) {
    Obj o;
    C4 c;
    s32 idx = func_020d0df0(arg0);
    if (idx == -1) {
        return 0;
    }
    func_020a88b8(&o, func_020d34d8(arg0, idx)->id);
    c    = getPos((VSub *) &o.sub);
    *pos = c;
    *x   = ((VSub *) &o.sub)->v24() << 8;
    *y   = ((VSub *) &o.sub)->v25() << 8;
    ((VSub *) &o.sub)->v26(0);
    func_020a89c4(&o);
    return 1;
}
}
