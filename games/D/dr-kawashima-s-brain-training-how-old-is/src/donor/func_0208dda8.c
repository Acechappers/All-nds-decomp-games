/* compiler: 1.2/sp3  */
/* func_02007d7c from heroes-of-mana/src/auto/func_02007d7c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct Node {
    u32 f0;
    u32 size;
    struct Node *next;
    u32 fc;
} Node;
typedef struct {
    u32 f0;
    Node *head;
    u8 pad[0xa];
    u16 flags;
} Heap;
extern s32 func_0208df24(Heap *, Node *, u32, u32, s32);
s32 func_0208dda8(u8 *arg0, u32 arg1, u32 arg2) {
    Heap *h = (Heap *) (arg0 + 0x24);
    Node *node;
    u32 selSz   = 0xFFFFFFFF;
    s32 noBit   = (u16) (h->flags & 1) == 0;
    Node *sel   = ((void *) 0);
    u32 selAddr = 0;

    for (node = h->head; node != ((void *) 0); node = node->next) {
        u32 data = (u32) node + 0x10;
        u32 addr = (node->size + data - arg1) & ~(arg2 - 1);
        if ((s32) (addr - data) >= 0 && selSz > node->size) {
            sel     = node;
            selSz   = node->size;
            selAddr = addr;
            if (noBit) {
                break;
            }
            if (node->size == arg1) {
                break;
            }
        }
    }
    if (sel == ((void *) 0)) {
        return 0;
    }
    return func_0208df24(h, sel, selAddr, arg1, 1);
}
