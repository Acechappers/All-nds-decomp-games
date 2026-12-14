/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Key {
    const s8 *p;
    s32 len;
    Key() {}
    Key(const s8 *s) {
        p = s;
        for (len = 0; len < 0x10000; len++) {
            if (s[len] == 0) {
                break;
            }
        }
    }
    s32 operator==(const Key &o) const {
        s32 i;
        if (len != o.len) {
            return 0;
        }
        for (i = 0; i < len; i++) {
            if (p[i] != o.p[i]) {
                return 0;
            }
        }
        return 1;
    }
};

struct Stream;

struct Item {
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual void fc();
    virtual void f10();
    virtual void load(Stream *s);
};

struct Node {
    virtual s8 *getName();
    virtual Item *create();
};

struct Stream {
    s32 cap;
    s32 count;
    Item **arr;
};

extern s8 data_ov004_020cd6b0[];
extern s8 data_ov004_020cd6b8[];

extern "C" {
void func_ov004_020b9c84(Key *out, Stream *s);
s16 func_ov004_020b9cf4(Stream *s);
void func_ov004_020b9d44(Stream *s, s32 n);
Node *func_ov004_020b8e5c(Key *k);
void *func_0202f470(u32 size);
void func_0202f49c(void *p);
Item *null(Stream *s);
}

static inline void grow(Stream *s, s32 need) {
    s32 nc = s->cap + (s->cap >> 1);
    Item **buf;
    Item **src;
    Item **dst;
    s32 i;
    s32 n;
    if (nc <= need) {
        nc = need;
    }
    buf = (Item **) func_0202f470(nc * 4);
    n   = s->count;
    dst = buf;
    src = s->arr;
    for (i = 0; i < n; i++) {
        *dst++ = *src++;
    }
    func_0202f49c(s->arr);
    s->cap = nc;
    s->arr = buf;
}

Item *null(Stream *s) {
    Key name;
    Item *it;
    s32 idx;

    func_ov004_020b9c84(&name, s);
    if (Key(data_ov004_020cd6b0) == name) {
        return 0;
    }
    if (Key(data_ov004_020cd6b8) == name) {
        idx = func_ov004_020b9cf4(s);
        func_ov004_020b9d44(s, 2);
        return s->arr[idx];
    }
    {
        Node *n = func_ov004_020b8e5c(&name);
        if (n == 0) {
            return 0;
        }
        it = n->create();
    }
    if (s->cap < s->count + 1) {
        grow(s, s->count + 1);
    }
    s->arr[s->count++] = it;
    it->load(s);
    return it;
}
