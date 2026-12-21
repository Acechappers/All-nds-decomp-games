/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNS_SndArcLoadSeqEx from https://github.com/Project-Holon/aletheia src/game/arm9/nns_snd_arc.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef struct NNSFndLink {
    void *prevObject;
    void *nextObject;
} NNSFndLink;
typedef struct NNSFndList {
    void *headObject;
    void *tailObject;
    unsigned short numObjects;
    unsigned short offset;
} NNSFndList;
typedef struct NNSiFndHeapHead {
    unsigned int signature;
    NNSFndLink link;
    NNSFndList childList;
    void *heapStart;
    void *heapEnd;
    unsigned int attribute;
} NNSiFndHeapHead;
typedef NNSiFndHeapHead *NNSFndHeapHandle;
typedef struct NNSSndHeap {
    NNSFndHeapHandle handle;
    NNSFndList levelList;
} NNSSndHeap;
extern u32 func_0209cff0(u32 seqNo, u32 loadFlag, NNSSndHeap *heap);
extern u32 func_0209cc34(u32 seqNo, u32 loadFlag, NNSSndHeap *heap, u32 isSetAddress, void **outAddress);
u32 func_0209cff0(u32 seqNo, u32 loadFlag, NNSSndHeap *heap) {
    return func_0209cc34(seqNo, loadFlag, heap, 1, 0) == 0;
}
u32 func_0209cc34(u32 seqNo, u32 loadFlag, NNSSndHeap *heap, u32 isSetAddress, void **outAddress);
