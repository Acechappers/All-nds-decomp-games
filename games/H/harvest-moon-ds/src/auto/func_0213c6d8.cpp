/* compiler: 1.2/sp2p3 */
#include "m2c.h"
struct Mgr {
    u8 p[0x118];
    s32 cnt;
};
struct N {
    u32 a, b;
    Mgr *mgr;
    s32 id, n;
    void *buf[6];
    void *heap;
};
struct L {
    u8 p[0x494];
    u8 q[0x18];
    u8 list[1];
};
extern "C" {
extern u8 data_022c678c[], data_022c62e0[];
extern u8 *data_022c5f28;
extern N *func_02138668(void *, N *);
extern void func_021417d0(void *, s32, void *);
extern void func_02138680(void *, N *);
extern void func_0213c8d8(N *);
extern N *func_0213c910(void);
extern void func_021387d0(void *, N *);
extern void func_0214015c(void *);
void func_0213c6d8(s32 id, s32 n, void **src, void *heap, s32 unused, Mgr *mgr) {
    if (mgr->cnt >= 2) {
        N *p = func_02138668(data_022c678c, 0);
        for (; p != 0; p = func_02138668(data_022c678c, p)) {
            if (p->mgr == mgr) {
                break;
            }
        }
        for (s32 i = 0; i < p->n; i++) {
            func_021417d0(p->buf[i], 0, p->heap);
        }
        func_02138680(data_022c678c, p);
        mgr->cnt--;
        func_0213c8d8(p);
    }
    N *q   = func_0213c910();
    q->mgr = mgr;
    q->id  = id;
    q->n   = n;
    for (s32 i = 0; i < n; i++) {
        q->buf[i] = src[i];
    }
    q->heap = heap;
    u8 *h   = data_022c62e0;
    if (id == 0 && data_022c5f28 != 0) {
        h = data_022c5f28;
    }
    mgr->cnt++;
    func_021387d0(h + 0x4AC, q);
    func_0214015c(h + 0x494);
}
}
