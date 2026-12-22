#include "m2c.h"
struct E {
    u8 p0[6];
    s16 cnt;
    u8 p8[0x14 - 8];
    s8 done;
    u8 p15[3];
};
struct G {
    u8 p[0x5E64];
    E e[3];
};
struct M {
    void *vt;
    s32 id;
    u32 pad[8];
};
extern "C" {
extern G *data_021c8c5c;
extern u8 data_0217c7e8[];
extern void func_02002228(void *, void *);
static inline E *get(s32 id) {
    return &data_021c8c5c->e[id - 0x34];
}
static inline void add(s32 i) {
    E *e  = get(i);
    s32 v = e->cnt + 1;
    if (v > 0x3E8) {
        v = 0x3E8;
    }
    e->cnt = v;
}
s32 func_0210786c(s32 id, void *target) {
    switch (id) {
        case 0x34:
            if (get(id)->done) {
                return 0;
            }
            get(id)->done = 1;
            break;
        case 0x35:
            if (get(id)->done) {
                return 0;
            }
            get(id)->done = 1;
            break;
        case 0x36:
            if (get(id)->done) {
                return 0;
            }
            get(id)->done = 1;
            break;
    }
    add(id);
    M m;
    m.vt = data_0217c7e8;
    m.id = 0x10;
    func_02002228(target, &m);
    return 1;
}
}
