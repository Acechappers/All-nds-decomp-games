/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* func_020103ac from goldeneye-au-service-du-mal/src/auto/func_020103ac.cpp (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
extern "C" {
extern int func_02027e98(int a, int b, int c);
}
namespace IRQ {
    extern unsigned int Disable();
    extern void Restore(unsigned int);
} // namespace IRQ
struct S {
    void (*fn)(int, int, int);
    char pad[0x30];
    volatile u16 f34;
    volatile u16 f36;
};
extern S data_0204ac68;
extern "C" void func_0202b248(int a, int b) {
    unsigned int irq = IRQ::Disable();
    int ok;
    if (func_02027e98(6, a | 0x2000300, 0) < 0) {
        ok = 0;
    } else if (func_02027e98(6, b | 0x1010000, 0) < 0) {
        ok = 0;
    } else {
        ok = 1;
    }
    if (ok == 0) {
        IRQ::Restore(irq);
        data_0204ac68.f34 |= 8;
        if (data_0204ac68.fn != 0) {
            data_0204ac68.fn(3, 4, 0);
        }
        return;
    }
    data_0204ac68.f36 |= 8;
    data_0204ac68.f34 &= ~8;
    IRQ::Restore(irq);
}
