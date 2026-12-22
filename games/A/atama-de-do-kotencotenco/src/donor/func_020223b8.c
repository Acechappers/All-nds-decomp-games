/* compiler: 1.2/sp3  */
/* func_0208fd5c from dr-kawashima-s-brain-training-how-old-is/src/donor/func_0208fd5c.c (same code in another game of this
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
    s32 i;
    u32 t0;
    u32 t1;
    u32 sh;
    u32 pad[3];
    u8 fader[0x10];
    s32 busy;
    s32 vol;
} data_02039620;
extern void func_02023f04(void *);
extern s32 func_02023eec(void *);
extern void func_020222c4(void);
extern s32 func_02023f1c(void *);
extern void func_020088f4(u32, s32, s32);
void func_020223b8(void) {
    struct SndCtx *c = &data_02039620;
    s32 v;
    u8 *f;
    if (c->a == 0) {
        return;
    }
    if (c->b != 0) {
        return;
    }
    f = c->fader;
    func_02023f04(f);
    if (c->busy != 0 && func_02023eec(f) != 0) {
        func_020222c4();
        return;
    }
    v = func_02023f1c(f) >> 8;
    if (v != c->vol) {
        func_020088f4(c->t0, v, 0);
        c->vol = v;
    }
}
