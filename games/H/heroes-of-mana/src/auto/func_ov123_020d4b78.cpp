/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Obj {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
};

struct Ent {
    u8 pad[4];
    u16 ids[3];
    u16 key;
};

extern "C" {
extern u8 *data_ov123_020e47e8;
extern Ent data_ov123_020d9680[];
s32 *func_0202f470(s32);
void func_0202f49c(s32 *);
void func_ov123_020ce97c(void);
void func_ov123_020ce98c(void);
s32 func_ov123_020ce9bc(s32, s32);
s32 func_ov123_020d4b78(s32 arg0);
}

struct Vec {
    s32 cap;
    s32 size;
    s32 *data;
    Vec() :
        cap(0),
        size(0),
        data(0) {}
    ~Vec() {
        func_0202f49c(data);
    }
    void push(s32 val) {
        s32 n = size + 1;
        if (cap < n) {
            s32 *na;
            s32 nc = cap + (cap >> 1);
            if (nc <= n) {
                nc = n;
            }
            na     = func_0202f470(nc << 2);
            s32 *d = na;
            s32 *s = data;
            for (s32 k = 0; k < size; k++) {
                *d++ = *s++;
            }
            func_0202f49c(data);
            cap  = nc;
            data = na;
        }
        data[size++] = val;
    }
};

s32 func_ov123_020d4b78(s32 arg0) {
    Vec v;
    s32 i;
    s32 j;
    s32 val;
    Ent *e;

    ((Obj *) (data_ov123_020e47e8 + 0xefc))->f2c();
    func_ov123_020ce97c();
    for (i = 0; i < 0x1e; i++) {
        func_ov123_020ce98c();
        if (arg0 == data_ov123_020d9680[i].key) {
            e = &data_ov123_020d9680[i];
            for (j = 0; j < 3; j++) {
                val = e->ids[j];
                if (val != 0) {
                    v.push(val);
                }
            }
            break;
        }
    }
    if (v.size <= 0) {
        return 0;
    }
    s32 idx = func_ov123_020ce9bc(0, v.size - 1);
    return v.data[idx];
}
