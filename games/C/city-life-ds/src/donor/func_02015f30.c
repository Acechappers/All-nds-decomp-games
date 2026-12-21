/* compiler: 2.0/sp1p5  */
/* AllocFromHead from blue-dragon-awakened-shadow/src/auto/AllocFromHead.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct UnkExpMBlock {
    u16 unk_00;
    u16 unk_02;
    u32 unk_04;
    struct UnkExpMBlock *unk_08;
    struct UnkExpMBlock *unk_0c;
} UnkExpMBlock;
typedef struct UnkExpMBlockList {
    UnkExpMBlock *unk_00;
    UnkExpMBlock *unk_04;
} UnkExpMBlockList;
typedef struct UnkExpHeapHead {
    UnkExpMBlockList unk_00;
    UnkExpMBlockList unk_08;
    u16 unk_10;
    u16 unk_12;
} UnkExpHeapHead;
typedef struct UnkExpHeap {
    u8 unk_00[0x24];
    UnkExpHeapHead unk_24;
} UnkExpHeap;
extern void *func_02015db0(UnkExpHeapHead *, UnkExpMBlock *, void *, u32, u16);
void *func_02015f30(UnkExpHeap *heap, u32 size, u32 alignment) {
    UnkExpHeapHead *exp = &heap->unk_24;
    s32 first           = (u16) (exp->unk_12 & 1) == 0;
    UnkExpMBlock *found = ((void *) 0);
    UnkExpMBlock *block;
    u32 foundSize  = 0xFFFFFFFF;
    void *foundMem = ((void *) 0);

    for (block = exp->unk_00.unk_00; block != ((void *) 0); block = block->unk_0c) {
        void *mem    = (void *) ((u32) block + 0x10);
        void *reqMem = (void *) (((alignment - 1) + (u32) mem) & ~(alignment - 1));
        u32 offset   = (u32) reqMem - (u32) mem;

        if ((block->unk_04 >= size + offset) && (foundSize > block->unk_04)) {
            found     = block;
            foundSize = block->unk_04;
            foundMem  = reqMem;
            if (first || (foundSize == size)) {
                break;
            }
        }
    }
    if (found == ((void *) 0)) {
        return ((void *) 0);
    }
    return func_02015db0(exp, found, foundMem, size, 0);
}
