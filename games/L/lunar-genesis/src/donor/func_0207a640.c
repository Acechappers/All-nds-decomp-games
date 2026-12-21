/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02103bc0 from sims-2-the/src/auto/func_02103bc0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern char data_0213bd00[];
extern int data_0213c658[];
extern void func_0208041c(void *p);
extern void func_0207a284(void *fn);
extern int func_0207a7e0(void *g);
extern unsigned int func_02081c04(void);
extern void func_02081c18(unsigned int flags);
int func_0207a640(int a, int b, int c, int d, int e, int f) {
    char *g          = (char *) ((void *) (int) ((char *) (data_0213bd00) + (0)));
    unsigned int irq = func_02081c04();
    if (*(u32 *) (g + 0x34) & 4) {
        do {
            func_0208041c(g + 0xd4);
        } while (*(u32 *) (g + 0x34) & 4);
    }
    *(u32 *) ((void *) (int) ((char *) (g) + (0x34))) |= 4;
    func_02081c18(irq);
    *(int *) (g + 0x18) = b;
    *(int *) (g + 0x1c) = a;
    *(int *) (g + 0x20) = c;
    *(int *) (g + 0x28) = d;
    *(int *) (g + 0x2c) = e;
    if (f != 0) {
        func_0207a284((void *) func_0207a7e0);
        return 1;
    }
    *(int *) (data_0213bd00 + 0xd0) = data_0213c658[2];
    func_0207a7e0(g);
    return (*(int **) g)[0] == 0;
}
