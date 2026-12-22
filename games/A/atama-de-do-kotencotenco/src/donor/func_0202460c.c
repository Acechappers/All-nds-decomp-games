/* compiler: 1.2/sp3  */
/* func_02007ef8 from heroes-of-mana/src/auto/func_02007ef8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef struct MB {
    u16 sig;
    u16 attr;
    u32 size;
    struct MB *prev;
    struct MB *next;
} MB;
typedef struct {
    MB *head;
    MB *tail;
} MBList;
typedef struct {
    MBList freeList;
    MBList usedList;
    u16 groupID;
    u16 feature;
} ExpHeap;
typedef struct {
    void *start;
    void *end;
} Region;
extern void func_0202489c(Region *, MB *);
extern MB *func_02024874(MBList *, MB *);
extern MB *func_02024814(Region *, u16);
extern MB *func_02024844(MBList *, MB *, MB *);
extern void func_020083e4(u32, void *, u32);
static inline void *AddU32ToPtr(void *p, u32 v) {
    return (void *) (v + (u32) p);
}
static inline void *SubU32ToPtr(void *p, u32 v) {
    return (void *) ((u32) p - v);
}
static inline u32 GetOffsetFromPtr(void *s, void *e) {
    return (u32) e - (u32) s;
}
static inline MB *InitFreeMBlock(Region *r) {
    return func_02024814(r, 0x4652);
}
static inline void FillAllocMemory(ExpHeap *h, void *mem, u32 size) {
    if ((u16) (*(u32 *) ((u32) h - 4) & 0xFF) & 1) {
        func_020083e4(0, mem, size);
    }
}
static inline void SetAllocDirForMBlock(MB *b, u16 d) {
    b->attr &= ~0x8000;
    b->attr |= (d & 1) << 15;
}
static inline void SetAlignmentForMBlock(MB *b, u16 a) {
    b->attr &= ~0x7F00;
    b->attr |= (a & 0x7F) << 8;
}
static inline void SetGroupIDForMBlock(MB *b, u16 g) {
    u32 v = g & 0xFF;
    b->attr &= ~0xFF;
    b->attr |= v;
}
static inline MB *AppendMBlock(MBList *l, MB *b) {
    return func_02024844(l, b, l->tail);
}
void *func_0202460c(ExpHeap *h, MB *freeB, void *mem, u32 size, u16 dir) {
    Region rT;
    Region rB;
    MB *prev;

    func_0202489c(&rT, freeB);
    rB.end   = rT.end;
    rB.start = AddU32ToPtr(mem, size);
    rT.end   = SubU32ToPtr(mem, sizeof(MB));
    prev     = func_02024874(&h->freeList, freeB);
    if (GetOffsetFromPtr(rT.start, rT.end) < sizeof(MB)) {
        rT.end = rT.start;
    } else {
        prev = func_02024844(&h->freeList, InitFreeMBlock(&rT), prev);
    }
    if (GetOffsetFromPtr(rB.start, rB.end) < sizeof(MB)) {
        rB.start = rB.end;
    } else {
        func_02024844(&h->freeList, InitFreeMBlock(&rB), prev);
    }
    FillAllocMemory(h, rT.end, GetOffsetFromPtr(rT.end, rB.start));
    {
        MB *nb;
        Region r;
        r.start = SubU32ToPtr(mem, sizeof(MB));
        r.end   = rB.start;
        nb      = func_02024814(&r, 0x5544);
        SetAllocDirForMBlock(nb, dir);
        SetAlignmentForMBlock(nb, (u16) GetOffsetFromPtr(rT.end, nb));
        SetGroupIDForMBlock(nb, h->groupID);
        AppendMBlock(&h->usedList, nb);
    }
    return mem;
}
