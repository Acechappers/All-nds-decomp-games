/* compiler: 1.2/b56 */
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
extern void func_020271d4(int, int, int, int);
extern void func_0202b934(void *);
extern void func_0202b91c(void *);
extern int func_020274c4(void);
extern void func_02027580(int);
extern void func_020274f0(int);
extern void func_0201c9e0(void *);
void func_0201ca18(S *s) {
    int r5;
    if (((int) (s->flags << 30) >> 31) != 0) {
        unsigned *p;
        func_020271d4(s->h, 0, 1 << s->sh, 0);
        func_0202b934((u8 *) s + 8);
        func_0202b91c((u8 *) s + 0x14);
        p  = &s->flags;
        *p = *p & ~2;
        r5 = func_020274c4();
        func_02027580(1);
        func_020274f0(r5);
    }
    func_0201c9e0(s);
}
