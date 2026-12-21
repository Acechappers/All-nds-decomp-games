/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02075e24 from children-of-mana/src/auto/func_02075e24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_020aae24(void);
extern u32 func_020aae38(u32 irq_flag);
extern void *func_020a129c(void *arc);
extern void *func_020a0eb4(u32 fileId);
extern void func_020a0e98(u32 fileId, void *mem);
extern void func_020a1c30(void *mem, void *arc, u32 fileId);
void func_020a1c30(void *mem, void *arc, u32 fileId) {
    void *prev;
    int irq;

    if (arc == 0) {
        return;
    }

    irq  = func_020aae24();
    prev = func_020a129c(arc);
    if (mem == func_020a0eb4(fileId)) {
        func_020a0e98(fileId, 0);
    }
    func_020a129c(prev);
    func_020aae38(irq);
}
