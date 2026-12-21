/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* GameAudio_ProcessLoading from https://github.com/aricloverEXTRA/PartnersInTimeDECOMP src/game/audio_playback.cpp (license:
 * none), reused by tools/donor_match.py */
extern "C" {
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct GameAudioLoadCommand GameAudioLoadCommand;
struct GameAudioLoadCommand {
    GameAudioLoadCommand *next;
    u8 *destination;
    u32 file, size, offset;
    void (*callback)(GameAudioLoadCommand *command);
    void *argument;
};
typedef struct GameAudioLoader {
    GameAudioLoadCommand command;
    GameAudioLoadCommand *next;
    int active;
    u32 offset;
    int sequence;
    u8 bank;
    u8 reserved[3];
    int mode;
    int start;
} GameAudioLoader;
extern GameAudioLoader data_02108c50;
extern void func_02085a98(void);
extern void func_020bd614(void);
void func_02085a98(void) {
    if (data_02108c50.active) {
        func_020bd614();
    }
}
}
