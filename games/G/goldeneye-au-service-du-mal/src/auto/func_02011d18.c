/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205ffd0 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0205/func_0205ffd0.c (license: MIT), reused
 * by tools/donor_match.py */
extern unsigned int _ZN3IRQ7DisableEv(void);
extern void _ZN3IRQ7RestoreEj(unsigned int savedState);
extern void func_02009d7c(void *);
extern char data_020c17a0[];
typedef unsigned short u16;
typedef unsigned int u32;
extern int func_02063dd0(void);
extern int func_02063cb0(int count, int a, int b, int c, int d, int e);
extern void func_020801f4(u32 a, u32 b);
extern void func_02063f34(int i, int val);
extern int func_02063de0(int a, int b, int c);
int func_02011d18(void) {
    int *g             = (int *) data_020c17a0;
    unsigned int saved = _ZN3IRQ7DisableEv();
    if (g[13] & 4) {
        do {
            func_02009d7c((char *) g + 0xd4);
        } while (g[13] & 4);
    }
    _ZN3IRQ7RestoreEj(saved);
    return *(int *) g[0] == 0;
}
