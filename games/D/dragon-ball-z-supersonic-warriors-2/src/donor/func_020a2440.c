/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020766f0 from children-of-mana/src/auto/func_020766f0.c (same code in another game of this workspace), reused by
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
extern int func_020a211c(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_0209ff9c(void *handle, int playerNo, int prio);
extern void func_0209ff90(void *seqPlayer);
extern void func_0209ff34(void *seqPlayer, const void *seq, u32 offset, const void *bank);
extern void *func_0209fe30(int playerNo, void *seqPlayer);
extern void func_020a0340(void *handle, int volume);
extern void func_020a02c8(void *handle, int prio);
extern void func_020a0284(void *handle, int seqArcNo, int index);
extern BOOL func_020a2440(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, UnkSndSeqData *seqArc,
                          int seqArcNo, int index);
BOOL func_020a2440(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, UnkSndSeqData *seqArc,
                   int seqArcNo, int index) {
    void *seqPlayer;
    void *heap;
    void *bank;

    seqPlayer = func_0209ff9c(handle, playerNo, playerPrio);
    if (seqPlayer == 0) {
        return 0;
    }

    heap = func_0209fe30(playerNo, seqPlayer);

    if (func_020a211c(bankNo, 6, heap, 0, &bank) != 0) {
        func_0209ff90(seqPlayer);
        return 0;
    }

    func_0209ff34(seqPlayer, (u8 *) seqArc + seqArc->dataOffset, param->fileId, bank);
    func_020a0340(handle, param->volume);
    func_020a02c8(handle, param->channelPrio);
    func_020a0284(handle, seqArcNo, index);
    return 1;
}
