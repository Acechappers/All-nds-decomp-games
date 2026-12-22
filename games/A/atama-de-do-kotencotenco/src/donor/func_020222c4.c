/* compiler: 1.2/sp3  */
/* func_0208fc68 from dr-kawashima-s-brain-training-how-old-is/src/donor/func_0208fc68.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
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
} data_02039620;
extern u8 data_02039600[];
extern void func_020089f0(u32, u32, u32, u32);
extern s32 func_02008e5c(void);
extern void func_02008f2c(s32);
extern void func_02008e9c(s32);
extern s32 func_02006880(void *, void *, s32);
extern void func_02021808(s32);
extern void func_02021824(s32);
extern void func_020217e8(s32);
extern void func_020087e4(s32, s32, s32, s32);
void func_020222c4(void) {
    struct SndCtx *c = &data_02039620;
    s32 tag;
    s32 hasAlarm;
    if (c->a == 0) {
        return;
    }
    hasAlarm = c->sh >= 0;
    func_020089f0(c->t0, c->t1, hasAlarm ? 1 << c->sh : 0, 0);
    if (hasAlarm) {
        tag = func_02008e5c();
        func_02008f2c(1);
        func_02008e9c(tag);
        while (func_02006880(data_02039600, ((void *) 0), 0) != 0) {
        }
    }
    if (c->t1 != 0) {
        func_02021808(c->t1);
    }
    if (c->lockCh != 0) {
        func_02021824(c->lockCh);
    }
    if (hasAlarm) {
        func_020217e8(c->sh);
    }
    if (c->b == 1) {
        func_020087e4(0, 0, 0, 0);
    }
    c->a = 0;
}
