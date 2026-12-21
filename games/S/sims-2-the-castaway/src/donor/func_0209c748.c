/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02075e24 from children-of-mana/src/auto/func_02075e24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_0207c148(void);
extern u32 func_0207c15c(u32 irq_flag);
extern void *func_0209bda8(void *arc);
extern void *func_0209b95c(u32 fileId);
extern void func_0209b940(u32 fileId, void *mem);
extern void func_0209c748(void *mem, void *arc, u32 fileId);
void func_0209c748(void *mem, void *arc, u32 fileId) {
    void *prev;
    int irq;

    if (arc == 0) {
        return;
    }

    irq  = func_0207c148();
    prev = func_0209bda8(arc);
    if (mem == func_0209b95c(fileId)) {
        func_0209b940(fileId, 0);
    }
    func_0209bda8(prev);
    func_0207c15c(irq);
}
