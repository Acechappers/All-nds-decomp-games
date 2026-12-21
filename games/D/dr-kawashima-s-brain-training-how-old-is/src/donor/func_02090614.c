/* compiler: 1.2/sp3  */
/* func_0205c56c from club-house-games/src/auto/func_0205c56c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
typedef struct {
    s32 size;
    u8 list[4];
} Heap;
typedef struct {
    u8 pad[8];
    s32 field8;
    M2C_UNK (*callback)(void *, s32, s32, s32);
    s32 field10;
    s32 field14;
    u8 pad2[8];
} Node;
extern M2C_UNK func_020904f8();
extern void *func_0208d898(void *, void *);
extern M2C_UNK func_02090518(Heap *);
extern M2C_UNK func_0208d8c4(void *, void *);
extern M2C_UNK func_0208e1e8(s32, M2C_UNK);
void func_02090614(Heap *heap) {
    Node *node;
    void *p;
    void *q;
    s32 flag;

    flag = 0;
    p    = func_0208d898(&heap->list, ((void *) 0));
    if (p != ((void *) 0)) {
        do {
            q = func_0208d898(p, ((void *) 0));
            while (q != ((void *) 0)) {
                node = q;
                if (node->callback != ((void *) 0)) {
                    node->callback((u8 *) node + 0x20, node->field8, node->field10, node->field14);
                    flag = 1;
                }
                q = func_0208d898(p, q);
            }
            func_0208d8c4(&heap->list, p);
            p = func_0208d898(&heap->list, ((void *) 0));
        } while (p != ((void *) 0));
    }
    func_0208e1e8(heap->size, 3);
    if (flag != 0) {
        func_020904f8();
    }
    func_02090518(heap);
}
