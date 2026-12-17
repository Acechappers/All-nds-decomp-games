/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SNDi_FreeVoiceChannel from https://github.com/Yokimitsuro/khrecoded-decomp libs/nitro/snd/calls/SNDi_FreeVoiceChannel.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
typedef struct SNDVoiceChannel {
    unsigned char reserved[0x118];
    int flags;
    unsigned char faderPadding[0x3c];
    int finishCallback;
} SNDVoiceChannel;
extern void func_0207fe68(SNDVoiceChannel *channel);
extern void func_02080ea0(void *fader, int target, int frames);
void func_0207fe10(SNDVoiceChannel *channel, int fadeFrames) {
    if (((channel->flags << 30) >> 31) == 0) {
        func_0207fe68(channel);
        return;
    }
    if (fadeFrames == 0) {
        func_0207fe68(channel);
        return;
    }
    func_02080ea0((char *) channel + 0xf0, 0, fadeFrames);
    channel->flags |= 8;
    channel->finishCallback = 0;
}
