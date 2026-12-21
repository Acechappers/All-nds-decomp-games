/* compiler: 1.2/sp3  */
/* func_02004bd4 from heroes-of-mana/src/auto/func_02004bd4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern struct SndCtx {
    s32 a;
    s32 b;
    s32 c;
    u32 buf0;
    u32 buf1;
    u32 size;
    s32 g;
    s32 h;
    s32 lockCh;
    u32 t0;
    u32 t1;
    s32 sh;
} data_020e545c;
extern u8 data_020e5448[];
extern void func_02008010(u32, u32, u32, u32);
extern s32 func_02008474(void);
extern void func_02008530(s32);
extern void func_020084b0(s32);
extern s32 func_02005d84(void *, void *, s32);
extern void func_0208ece0(s32);
extern void func_0208ecfc(s32);
extern void func_0208ecc0(s32);
extern void func_02007f10(s32, s32, s32, s32);
void func_0208fc68(void) {
    struct SndCtx *c = &data_020e545c;
    s32 tag;
    s32 hasAlarm;
    if (c->a == 0) {
        return;
    }
    hasAlarm = c->sh >= 0;
    func_02008010(c->t0, c->t1, hasAlarm ? 1 << c->sh : 0, 0);
    if (hasAlarm) {
        tag = func_02008474();
        func_02008530(1);
        func_020084b0(tag);
        while (func_02005d84(data_020e5448, ((void *) 0), 0) != 0) {
        }
    }
    if (c->t1 != 0) {
        func_0208ece0(c->t1);
    }
    if (c->lockCh != 0) {
        func_0208ecfc(c->lockCh);
    }
    if (hasAlarm) {
        func_0208ecc0(c->sh);
    }
    if (c->b == 1) {
        func_02007f10(0, 0, 0, 0);
    }
    c->a = 0;
}
