/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* StartSeq from blue-dragon-awakened-shadow/src/auto/StartSeq.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkSndSeqParam {
    u32 fileId;
    u16 bankNo;
    u8 volume;
    u8 channelPrio;
    u8 playerPrio;
    u8 playerNo;
} UnkSndSeqParam;
typedef struct UnkSndSeqData {
    u8 unk_00[0x18];
    u32 dataOffset;
} UnkSndSeqData;
extern int func_0202165c(int seqNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern int func_02021740(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_0201fdcc(void *handle, int playerNo, int prio);
extern void func_0201fe64(void *seqPlayer);
extern void func_0201fe70(void *seqPlayer, const void *seq, u32 offset, const void *bank);
extern void *func_0201ff0c(int playerNo, void *seqPlayer);
extern void func_0201fb30(void *handle, int volume);
extern void func_0201fb44(void *handle, int prio);
extern void func_0201fb64(void *handle, int seqNo);
extern BOOL func_02022098(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, int seqNo);
BOOL func_02022098(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, int seqNo) {
    void *seqPlayer;
    void *heap;
    UnkSndSeqData *seq;
    void *bank;

    seqPlayer = func_0201fdcc(handle, playerNo, playerPrio);
    if (seqPlayer == 0) {
        return 0;
    }

    heap = func_0201ff0c(playerNo, seqPlayer);

    if (func_02021740(bankNo, 6, heap, 0, &bank) != 0) {
        func_0201fe64(seqPlayer);
        return 0;
    }

    if (func_0202165c(seqNo, 1, heap, 0, (void **) &seq) != 0) {
        func_0201fe64(seqPlayer);
        return 0;
    }

    func_0201fe70(seqPlayer, (u8 *) seq + seq->dataOffset, 0, bank);
    func_0201fb30(handle, param->volume);
    func_0201fb44(handle, param->channelPrio);
    func_0201fb64(handle, seqNo);
    return 1;
}
