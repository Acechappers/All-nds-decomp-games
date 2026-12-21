/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02075810 from children-of-mana/src/auto/func_02075810.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef int BOOL;
typedef struct {
    void *prevObject;
    void *nextObject;
} NNSFndLink;
typedef struct {
    void *headObject;
    void *tailObject;
    u16 numObjects;
    u16 offset;
} NNSFndList;
extern void func_0209eb98(NNSFndList *list, void *object);
extern void *func_0209eb6c(NNSFndList *list, void *object);
typedef struct NNSiFndHeapHead NNSiFndHeapHead;
struct NNSiFndHeapHead {
    u32 signature;
    NNSFndLink link;
    NNSFndList childList;
    void *heapStart;
    void *heapEnd;
    u32 attribute;
};
typedef NNSiFndHeapHead *NNSFndHeapHandle;
extern BOOL func_0209f594(NNSFndHeapHandle heap, u32 tagName);
extern BOOL func_0209f538(NNSFndHeapHandle heap, u32 tagName);
typedef void (*NNSSndHeapDisposeCallback)(void *mem, u32 size, u32 data1, u32 data2);
typedef struct NNSSndHeap *NNSSndHeapHandle;
extern void func_020a17d0(NNSSndHeapHandle heap);
extern void func_020a161c(NNSSndHeapHandle heap, int level);
typedef struct NNSSndHeap {
    NNSFndHeapHandle handle;
    NNSFndList sectionList;
} NNSSndHeap;
typedef struct NNSSndHeapBlock {
    NNSFndLink link;
    u32 size;
    NNSSndHeapDisposeCallback callback;
    u32 data1;
    u32 data2;
    u8 padding[0x20 - ((sizeof(NNSFndLink) + sizeof(NNSSndHeapDisposeCallback) + sizeof(u32) * 3) & 0x1f)];
    u32 buffer[0];
} NNSSndHeapBlock;
typedef struct NNSSndHeapSection {
    NNSFndList blockList;
    NNSFndLink link;
} NNSSndHeapSection;
extern BOOL func_020a157c(NNSSndHeap *heap);
extern void func_020a1558(void);
extern void func_020a17d0(NNSSndHeapHandle heap);
void func_020a161c(NNSSndHeapHandle heap, int level) {
    NNSSndHeapSection *section;
    void *object = ((void *) 0);
    BOOL result;
    BOOL doCallback = 0;

    ((void) 0);
    ((void) 0);

    if (level == 0) {
        func_020a17d0(heap);
        return;
    }

    while (level < heap->sectionList.numObjects) {
        section = (NNSSndHeapSection *) func_0209eb6c(&heap->sectionList, ((void *) 0));

        while ((object = func_0209eb6c(&section->blockList, object)) != ((void *) 0)) {
            NNSSndHeapBlock *block = (NNSSndHeapBlock *) object;
            if (block->callback != ((void *) 0)) {
                block->callback(block->buffer, block->size, block->data1, block->data2);
                doCallback = 1;
            }
        }

        func_0209eb98(&heap->sectionList, section);
    }

    result = func_0209f538(heap->handle, (u32) level);
    ((void) 0);

    if (doCallback) {
        func_020a1558();
    }

    result = func_0209f594(heap->handle, heap->sectionList.numObjects);
    ((void) 0);

    result = func_020a157c(heap);
    ((void) 0);
}
extern BOOL func_020a157c(NNSSndHeap *heap);
extern void func_020a1558(void);
