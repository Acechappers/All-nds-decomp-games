/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02056958 from need-for-speed-underground-2/src/donor/func_02056958.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
typedef struct LinkList {
    void *head;
    void *tail;
    u16 count;
    u16 linkOffset;
} LinkList;
extern void *func_02085614(LinkList *list, void *object);
extern void func_02085640(LinkList *list, void *object);
typedef struct SoundHeapItem {
    u8 pad_00[8];
    u32 unk_08;
    void (*onUnload)(void *payload, u32 arg1, u32 arg2, u32 arg3);
    u32 unk_10;
    u32 unk_14;
    u8 pad_18[8];
    u8 payload[1];
} SoundHeapItem;
typedef struct SoundHeap {
    void *frameHeap;
    LinkList levels;
} SoundHeap;
extern BOOL func_02087784(SoundHeap *heap);
extern void func_02085a90(void *frameHeap, int flags);
extern void func_02087760(void);
void func_02087a10(SoundHeap *heap) {
    LinkList *saved;
    SoundHeapItem *item;

    saved = func_02085614(&heap->levels, ((void *) 0));
    while (saved != ((void *) 0)) {
        item = func_02085614(saved, ((void *) 0));
        while (item != ((void *) 0)) {
            if (item->onUnload != ((void *) 0)) {
                item->onUnload(item->payload, item->unk_08, item->unk_10, item->unk_14);
            }
            item = func_02085614(saved, item);
        }
        func_02085640(&heap->levels, saved);
        saved = func_02085614(&heap->levels, ((void *) 0));
    }
    func_02085a90(heap->frameHeap, 3);
    func_02087760();
    func_02087784(heap);
}
