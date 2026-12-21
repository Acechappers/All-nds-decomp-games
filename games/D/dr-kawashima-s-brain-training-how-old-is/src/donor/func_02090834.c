/* compiler: 1.2/sp3  */
/* func_020058c8 from heroes-of-mana/src/auto/func_020058c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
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
extern u8 func_02090914;
extern s32 func_02008bdc(Arc *, u32);
extern s32 func_02008c54(Arc *);
extern s32 func_020905ac(s32, s32, void *, Arc *, u32);
extern s32 func_0208fe80(s32, s32, s32, s32);
extern void func_020061a0(s32, s32);
extern void func_02008c20(Arc *, u32, s32);
s32 func_02090834(Arc *arc, u32 idx, s32 src, s32 heap) {
    s32 len;
    s32 start;
    s32 buf;
    u32 last;
    u32 *e;
    if (func_02008bdc(arc, idx) != 0) {
        return 1;
    }
    last  = func_02008c54(arc);
    e     = (u32 *) ((u8 *) arc + (arc->base + idx) * 4);
    start = e[0x3C / 4];
    len   = ((idx < last - 1) ? e[0x40 / 4] : arc->size) - start;
    if (heap == 0) {
        return 0;
    }
    buf = func_020905ac(heap, len + 0x20, &func_02090914, arc, idx);
    if (buf == 0) {
        return 0;
    }
    if (len != func_0208fe80(src, buf, len, start)) {
        return 0;
    }
    func_020061a0(buf, len);
    func_02008c20(arc, idx, buf);
    return 1;
}
