/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_021038b0 from sims-2-the/src/auto/func_021038b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern unsigned char data_0213bd00;
extern void func_02080374(void *self);
void func_0207a368(int a, int b, int c) {
    if (a == 0xb && c != 0) {
        char *base         = (char *) &data_0213bd00;
        unsigned int *addr = (unsigned int *) (((int) base + 0x34));
        unsigned int val   = *addr;
        val &= ~0x20u;
        *addr = val;
        func_02080374(*(void **) (base + 0xd0));
    }
}
