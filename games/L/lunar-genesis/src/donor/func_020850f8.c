/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* SND_CommandInit from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/snd/snd_command_init.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef struct SndCommand {
    struct SndCommand *next;
    u32 id;
    u32 args[4];
} SndCommand;
typedef struct SndPlayerInfo {
    s16 variable[16];
    u32 tickCounter;
} SndPlayerInfo;
typedef struct SndSharedWork {
    u32 finishCommandTag;
    u32 playerStatus;
    u16 channelStatus;
    u16 captureStatus;
    u8 pad_0C[20];
    SndPlayerInfo player[16];
    s16 globalVariable[16];
} SndSharedWork;
extern SndCommand *data_0213d4b8;
extern u32 data_0213d4bc;
extern SndCommand *data_0213d4c0;
extern SndCommand *data_0213d4c4;
extern SndCommand *data_0213d4c8;
extern int data_0213d4d0;
extern int data_0213d4d4;
extern u32 data_0213d4d8;
extern SndCommand data_0213d780[256];
extern void func_02084ac0(void);
extern SndCommand *func_02084f28(int block);
extern void func_02084ee0(SndCommand *command);
extern void func_020852f0(SndSharedWork *work);
extern int func_02084d20(u32 flags);
extern __attribute__((aligned(32))) SndSharedWork data_0213d500;
extern SndCommand data_0213d780[256];
extern SndSharedWork *data_0213efe0;
extern int data_0213d4cc;
void func_020850f8(void) {
    int i;
    SndCommand *command;

    func_02084ac0();
    data_0213d4b8 = data_0213d780;
    for (i = 0; i < 255; i++) {
        data_0213d780[i].next = &data_0213d780[i + 1];
    }
    data_0213d780[255].next = ((void *) 0);
    data_0213d4c8           = &data_0213d780[255];
    data_0213d4c0           = ((void *) 0);
    data_0213d4c4           = ((void *) 0);
    data_0213d4d4           = 0;
    data_0213d4cc           = 0;
    data_0213d4d0           = 0;
    data_0213d4d8           = 1;
    data_0213d4bc           = 0;
    data_0213efe0           = &data_0213d500;
    func_020852f0(&data_0213d500);

    command = func_02084f28(1);
    if (command == ((void *) 0)) {
        return;
    }
    command->id      = 27;
    command->args[0] = (u32) data_0213efe0;
    func_02084ee0(command);
    func_02084d20(1);
}
