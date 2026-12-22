/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02075e24 from children-of-mana/src/auto/func_02075e24.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_02006988(void);
extern u32 func_0200699c(u32 irq_flag);
extern void *func_020211fc(void *arc);
extern void *func_02020f24(u32 fileId);
extern void func_02020f08(u32 fileId, void *mem);
extern void func_02021bc0(void *mem, void *arc, u32 fileId);
void func_02021bc0(void *mem, void *arc, u32 fileId) {
    void *prev;
    int irq;

    if (arc == 0) {
        return;
    }

    irq  = func_02006988();
    prev = func_020211fc(arc);
    if (mem == func_02020f24(fileId)) {
        func_02020f08(fileId, 0);
    }
    func_020211fc(prev);
    func_0200699c(irq);
}
