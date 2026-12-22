/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205c9c4 from children-of-mana/src/auto/func_0205c9c4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 _ZN3IRQ7DisableEv(void);
extern void func_020263cc(void);
extern void func_020263b4(void);
void func_020263cc(void) {
    while (1) {
        _ZN3IRQ7DisableEv();
        func_020263b4();
    }
}
extern void func_020263b4(void);
