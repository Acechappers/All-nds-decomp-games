/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020be52c from projets/eyeshield-21/src/auto/func_020be52c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
extern void *func_0200ab6c(u32 id);
extern void *func_0200ab58(u32 id);
extern void func_0200aa10(u32 id, void *lo);
extern void *func_0200ab6c(u32 id);
extern void *func_0200ab58(u32 id);
extern void func_0200aa10(u32 id, void *lo);
void *func_0200a988(u32 id, u32 size, u32 align) {
    void *ptr = func_0200ab58(id);
    u32 newLo;

    if (!ptr) {
        return 0;
    }

    ptr   = (void *) (((u32) ptr + align - 1) & ~(align - 1));
    newLo = (u32) ((u8 *) ptr + size + align - 1) & ~(align - 1);

    if (newLo > (u32) func_0200ab6c(id)) {
        return 0;
    }
    func_0200aa10(id, (void *) newLo);
    return ptr;
}
