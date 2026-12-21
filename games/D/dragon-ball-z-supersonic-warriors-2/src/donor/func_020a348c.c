/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* NNSi_SndArcStrmCallback from https://github.com/aricloverEXTRA/PartnersInTimeDECOMP src/nns/snd/snd_arc_stream_callbacks.c
 * (license: none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef struct NNSFndLink {
    void *previous;
    void *next;
} NNSFndLink;
typedef struct NNSFndList {
    void *head;
    void *tail;
    u16 count;
    u16 offset;
} NNSFndList;
extern void func_0209ece8(NNSFndList *list, void *object);
extern void func_0209eb98(NNSFndList *list, void *object);
extern void *func_0209eb80(NNSFndList *list, void *object);
typedef struct NNSiSndFader {
    int origin;
    int target;
    int position;
    int duration;
} NNSiSndFader;
typedef u16 OsThreadQueue;
typedef struct OsMutex OsMutex;
typedef struct OsContext {
    u32 cpsr;
    u32 registers[13];
    u32 sp;
    u32 lr;
    u32 pc;
    u32 supervisor_sp;
    u32 coprocessor[7];
} OsContext;
typedef struct OsThread {
    OsContext context;
    u32 state;
    struct OsThread *next;
    u32 id;
    u32 priority;
    u32 unknown74;
    OsMutex *waiting_mutex;
    OsMutex *mutex_head;
    OsMutex *mutex_tail;
    u32 *stack_bottom;
    u32 *stack_top;
    u32 stack_offset;
    OsThreadQueue join_waiters;
    u16 padding92;
} OsThread;
struct OsMutex {
    OsThreadQueue queue;
    u16 padding02;
    OsThread *owner;
    s32 count;
    OsMutex *previous;
    OsMutex *next;
};
extern void func_020a9b44(OsThreadQueue *queue);
typedef struct PmSleepCallback {
    void (*callback)(void *);
    void *argument;
    struct PmSleepCallback *next;
} PmSleepCallback;
typedef void (*NNSSndStrmCallback)(int reason, int channels, void **buffers, u32 size, int format, void *argument);
typedef struct NNSSndStrm {
    NNSFndLink link;
    PmSleepCallback pre_sleep;
    PmSleepCallback post_sleep;
    int format;
    signed int active : 1;
    signed int started : 1;
    signed int reserved_flags : 30;
    u32 buffer_size;
    int block_count;
    NNSSndStrmCallback callback;
    void *argument;
    int block;
    int volume_db;
    int alarm;
    u32 channel_mask;
    int channel_count;
    u8 channels[16];
} NNSSndStrm;
typedef struct FsFile FsFile;
typedef struct FsArchive FsArchive;
typedef struct FsLink {
    struct FsLink *previous;
    struct FsLink *next;
} FsLink;
typedef struct FsFileId {
    FsArchive *archive;
    u32 id;
} FsFileId;
typedef struct FsDirectoryPosition {
    FsArchive *archive;
    u16 directory;
    u16 index;
    u32 position;
} FsDirectoryPosition;
typedef struct FsGetPathArgs {
    char *buffer;
    u32 capacity;
    u16 length;
    u16 directory;
} FsGetPathArgs;
typedef struct FsDirectoryEntry {
    union {
        FsDirectoryPosition directory;
        FsFileId file;
    } entry;
    int is_directory;
    u32 name_length;
    char name[128];
} FsDirectoryEntry;
typedef int (*FsArchiveIo)(FsArchive *archive, void *buffer, u32 offset, u32 size);
typedef int (*FsArchiveProc)(FsFile *file, int command);
struct FsArchive {
    u32 name;
    FsArchive *next;
    FsArchive *previous;
    OsThreadQueue sync_queue;
    OsThreadQueue suspend_queue;
    volatile u32 flags;
    FsLink commands;
    u32 base;
    u32 fat;
    u32 fat_size;
    u32 fnt;
    u32 fnt_size;
    u32 original_fat;
    u32 original_fnt;
    void *table_buffer;
    FsArchiveIo read;
    FsArchiveIo write;
    FsArchiveIo table_read;
    FsArchiveProc procedure;
    u32 procedure_mask;
};
struct FsFile {
    FsLink link;
    FsArchive *archive;
    volatile u32 flags;
    int command;
    volatile int result;
    OsThreadQueue queue;
    u16 padding1a;
    union {
        struct {
            u32 id;
            s32 top;
            s32 bottom;
            s32 position;
        } file;
        struct {
            FsDirectoryPosition position;
            u32 parent;
        } directory;
    } property;
    union {
        u32 words[6];
        FsFileId file_id;
        FsDirectoryPosition directory;
        struct {
            void *buffer;
            u32 size;
            u32 length;
        } io;
        struct {
            u32 top;
            u32 bottom;
            u32 id;
        } direct;
        struct {
            FsDirectoryEntry *entry;
            int skip_name;
        } read_directory;
        FsGetPathArgs get_path;
        struct {
            FsDirectoryPosition directory;
            const char *path;
            int find_directory;
            void *output;
        } path;
    } argument;
};
extern void func_020ab688(void *destination, u8 value, u32 size);
typedef struct NNSiSndArcStrmPlayer NNSiSndArcStrmPlayer;
typedef struct NNSSndStrmHandle {
    NNSiSndArcStrmPlayer *player;
} NNSSndStrmHandle;
typedef struct NNSiSndStrmFileHeader {
    u8 header[24];
    u8 format, loop, channels, reserved;
    u16 sample_rate, timer;
    u32 loop_start, samples, data_offset, blocks;
    u32 block_size, block_samples, last_block_size, last_block_samples;
} NNSiSndStrmFileHeader;
typedef struct NNSiSndArcStrmRequest {
    int player;
    int stream;
} NNSiSndArcStrmRequest;
typedef struct NNSiSndArcStrmResponse {
    int stream;
    u32 offset_ms;
} NNSiSndArcStrmResponse;
typedef int (*NNSSndArcStrmCallback)(int event, NNSiSndArcStrmRequest *request, NNSiSndArcStrmResponse *response,
                                     void *argument);
typedef struct NNSiSndAdpcmState {
    s16 sample;
    u8 index;
    u8 reserved;
} NNSiSndAdpcmState;
struct NNSiSndArcStrmPlayer {
    NNSSndStrm stream;
    FsFile file;
    u32 file_offset;
    NNSiSndStrmFileHeader header;
    NNSiSndFader fader;
    NNSiSndAdpcmState decoder[6];
    signed int active : 1;
    signed int playing : 1;
    signed int start_pending : 1;
    signed int fading : 1;
    signed int seek_adpcm : 1;
    signed int finished : 1;
    signed int mono : 1;
    signed int reserved_flags : 25;
    int blocks;
    int prepared;
    int pending;
    int channel_refs;
    u8 channel_count;
    u8 reserved289;
    u8 channels[6];
    void *buffer;
    u32 buffer_size;
    NNSSndStrmCallback callback;
    void *argument;
    NNSSndArcStrmCallback archive_callback;
    void *archive_argument;
    int stream_index;
    int player_index;
    NNSSndStrmHandle *handle;
    int priority;
    int volume;
    int volume_db;
    u32 sample_offset;
};
typedef struct NNSiSndArcStrmCommand {
    NNSFndLink link;
    NNSiSndArcStrmPlayer *player;
    int reason;
    int channels;
    void *buffers[6];
    u32 size;
} NNSiSndArcStrmCommand;
typedef struct NNSiSndArcStrmThread {
    OsThread thread;
    u8 stack[1024];
    OsThreadQueue queue;
    u16 padding;
    OsMutex mutex;
    NNSFndList commands;
} NNSiSndArcStrmThread;
extern NNSiSndArcStrmThread *data_020d9ef4;
extern NNSiSndArcStrmThread data_020da2a0;
extern NNSFndList data_020da74c;
extern void func_020a368c(NNSiSndArcStrmCommand *command);
extern NNSiSndArcStrmCommand *func_020a36c4(void);
extern void func_020a348c(int reason, int channels, void **buffers, u32 size, int format, void *argument);
void func_020a348c(int reason, int channels, void **buffers, u32 size, int format, void *argument) {
    NNSiSndArcStrmPlayer *player = argument;
    NNSiSndArcStrmCommand *command;
    NNSiSndArcStrmThread *thread;
    int i;
    if (player->pending >= 2) {
        command = func_0209eb80(&data_020da74c, 0);
        while (command) {
            if (command->player == player) {
                break;
            }
            command = func_0209eb80(&data_020da74c, command);
        }
        for (i = 0; i < command->channels; ++i) {
            func_020ab688(command->buffers[i], 0, command->size);
        }
        func_0209eb98(&data_020da74c, command);
        --player->pending;
        func_020a368c(command);
    }
    command           = func_020a36c4();
    command->player   = player;
    command->reason   = reason;
    command->channels = channels;
    for (i = 0; i < channels; ++i) {
        command->buffers[i] = buffers[i];
    }
    command->size = size;
    thread        = &data_020da2a0;
    if (!reason && data_020d9ef4) {
        thread = data_020d9ef4;
    }
    ++player->pending;
    func_0209ece8(&thread->commands, command);
    func_020a9b44(&thread->queue);
}
