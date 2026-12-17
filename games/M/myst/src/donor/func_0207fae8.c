/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* AllocPlayer from https://github.com/Yokimitsuro/khrecoded-decomp libs/nns/snd/calls/AllocPlayer.c (license: CC0-1.0), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef int BOOL;
typedef struct NNSSndStrmHandle {
    struct NNSSndStrmPlayer *player;
} NNSSndStrmHandle;
typedef struct NNSSndStrmPlayer {
    u8 reserved0[0x118];
    int activeFlag : 1;
    int remainingFlags : 31;
    u8 reserved1[0x18];
    void *buffer;
    u8 reserved2[0x1c];
    NNSSndStrmHandle *handle;
    int priority;
    u8 reserved3[0x20];
} NNSSndStrmPlayer;
extern NNSSndStrmPlayer data_0217da60[4];
extern void func_0207f958(NNSSndStrmHandle *handle);
extern void func_0207fe68(NNSSndStrmPlayer *player);
static inline BOOL NNS_SndStrmHandleIsValid(const NNSSndStrmHandle *handle) {
    return handle->player != 0;
}
NNSSndStrmPlayer *func_0207fae8(NNSSndStrmHandle *handle, int playerNo, int priority) {
    NNSSndStrmPlayer *player;

    if (NNS_SndStrmHandleIsValid(handle)) {
        func_0207f958(handle);
    }
    player = &data_0217da60[playerNo];
    if (player->buffer == 0) {
        return 0;
    }
    if (player->activeFlag) {
        if (priority < player->priority) {
            return 0;
        }
        func_0207fe68(player);
    }
    player->priority   = priority;
    player->activeFlag = 1;
    player->handle     = handle;
    handle->player     = player;
    return player;
}
