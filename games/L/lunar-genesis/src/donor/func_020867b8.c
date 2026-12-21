/* compiler: 1.2/b56  */
/* func_02096560 from pokemon-dash/src/auto/func_02096560.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef struct S {
    u8 pad0[8];
    int a;
    u8 pad1[0x24 - 0xc];
    unsigned flags;
    u8 pad2[0x40 - 0x28];
    int sh;
    int h;
} S;
extern void func_0208488c(int, int, int, int);
extern void func_02079300(void *);
extern void func_020792e8(void *);
extern int func_02084c50(void);
extern void func_02084d20(int);
extern void func_02084c90(int);
extern void func_02086780(void *);
void func_020867b8(S *s) {
    int r5;
    if (((int) (s->flags << 30) >> 31) != 0) {
        unsigned *p;
        func_0208488c(s->h, 0, 1 << s->sh, 0);
        func_02079300((u8 *) s + 8);
        func_020792e8((u8 *) s + 0x14);
        p  = &s->flags;
        *p = *p & ~2;
        r5 = func_02084c50();
        func_02084d20(1);
        func_02084c90(r5);
    }
    func_02086780(s);
}
