/* compiler: 1.2/sp3  */
/* func_0205ad1c from club-house-games/src/auto/func_0205ad1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern u8 data_020e4ef4[];
extern void func_0208f568(u32 *);
extern u8 *func_0208d8ac(u8 *, s32);
extern void func_0208eedc(u8 *);
extern u32 *func_0208ee68(s32);
extern void func_0208ef70(u8 *, u32 *);
u32 *func_0208f154(u32 *p, s32 idx, s32 prio) {
    u8 *pl = data_020e4ef4 + idx * 0x24;
    u32 *r = (u32 *) *p;
    u8 *o;
    if (r != 0) {
        func_0208f568(p);
    }
    if (*(u16 *) (pl + 8) >= *(u32 *) (pl + 0x18)) {
        o = func_0208d8ac(pl, 0);
        if (o == 0) {
            return 0;
        }
        if (prio < o[0x3d]) {
            return 0;
        }
        func_0208eedc(o);
    }
    r = func_0208ee68(prio);
    if (r == 0) {
        return 0;
    }
    func_0208ef70(pl, r);
    *r = (u32) p;
    *p = (u32) r;
    return r;
}
