/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndArcStrmInit from https://github.com/kh-recoded-decomp/kh-recoded-decomp eu/libs/nns/snd/calls/NNS_SndArcStrmInit.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef int BOOL;
typedef struct {
    void *headObject;
    void *tailObject;
    u16 numObjects;
    u16 offset;
} NNSFndList;
typedef struct {
    void *prevObject;
    void *nextObject;
    u32 param[10];
} StrmCommand;
typedef struct {
    void *queueHead;
    void *queueTail;
    void *owner;
    u32 tagAndCount;
} SyncObject;
typedef struct {
    u8 pad_00[0x118];
    u32 flags;
    u8 pad_11c[0x128 - 0x11c];
    int allocChannelCount;
    u8 numChannels;
    u8 pad_12d[0x134 - 0x12d];
    void *buffer;
    u32 bufSize;
    u8 pad_13c[0x150 - 0x13c];
    int playerNo;
    u8 pad_154[0x17c - 0x154];
} NNSSndStrmPlayer;
extern int data_0217d6a8;
extern NNSFndList data_0217d6b4;
extern StrmCommand data_0217d6d8[8];
extern SyncObject data_0217d6c0;
extern u8 data_0217d860[0x200];
extern NNSSndStrmPlayer data_0217da60[4];
extern u8 data_0217e050[0x18c];
extern u32 func_02080f2c(u32 list, u32 offset);
extern void func_02080f70(void *list, void *obj);
extern void func_02088868(SyncObject *obj);
extern void func_02083e48(void *file);
extern void func_0207e6cc(void *stream);
extern BOOL func_0207f7d0(u32 heap);
extern void func_0207ffc4(void *thread, u32 threadPrio);
#pragma opt_rotateloops off
#pragma opt_strength_reduction off
void func_0207f6cc(u32 threadPrio, u32 heap) {
    int i;
    int playerNo;
    NNSSndStrmPlayer *player;

    if (data_0217d6a8 != 0) {
        func_0207f7d0(heap);
        return;
    }
    data_0217d6a8 = 1;

    func_02080f2c((u32) &data_0217d6b4, 0);
    for (i = 0; i < 8; i++) {
        func_02080f70(&data_0217d6b4, &data_0217d6d8[i]);
    }
    func_02088868(&data_0217d6c0);

    *(u8 **) ((u8 *) &data_0217d6a8 + 8) = data_0217d860;

    for (playerNo = 0; playerNo < 4; playerNo++) {
        player = &data_0217da60[playerNo];

        player->flags &= ~1;
        func_02083e48((u8 *) player + 0x64);
        func_0207e6cc(player);
        player->playerNo          = playerNo;
        player->numChannels       = 0;
        player->buffer            = ((void *) 0);
        player->bufSize           = 0;
        player->allocChannelCount = 0;
    }

    func_0207f7d0(heap);
    func_0207ffc4(data_0217e050, threadPrio);
}
