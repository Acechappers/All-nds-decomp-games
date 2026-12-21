/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02073e9c from children-of-mana/src/auto/func_02073e9c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef struct UnkList {
    void *head;
    void *tail;
    u16 numObjects;
    u16 offset;
} UnkList;
typedef struct UnkLink {
    void *prev;
    void *next;
} UnkLink;
extern void func_02085640(UnkList *list, void *obj);
extern void *func_02085628(UnkList *list, void *obj);
typedef struct UnkSndFader {
    s32 origin;
    s32 target;
    s32 counter;
    s32 frames;
} UnkSndFader;
typedef struct UnkSndSeqPlayer {
    struct UnkSndHandle *handle;
    struct UnkSndPlayer *player;
    struct UnkSndPlayerHeap *heap;
    UnkLink prioLink;
    UnkLink playerLink;
    UnkSndFader fader;
    u8 status;
    u8 unk_2d;
    u8 unk_2e;
    u8 unk_2f;
    u32 commandTag;
    u16 unk_34;
    u8 unk_36[6];
    u8 playerNo;
    u8 prio;
    u16 unk_3e;
    u8 unk_40;
    u8 unk_41;
} UnkSndSeqPlayer;
typedef struct UnkSndHandle {
    UnkSndSeqPlayer *player;
} UnkSndHandle;
typedef struct UnkSndPlayer {
    UnkList playerList;
    UnkList heapList;
    u32 playableSeqCount;
    u32 allocChBitFlag;
    u32 unk_20;
} UnkSndPlayer;
typedef struct UnkSndPlayerHeap {
    UnkLink link;
    void *heap;
    UnkSndSeqPlayer *seqPlayer;
    int playerNo;
} UnkSndPlayerHeap;
extern UnkList data_0213f01c;
extern UnkList data_0213f028;
extern void func_0208616c(UnkSndSeqPlayer *seqPlayer);
extern void func_02086130(UnkSndSeqPlayer *seqPlayer);
extern UnkSndSeqPlayer *func_020860b4(int prio);
extern void func_0208616c(UnkSndSeqPlayer *seqPlayer);
extern void func_02086130(UnkSndSeqPlayer *seqPlayer);
UnkSndSeqPlayer *func_020860b4(int prio) {
    UnkSndSeqPlayer *seqPlayer = func_02085628(&data_0213f01c, 0);

    if (seqPlayer == 0) {
        seqPlayer = func_02085628(&data_0213f028, 0);
        if (prio < seqPlayer->prio) {
            return 0;
        }
        func_02086130(seqPlayer);
    }

    func_02085640(&data_0213f01c, seqPlayer);
    seqPlayer->prio = prio;
    func_0208616c(seqPlayer);
    return seqPlayer;
}
