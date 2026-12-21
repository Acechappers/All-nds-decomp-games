/* compiler: 1.2/sp3  */
/* NNSi_SndCaptureMain from heroes-of-mana/src/auto/NNSi_SndCaptureMain.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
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
} data_020e545c;
extern void func_02092758(void *);
extern s32 func_02092740(void *);
extern void func_0208fc68(void);
extern s32 func_02092770(void *);
extern void func_02007fb8(u32, s32, s32);
void func_0208fd5c(void) {
    struct SndCtx *c = &data_020e545c;
    s32 v;
    u8 *f;
    if (c->a == 0) {
        return;
    }
    if (c->b != 0) {
        return;
    }
    f = c->fader;
    func_02092758(f);
    if (c->busy != 0 && func_02092740(f) != 0) {
        func_0208fc68();
        return;
    }
    v = func_02092770(f) >> 8;
    if (v != c->vol) {
        func_02007fb8(c->t0, v, 0);
        c->vol = v;
    }
}
