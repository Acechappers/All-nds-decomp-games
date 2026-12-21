/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021045f0 from sims-2-the/src/auto/func_021045f0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
struct Obj {
    char pad[0x64];
    u32 unk64;
};
typedef struct {
    u32 *f0;
    char pad4[0x24];
    void (*cb)(void *);
    void *cb_arg;
    char pad30[4];
    u32 flags;
    char pad38[4];
    struct Obj obj;
    char pada4[0x30];
    u16 fd4;
} G;
extern G data_0213bd00;
extern u32 func_02081c04(void);
extern void func_02081c18(u32 state);
extern void func_020803a8(u16 *self);
extern void func_02080374(struct Obj *self);
void func_0207af9c(void) {
    int gi             = (int) &data_0213bd00;
    G *g               = (G *) gi;
    void (*cb)(void *) = g->cb;
    void *arg          = g->cb_arg;
    u32 s;
    u32 *pf;

    *g->f0 = 0;
    s      = func_02081c04();
    pf     = (u32 *) ((gi + 0x34));
    {
        u32 val = *pf;
        val &= ~0xc;
        *pf = val;
    }
    func_020803a8(&g->fd4);
    if (g->flags & 0x10) {
        func_02080374(&g->obj);
    }
    func_02081c18(s);
    if (cb) {
        cb(arg);
    }
}
