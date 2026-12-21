/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020767c0 from children-of-mana/src/auto/func_020767c0.c (same code in another game of this workspace), reused by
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
extern int func_0203ed1c(int seqNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern int func_0203eb4c(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_0203ca84(void *handle, int playerNo, int prio);
extern void func_0203ca78(void *seqPlayer);
extern void func_0203ca1c(void *seqPlayer, const void *seq, u32 offset, const void *bank);
extern void *func_0203c960(int playerNo, void *seqPlayer);
extern void func_0203ce10(void *handle, int volume);
extern void func_0203cde0(void *handle, int prio);
extern void func_0203cd94(void *handle, int seqNo);
extern BOOL func_0203f034(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, int seqNo);
BOOL func_0203f034(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, int seqNo) {
    void *seqPlayer;
    void *heap;
    UnkSndSeqData *seq;
    void *bank;

    seqPlayer = func_0203ca84(handle, playerNo, playerPrio);
    if (seqPlayer == 0) {
        return 0;
    }

    heap = func_0203c960(playerNo, seqPlayer);

    if (func_0203eb4c(bankNo, 6, heap, 0, &bank) != 0) {
        func_0203ca78(seqPlayer);
        return 0;
    }

    if (func_0203ed1c(seqNo, 1, heap, 0, (void **) &seq) != 0) {
        func_0203ca78(seqPlayer);
        return 0;
    }

    func_0203ca1c(seqPlayer, (u8 *) seq + seq->dataOffset, 0, bank);
    func_0203ce10(handle, param->volume);
    func_0203cde0(handle, param->channelPrio);
    func_0203cd94(handle, seqNo);
    return 1;
}
