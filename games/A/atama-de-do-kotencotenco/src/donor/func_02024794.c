/* compiler: 1.2/sp3  */
/* func_0205857c from club-house-games/src/auto/func_0205857c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern void func_020241bc(void *, s32, void *, s32, u16);
extern void *func_02024814(void *, u16);
void *func_02024794(u8 *o, s32 b, u16 c) {
    u8 *p = o + 0x24;
    u32 st[2];
    void *h;
    func_020241bc(o, 0x45585048, p + 0x14, b, c);
    *(u16 *) (p + 0x10) = 0;
    *(u16 *) (p + 0x12) = 0;
    *(u16 *) (p + 0x12) &= ~1;
    st[0]                 = *(u32 *) (o + 0x18);
    st[1]                 = *(u32 *) (o + 0x1c);
    h                     = func_02024814(st, 0x4652);
    *(void **) (o + 0x24) = h;
    *(void **) (p + 4)    = h;
    *(u32 *) (p + 8)      = 0;
    *(u32 *) (p + 0xc)    = 0;
    return o;
}
