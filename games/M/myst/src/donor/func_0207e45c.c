/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndPlayerMain from blue-dragon-awakened-shadow/src/auto/NNSi_SndPlayerMain.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef short s16;
typedef s32 BOOL;
typedef struct {
    void *prevObject;
    void *nextObject;
} UnkFndLink;
typedef struct {
    void *headObject;
    void *tailObject;
    u16 numObjects;
    u16 offset;
} UnkFndList;
typedef struct {
    u8 unk_00[0x10];
} UnkSndFader;
typedef struct {
    u8 unk_00[0x20];
    u8 volume;
} UnkSndPlayerGroup;
typedef struct UnkSndSeqPlayer {
    struct UnkSndHandle *handle;
    UnkSndPlayerGroup *player;
    u8 unk_08[0x14 - 0x08];
    UnkFndLink prioLink;
    UnkSndFader fader;
    u8 status;
    u8 startedFlag;
    u8 unk_2e;
    u8 updateFlag;
    u32 commandTag;
    u16 seqType;
    u16 unk_36;
    u16 seqNo;
    u16 seqArcIndex;
    u8 playerNo;
    u8 unk_3d;
    s16 extVolume;
    u8 initVolume;
    u8 volume;
    u8 unk_42[2];
} UnkSndSeqPlayer;
typedef struct UnkSndHandle {
    UnkSndSeqPlayer *volatile player;
} UnkSndHandle;
extern UnkFndList data_0217cc6c;
extern const s16 data_02095ec8[];
extern void *func_02081024(UnkFndList *list, void *object);
extern u32 func_0208b960(void);
extern BOOL func_0208b684(u32 tag);
extern void func_0207e5f8(UnkSndSeqPlayer *player);
extern void func_02080efc(UnkSndFader *fader);
extern int func_02080ec8(UnkSndFader *fader);
extern BOOL func_02080f14(UnkSndFader *fader);
extern void func_0208af08(u32 playerNo, int volume);
extern void func_0207e5c0(UnkSndSeqPlayer *player);
extern void func_0208aee8(u32 playerNo);
void func_0207e45c(void) {
    u32 status              = func_0208b960();
    UnkSndSeqPlayer *player = func_02081024(&data_0217cc6c, 0);
    UnkSndSeqPlayer *next;
    int volume;
    int seqVol, initVol, groupVol;

    while (player != 0) {
        next = func_02081024(&data_0217cc6c, player);

        if (!player->startedFlag) {
            if (func_0208b684(player->commandTag)) {
                player->startedFlag = 1;
            }
        }

        if (player->startedFlag && !(status & (1 << player->playerNo))) {
            func_0207e5f8(player);
        } else {
            func_02080efc(&player->fader);
            seqVol   = data_02095ec8[player->volume];
            initVol  = data_02095ec8[player->initVolume];
            groupVol = data_02095ec8[player->player->volume];
            volume   = data_02095ec8[func_02080ec8(&player->fader) >> 8];
            volume += initVol + seqVol + groupVol;
            if (volume < -0x8000) {
                volume = -0x8000;
            } else if (volume > 0x7fff) {
                volume = 0x7fff;
            }
            if (volume != player->extVolume) {
                func_0208af08(player->playerNo, volume);
                player->extVolume = volume;
            }
            if (player->status == 2 && func_02080f14(&player->fader)) {
                func_0207e5c0(player);
            }
            if (player->updateFlag) {
                func_0208aee8(player->playerNo);
                player->updateFlag = 0;
            }
        }
        player = next;
    }
}
