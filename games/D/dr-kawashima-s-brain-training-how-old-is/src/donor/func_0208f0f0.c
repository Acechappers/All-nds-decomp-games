/* compiler: 1.2/sp3  */
/* NNSi_SndPlayerStartSeq from heroes-of-mana/src/auto/NNSi_SndPlayerStartSeq.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u8 pad[0x1c];
    u32 ch;
} Q;
typedef struct {
    u8 pad[4];
    Q *q;
    u8 pad2[0x24];
    u8 b2c;
    u8 pad4[2];
    u8 b2f;
    s32 tag;
    u8 pad5[8];
    u8 trk;
} P;
extern void func_02008180(u32);
extern void func_020080ac(u32, u32, u32);
extern void func_0208efc8(void *);
extern s32 func_02008474(void);
void func_0208f0f0(P *p) {
    Q *q = p->q;
    func_02008180(p->trk);
    if (q->ch != 0) {
        func_020080ac(p->trk, 0xffff, q->ch);
    }
    func_0208efc8(p);
    p->tag = func_02008474();
    p->b2f = 1;
    p->b2c = 1;
}
