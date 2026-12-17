/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020762e0 from cooking-mama/src/auto/func_020762e0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef struct UnkFndLink {
    void *unk_00;
    void *unk_04;
} UnkFndLink;
typedef struct UnkFndList {
    void *unk_00;
    void *unk_04;
    u16 unk_08;
    u16 unk_0a;
} UnkFndList;
typedef struct UnkFndHeapHead {
    u32 unk_00;
    UnkFndLink unk_04;
    UnkFndList unk_0c;
    void *unk_18;
    void *unk_1c;
    u32 unk_20;
} UnkFndHeapHead;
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
    UnkFndHeapHead unk_00;
    UnkExpHeapHead unk_24;
} UnkExpHeap;
extern UnkExpHeap *func_0203ff14(void *start, void *end, u16 option);
UnkExpHeap *func_0203f9cc(void *start, u32 size, u16 option) {
    void *end = (void *) ((u32) (size + (u32) start) & ~((4) - 1));

    start = (void *) ((((4) - 1) + (u32) (start)) & ~((4) - 1));
    if ((u32) start > (u32) end || (u32) end - (u32) start < sizeof(UnkExpHeap) + sizeof(UnkExpMBlock) + 4) {
        return 0;
    }
    return func_0203ff14(start, end, option);
}
