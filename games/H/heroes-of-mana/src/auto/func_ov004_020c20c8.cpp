/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" {
void *func_0202f470(s32);
void func_0202f49c(void *);
}

struct Obj {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual s32 v24();
    virtual void v28();
};

struct Big {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
};

struct PVec {
    s32 cap;
    s32 size;
    Obj **data;

    PVec() :
        cap(0),
        size(0),
        data(0) {}
    ~PVec() {
        func_0202f49c(data);
    }
    void push_back(Obj *o) {
        if (cap < size + 1) {
            Obj **p;
            s32 newcap = cap + (cap >> 1);
            if (newcap <= size + 1) {
                newcap = size + 1;
            }
            p         = (Obj **) func_0202f470(newcap * 4);
            Obj **dst = p;
            Obj **src = data;
            for (s32 j = 0; j < size; j++) {
                *dst++ = *src++;
            }
            func_0202f49c(data);
            cap  = newcap;
            data = p;
        }
        data[size++] = o;
    }
    void erase(s32 i) {
        if (i >= 0 && i < size) {
            s32 n     = size - 1 - i;
            Obj **dst = data + i;
            Obj **src = data + (i + 1);
            for (s32 j = 0; j < n; j++) {
                *dst++ = *src++;
            }
            size--;
        }
    }
};

struct Ent {
    s32 w0;
    u8 b4;
    s32 w8;
};

struct EVec {
    s32 cap;
    s32 size;
    Ent *data;
};

struct BVec {
    s32 cap;
    s32 size;
    Big **data;
};

struct Mgr {
    u8 pad0[0x14];
    Big *p14;
    Big *p18;
    BVec v1c;
    u8 pad28[0x10];
    s32 c38;
    s32 c3c;
    s32 c40;
    PVec v44;
    EVec v50;

    void f20c20c8();
    void f20c2378(s32);
    void f20c2494(Obj *);
    void f20c2538(s32, u8, s32);
    s32 f20c1ff0();
    s32 f20c2608();
};

extern "C" {
void func_ov004_020c2378(Mgr *, s32);
void func_ov004_020c2494(Mgr *, Obj *);
void func_ov004_020c2538(Mgr *, s32, u8, s32);
s32 func_ov004_020c1ff0(Mgr *);
s32 func_ov004_020c2608(Mgr *);
void func_ov004_020c20c8(Mgr *m);
}

void func_ov004_020c20c8(Mgr *m) {
    s32 k;
    Obj *o;
    s32 i;
    Obj **p;
    m->c40++;
    func_ov004_020c2378(m, m->c40);
    PVec v;
    for (i = 0; i < m->v44.size; i++) {
        o = m->v44.data[i];
        if (o->v24() != 0) {
            if (v.cap < v.size + 1) {
                s32 newcap = v.cap + (v.cap >> 1);
                if (newcap <= v.size + 1) {
                    newcap = v.size + 1;
                }
                p         = (Obj **) func_0202f470(newcap * 4);
                Obj **dst = p;
                Obj **src = v.data;
                for (s32 j = 0; j < v.size; j++) {
                    *dst++ = *src++;
                }
                func_0202f49c(v.data);
                v.cap  = newcap;
                v.data = p;
            }
            v.data[v.size++] = o;
            m->v44.erase(i);
            i--;
        }
    }
    for (i = 0; i < v.size; i++) {
        func_ov004_020c2494(m, v.data[i]);
        if (v.data[i] != 0) {
            v.data[i]->v4();
        }
    }
    v.size = 0;
    for (k = 0; k < m->v50.size; k++) {
        func_ov004_020c2538(m, m->v50.data[k].w0, m->v50.data[k].b4, m->v50.data[k].w8);
    }
    m->v50.size = 0;
    for (i = 0; i < m->v44.size; i++) {
        m->v44.data[i]->v28();
    }
    if (m->p18 != 0) {
        m->p18->v60();
    }
    for (i = 0; i < m->v1c.size; i++) {
        m->v1c.data[i]->v60();
    }
    m->p14->v8();
    if (func_ov004_020c1ff0(m) != 0 && func_ov004_020c2608(m) != 0) {
        m->c3c++;
        if (m->c3c >= m->c38) {
            m->c3c = -1;
            m->c40 = -1;
        }
    }
}
