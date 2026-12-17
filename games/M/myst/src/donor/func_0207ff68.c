/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* AllocChannel from https://github.com/Yokimitsuro/khrecoded-decomp libs/nns/snd/calls/AllocChannel.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef int BOOL;
typedef struct NNSSndStrmPlayer {
    unsigned char stream[0x128];
    int allocChannelCount;
} NNSSndStrmPlayer;
extern BOOL func_0207e744(void *stream, int numChannels, const u8 channelList[]);
BOOL func_0207ff68(NNSSndStrmPlayer *player, int numChannels, const u8 channelList[]) {
    if (player->allocChannelCount == 0) {
        if (!func_0207e744(&player->stream, numChannels, channelList)) {
            return 0;
        }
    }
    player->allocChannelCount++;
    return 1;
}
