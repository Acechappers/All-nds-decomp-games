/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_SndArcStrmStartPrepared from https://github.com/kh-recoded-decomp/kh-recoded-decomp
 * eu/libs/nns/snd/auto/NNS_SndArcStrmStartPrepared.c (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
typedef struct {
    u8 pad_00[0x118];
    u32 flags;
} NNSSndStrmPlayer;
typedef struct {
    NNSSndStrmPlayer *player;
} NNSSndStrmHandle;
inline BOOL IsStrmHandleValid(const NNSSndStrmHandle *handle) {
    return handle->player != ((void *) 0);
}
void func_0207f910(NNSSndStrmHandle *handle) {
    if (!IsStrmHandleValid(handle)) {
        return;
    }
    handle->player->flags |= 4;
}
