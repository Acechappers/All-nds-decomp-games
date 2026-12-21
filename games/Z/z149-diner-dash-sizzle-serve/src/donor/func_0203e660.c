/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02075e24 from children-of-mana/src/auto/func_02075e24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_02044b4c(void);
extern u32 func_02044b60(u32 irq_flag);
extern void *func_0203dccc(void *arc);
extern void *func_0203d990(u32 fileId);
extern void func_0203d974(u32 fileId, void *mem);
extern void func_0203e660(void *mem, void *arc, u32 fileId);
void func_0203e660(void *mem, void *arc, u32 fileId) {
    void *prev;
    int irq;

    if (arc == 0) {
        return;
    }

    irq  = func_02044b4c();
    prev = func_0203dccc(arc);
    if (mem == func_0203d990(fileId)) {
        func_0203d974(fileId, 0);
    }
    func_0203dccc(prev);
    func_02044b60(irq);
}
