#include "m2c.h"

typedef struct Arc {
    u8 pad0[8];
    u32 size;
    u8 pad1[0x2C];
    s32 base;
    u32 tbl[1];
} Arc;

extern u8 func_020a9684;
s32 func_020bec74(Arc *, u32);
s32 func_020bec38(Arc *);
s32 func_020a8cd4(s32, s32, void *, Arc *, u32);
s32 func_020a8a00(s32, s32, s32, s32);
void func_020bb888(s32, s32);
void func_020bec40(Arc *, u32, s32);

s32 func_020a96cc(Arc *arc, u32 idx, s32 src, s32 heap) {
    s32 len;
    s32 start;
    s32 buf;
    u32 last;
    u32 *e;
    if (func_020bec74(arc, idx) != 0) {
        return 1;
    }
    last  = func_020bec38(arc);
    e     = (u32 *) ((u8 *) arc + (arc->base + idx) * 4);
    start = e[0x3C / 4];
    len   = ((idx < last - 1) ? e[0x40 / 4] : arc->size) - start;
    if (heap == 0) {
        return 0;
    }
    buf = func_020a8cd4(heap, len + 0x20, &func_020a9684, arc, idx);
    if (buf == 0) {
        return 0;
    }
    if (len != func_020a8a00(src, buf, len, start)) {
        return 0;
    }
    func_020bb888(buf, len);
    func_020bec40(arc, idx, buf);
    return 1;
}
