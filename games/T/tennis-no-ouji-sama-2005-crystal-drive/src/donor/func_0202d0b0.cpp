/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* func_020507b0 from spider-man-2-usa/src/donor/func_020507b0.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern "C" {
extern char data_0204aec0[];
extern int data_02048d3c[];
extern void func_020251c0(void *p);
extern void func_0202d04c(int arg);
extern void func_0202d4bc(void *thiz);
}
namespace IRQ {
    extern unsigned int Disable();
    extern void Restore(unsigned int);
} // namespace IRQ
struct Sched {
    char pad00[0x28];
    int d;
    int e;
    char pad30[0x34 - 0x30];
    u32 flags;
    char pad38[0xd4 - 0x38];
    char sub[4];
};
extern "C" void func_0202d0b0(int arg) {
    Sched *g         = (Sched *) data_0204aec0;
    unsigned int irq = IRQ::Disable();
    if (g->flags & 4) {
        do {
            func_020251c0(g->sub);
        } while (g->flags & 4);
    }
    u32 *fp = (u32 *) ((unsigned long long) ((int) g + 0x34));
    *fp |= 4;
    IRQ::Restore(irq);
    func_0202d04c(arg);
    g->d                            = 0;
    g->e                            = 0;
    *(int *) (data_0204aec0 + 0xd0) = data_02048d3c[2];
    func_0202d4bc(g);
}
