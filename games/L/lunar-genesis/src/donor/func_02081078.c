/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020058ec from cooking-mama/src/donor/func_020058ec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
extern void *func_0208134c(u32 id);
extern void *func_02081338(u32 id);
extern void func_02081100(u32 id, void *lo);
extern void *func_0208134c(u32 id);
extern void *func_02081338(u32 id);
extern void func_02081100(u32 id, void *lo);
void *func_02081078(u32 id, u32 size, u32 align) {
    void *ptr = func_02081338(id);
    u32 newLo;

    if (!ptr) {
        return 0;
    }

    ptr   = (void *) (((u32) ptr + align - 1) & ~(align - 1));
    newLo = (u32) ((u8 *) ptr + size + align - 1) & ~(align - 1);

    if (newLo > (u32) func_0208134c(id)) {
        return 0;
    }
    func_02081100(id, (void *) newLo);
    return ptr;
}
