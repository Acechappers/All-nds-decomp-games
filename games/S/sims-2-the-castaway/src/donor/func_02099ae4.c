/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GFL_USE_SetBgmPaused from https://github.com/Project-Holon/aletheia src/game/arm9/gfl_use.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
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
typedef struct SndFader {
    s32 start;
    s32 target;
    s32 step;
    s32 duration;
} SndFader;
typedef struct SndPlayer {
    NNSFndList seqList;
    NNSFndList heapList;
    u32 playableSeqCount;
    u32 allocatableChannelMask;
    u8 volume;
    u8 pad21[3];
} SndPlayer;
typedef struct SndPlayerHeap {
    NNSFndLink link;
    NNSSndHeap *heap;
    struct SndSeqPlayer *pOwner;
    u32 playerNo;
    u8 buffer[1];
} SndPlayerHeap;
typedef struct SndSeqPlayer {
    struct SndHandle *pHandle;
    SndPlayer *pPlayer;
    SndPlayerHeap *pPlayerHeap;
    NNSFndLink playerLink;
    NNSFndLink activeLink;
    SndFader volumeFader;
    u8 state;
    u8 isPrepared;
    u8 isPaused;
    u8 startPending;
    u32 commandTag;
    u16 seqType;
    u16 pad36;
    u16 seqNo;
    u16 seqArcIndex;
    u8 playerNo;
    u8 priority;
    s16 appliedVolume;
    u8 initialVolume;
    u8 volume;
    u8 pad42[2];
} SndSeqPlayer;
typedef struct SndHandle {
    SndSeqPlayer *volatile player;
} SndHandle;
extern struct SndHandle *func_02099988(void);
extern void func_02099330(struct SndHandle *handle, u32 value);
struct SndHandle *func_02099988(void);
extern void func_02099ae4(u32 value);
extern void func_02099a80(void);
void func_02099ae4(u32 value) {
    func_02099a80();
    func_02099330(func_02099988(), value);
}
void func_02099a80(void);
