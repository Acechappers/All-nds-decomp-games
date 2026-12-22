/* compiler: 1.2/base -proc arm946e -interworking */
#include "m2c.h"
typedef struct {
    s32 a, b, size;
    s32 pad[11];
    s32 base;
    s32 tbl[1];
} H;
typedef struct {
    s32 pad_00[15];
    s32 cur;
    s32 nxt;
} E;
s32 func_0213a214(s32, s32, s32, s32);
s32 func_0213aadc(s32, s32, void *, void *, u32);
void func_02140968(s32, s32);
s32 func_02142ca4(H *);
void func_02142cac(H *, u32, s32);
s32 func_02142ce0(void);
void func_0213ae88(void);
s32 func_0213ad94(H *h, u32 idx, s32 file, s32 heap) {
    u32 cnt;
    s32 next;
    E *e;
    s32 buf;
    s32 size;
    s32 ofs;
    if (func_02142ce0() != 0) {
        return 1;
    }
    cnt  = func_02142ca4(h);
    e    = (E *) ((s32 *) h + (h->base + idx));
    ofs  = e->cur;
    size = (idx < cnt - 1 ? e->nxt : h->size) - ofs;
    if (heap == 0) {
        return 0;
    }
    buf = func_0213aadc(heap, size + 0x20, func_0213ae88, h, idx);
    if (buf == 0) {
        return 0;
    }
    if (func_0213a214(file, buf, size, ofs) != size) {
        return 0;
    }
    func_02140968(buf, size);
    func_02142cac(h, idx, buf);
    return 1;
}
