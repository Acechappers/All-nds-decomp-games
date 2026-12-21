/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndPlayerStartSeq from blue-dragon-awakened-shadow/src/auto/NNSi_SndPlayerStartSeq.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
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
extern void func_02006ad4(int playerNo, const void *seq, u32 offset, const void *bank);
extern void func_02006bbc(int playerNo, u32 trackBitMask, u32 chBitMask);
extern u32 func_0200740c(void);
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
extern void func_0201ce6c(UnkSndSeqPlayer *seqPlayer, const void *seq, u32 offset, const void *bank);
extern void func_0201cf84(UnkSndSeqPlayer *seqPlayer);
void func_0201ce6c(UnkSndSeqPlayer *seqPlayer, const void *seq, u32 offset, const void *bank) {
    UnkSndPlayer *player = seqPlayer->player;

    func_02006ad4(seqPlayer->playerNo, seq, offset, bank);
    if (player->allocChBitFlag != 0) {
        func_02006bbc(seqPlayer->playerNo, 0xFFFF, player->allocChBitFlag);
    }
    func_0201cf84(seqPlayer);
    seqPlayer->commandTag = func_0200740c();
    seqPlayer->unk_2f     = 1;
    seqPlayer->status     = 1;
}
extern void func_0201cf84(UnkSndSeqPlayer *seqPlayer);
