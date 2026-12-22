/* compiler: 1.2/sp3  */
/* func_02090834 from dr-kawashima-s-brain-training-how-old-is/src/donor/func_02090834.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct Arc {
    u8 pad0[8];
    u32 size;
    u8 pad1[0x2C];
    s32 base;
    u32 tbl[1];
} Arc;
extern u8 func_02022f14;
extern s32 func_0200965c(Arc *, u32);
extern s32 func_020096dc(Arc *);
extern s32 func_02022bac(s32, s32, void *, Arc *, u32);
extern s32 func_020224dc(s32, s32, s32, s32);
extern void func_02006c70(s32, s32);
extern void func_020096a4(Arc *, u32, s32);
s32 func_02022e34(Arc *arc, u32 idx, s32 src, s32 heap) {
    s32 len;
    s32 start;
    s32 buf;
    u32 last;
    u32 *e;
    if (func_0200965c(arc, idx) != 0) {
        return 1;
    }
    last  = func_020096dc(arc);
    e     = (u32 *) ((u8 *) arc + (arc->base + idx) * 4);
    start = e[0x3C / 4];
    len   = ((idx < last - 1) ? e[0x40 / 4] : arc->size) - start;
    if (heap == 0) {
        return 0;
    }
    buf = func_02022bac(heap, len + 0x20, &func_02022f14, arc, idx);
    if (buf == 0) {
        return 0;
    }
    if (len != func_020224dc(src, buf, len, start)) {
        return 0;
    }
    func_02006c70(buf, len);
    func_020096a4(arc, idx, buf);
    return 1;
}
