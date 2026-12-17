/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FSi_InitRomArchive from https://github.com/Project-Holon/aletheia src/game/arm9/fs_proc_rom.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef unsigned long size_t;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile u64 vu64;
typedef volatile s8 vs8;
typedef volatile s16 vs16;
typedef volatile s32 vs32;
typedef volatile s64 vs64;
typedef s16 fx16;
typedef s32 fx32;
typedef s64 fx64;
typedef float f32;
typedef volatile f32 vf32;
typedef int BOOL;
typedef u32 uptr;
typedef s32 sptr;
typedef struct _OSThread OSThread;
typedef struct _OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef u32 OSIntrMode;
typedef u64 OSTick;
typedef u32 OSIrqMask;
typedef struct CPContext {
    u8 opaque[0x1C];
} CPContext;
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc_plus4;
    u32 sp_svc;
    CPContext cp_context;
} OSContext;
typedef struct OSMutex OSMutex;
typedef struct OSiAlarm OSAlarm;
typedef enum OSThreadState {
    OS_THREAD_STATE_WAITING    = 0,
    OS_THREAD_STATE_READY      = 1,
    OS_THREAD_STATE_TERMINATED = 2
} OSThreadState;
typedef struct _OSThreadLink {
    OSThread *prev;
    OSThread *next;
} OSThreadLink;
typedef struct _OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
} OSMutexQueue;
typedef struct _OSMutexLink {
    OSMutex *next;
    OSMutex *prev;
} OSMutexLink;
typedef void (*OSAlarmHandler)(void *arg);
struct OSiAlarm {
    OSAlarmHandler handler;
    void *arg;
    u32 tag;
    OSTick fire;
    OSAlarm *prev;
    OSAlarm *next;
    OSTick period;
    OSTick start;
};
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;
    OSMutexLink link;
};
struct _OSThread {
    OSContext context;
    OSThreadState state;
    OSThread *next;
    u32 id;
    u32 priority;
    void *profiler;
    OSThreadQueue *queue;
    OSThreadLink link;
    OSMutex *mutex;
    OSMutexQueue mutexQueue;
    u32 stackTop;
    u32 stackBottom;
    u32 stackWarningOffset;
    OSThreadQueue joinQueue;
    void *specific[3];
    OSAlarm *alarmForSleep;
    void (*destructor)(void *);
    void *userParameter;
    int systemErrno;
};
typedef void (*OSSwitchThreadCallback)(OSThread *from, OSThread *to);
typedef struct OSThreadInfo {
    u16 isNeedRescheduling;
    u16 irqDepth;
    OSThread *current;
    OSThread *list;
    OSSwitchThreadCallback switchCallback;
} OSThreadInfo;
typedef void *OSMessage;
typedef struct OSMessageQueue {
    OSThreadQueue queueSend;
    OSThreadQueue queueReceive;
    OSMessage *msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;
typedef struct OSEvent {
    volatile u32 flag;
    OSThreadQueue queue;
} OSEvent;
typedef enum OSEventMode {
    OS_EVENT_MODE_AND = 0,
    OS_EVENT_MODE_OR  = 1
} OSEventMode;
typedef struct OSBirthday {
    u8 month;
    u8 day;
} OSBirthday;
typedef struct OSOwnerInfo {
    u8 language;
    u8 favoriteColor;
    OSBirthday birthday;
    u16 nickName[11];
    u16 nickNameLength;
    u16 comment[27];
    u16 commentLength;
} OSOwnerInfo;
typedef struct OSiVAlarm OSVAlarm;
typedef void (*OSVAlarmHandler)(void *arg);
struct OSiVAlarm {
    OSVAlarmHandler handler;
    void *arg;
    u32 tag;
    u32 frame;
    s16 fire;
    s16 delay;
    OSVAlarm *prev;
    OSVAlarm *next;
    BOOL period;
    BOOL finish;
    BOOL canceled;
};
typedef struct OSDeliverArgHeader {
    u64 titleId;
    u8 reserved1;
    u8 flag;
    u16 makerCode;
    u16 argBufferSize;
    u16 binarySize;
    u16 crc;
    u16 sysParam;
} OSDeliverArgHeader;
typedef struct OSDeliverArgInfo {
    OSDeliverArgHeader header;
    u8 buf[748];
} OSDeliverArgInfo;
typedef struct OSiNvramOwner {
    u8 version;
    u8 rsv1;
    u8 favoriteColor : 4;
    u8 rsv2 : 4;
    u8 month;
    u8 day;
    u8 rsv3;
    u16 nickName[10];
    u8 nickNameLength;
    u8 rsv4;
    u16 comment[26];
    u8 commentLength;
    u8 rsv5;
    u8 rsv6[0x12];
    u16 language : 3;
    u16 rsv7 : 13;
} OSiNvramOwner;
typedef struct OSIrqCallbackInfo {
    void (*func)(void *);
    u32 enable;
    void *arg;
} OSIrqCallbackInfo;
typedef enum OSArenaId {
    OS_ARENA_MAIN         = 0,
    OS_ARENA_MAIN_SUBPRIV = 1,
    OS_ARENA_MAINEX       = 2,
    OS_ARENA_ITCM         = 3,
    OS_ARENA_DTCM         = 4,
    OS_ARENA_SHARED       = 5,
    OS_ARENA_WRAM_MAIN    = 6,
    OS_ARENA_WRAM_SUB     = 7,
    OS_ARENA_WRAM_SUBPRIV = 8,
    OS_ARENA_MAX          = 9
} OSArenaId;
struct FSArchive;
struct FSFile;
struct FSArchiveInterface;
typedef enum FSResult {
    FS_RESULT_SUCCESS = 0,
    FS_RESULT_FAILURE,
    FS_RESULT_BUSY,
    FS_RESULT_CANCELED,
    FS_RESULT_UNSUPPORTED,
    FS_RESULT_ERROR,
    FS_RESULT_INVALID_PARAMETER,
    FS_RESULT_NO_MORE_RESOURCE,
    FS_RESULT_ALREADY_DONE,
    FS_RESULT_PERMISSION_DENIED,
    FS_RESULT_MEDIA_FATAL,
    FS_RESULT_NO_ENTRY,
    FS_RESULT_MEDIA_NOTHING,
    FS_RESULT_MEDIA_UNKNOWN,
    FS_RESULT_BAD_FORMAT,
    FS_RESULT_MAX,
    FS_RESULT_PROC_ASYNC = 256,
    FS_RESULT_PROC_DEFAULT,
    FS_RESULT_PROC_UNKNOWN
} FSResult;
typedef u32 FSCommandType;
typedef FSResult (*FS_ARCHIVE_READ_FUNC)(struct FSArchive *p, void *dst, u32 pos, u32 size);
typedef FSResult (*FS_ARCHIVE_WRITE_FUNC)(struct FSArchive *p, const void *src, u32 pos, u32 size);
typedef FSResult (*FS_ARCHIVE_PROC_FUNC)(struct FSFile *file, u32 command);
typedef struct FSROMFATArchiveContext {
    u32 base;
    u32 fat;
    u32 fat_size;
    u32 fnt;
    u32 fnt_size;
    u32 fat_bak;
    u32 fnt_bak;
    void *load_mem;
    FS_ARCHIVE_READ_FUNC read_func;
    FS_ARCHIVE_WRITE_FUNC write_func;
    u8 reserved3[4];
    FS_ARCHIVE_PROC_FUNC proc;
    u32 proc_flag;
} FSROMFATArchiveContext;
typedef struct FSArchive {
    union {
        char ptr[4];
        u32 pack;
        char *name;
    } name;
    struct FSArchive *next;
    struct FSFile *list;
    OSThreadQueue queue;
    u32 flag;
    u32 command;
    FSResult result;
    void *userdata;
    const struct FSArchiveInterface *vtbl;
    FSROMFATArchiveContext context;
} FSArchive;
typedef struct FSFileID {
    FSArchive *arc;
    u32 file_id;
} FSFileID;
typedef struct FSDirPos {
    FSArchive *arc;
    u16 own_id;
    u16 index;
    u32 pos;
} FSDirPos;
typedef struct FSDirEntry {
    union {
        FSFileID file_id;
        FSDirPos dir_id;
    };
    u32 is_directory;
    u32 name_len;
    char name[128];
} FSDirEntry;
typedef struct FSArchiveFAT {
    u32 top;
    u32 bottom;
} FSArchiveFAT;
typedef struct FSArchiveFNT {
    u32 start;
    u16 index;
    u16 parent;
} FSArchiveFNT;
typedef struct FSROMFATFileProperty {
    u32 own_id;
    u32 top;
    u32 bottom;
    u32 pos;
} FSROMFATFileProperty;
typedef struct FSROMFATDirProperty {
    FSDirPos pos;
    u32 parent;
} FSROMFATDirProperty;
typedef union FSROMFATProperty {
    FSROMFATFileProperty file;
    FSROMFATDirProperty dir;
} FSROMFATProperty;
typedef struct FSReadFileInfo {
    void *dst;
    u32 len_org;
    u32 len;
} FSReadFileInfo;
typedef struct FSWriteFileInfo {
    const void *src;
    u32 len_org;
    u32 len;
} FSWriteFileInfo;
typedef struct FSSeekDirInfo {
    FSDirPos pos;
} FSSeekDirInfo;
typedef struct FSReadDirInfo {
    FSDirEntry *p_entry;
    BOOL skip_string;
} FSReadDirInfo;
typedef struct FSFindPathInfo {
    FSDirPos pos;
    const char *path;
    BOOL find_directory;
    union {
        FSFileID *file;
        FSDirPos *dir;
    } result;
} FSFindPathInfo;
typedef struct FSGetPathInfo {
    u8 *buf;
    u32 buf_len;
    u16 total_len;
    u16 dir_id;
} FSGetPathInfo;
typedef struct FSOpenFileFastInfo {
    FSFileID id;
} FSOpenFileFastInfo;
typedef struct FSOpenFileDirectInfo {
    u32 top;
    u32 bottom;
    u32 index;
} FSOpenFileDirectInfo;
typedef struct FSCloseFileInfo {
    u32 reserved;
} FSCloseFileInfo;
typedef union FSROMFATCommandInfo {
    FSReadFileInfo readfile;
    FSWriteFileInfo writefile;
    FSSeekDirInfo seekdir;
    FSReadDirInfo readdir;
    FSFindPathInfo findpath;
    FSGetPathInfo getpath;
    FSOpenFileFastInfo openfilefast;
    FSOpenFileDirectInfo openfiledirect;
    FSCloseFileInfo closefile;
    u8 reserved2[24];
} FSROMFATCommandInfo;
typedef struct FSFile {
    struct FSFile *next;
    void *userdata;
    FSArchive *arc;
    u32 stat;
    void *argument;
    FSResult error;
    OSThreadQueue queue[1];
    FSROMFATProperty prop;
    FSROMFATCommandInfo arg;
} FSFile;
typedef struct FSiSyncReadParam {
    FSArchive *arc;
    u32 pos;
} FSiSyncReadParam;
typedef FSResult (*FSROMFATDefaultProc)(FSFile *file);
typedef enum FSSeekFileMode {
    FS_SEEK_SET,
    FS_SEEK_CUR,
    FS_SEEK_END
} FSSeekFileMode;
typedef struct FSDateTime {
    u32 year;
    u32 month;
    u32 day;
    u32 hour;
    u32 minute;
    u32 second;
} FSDateTime;
typedef struct FSDirectoryEntryInfo {
    char shortname[16];
    u32 shortname_length;
    char longname[260];
    u32 longname_length;
    u32 attributes;
    FSDateTime atime;
    FSDateTime mtime;
    FSDateTime ctime;
    u32 filesize;
    u32 id;
} FSDirectoryEntryInfo;
typedef struct FSPathInfo {
    u32 attributes;
    FSDateTime ctime;
    FSDateTime mtime;
    FSDateTime atime;
    u32 filesize;
    u32 id;
} FSPathInfo;
typedef struct FSArchiveResource {
    u64 totalSize;
    u64 availableSize;
    u32 maxFileHandles;
    u32 currentFileHandles;
    u32 maxDirectoryHandles;
    u32 currentDirectoryHandles;
    u32 bytesPerSector;
    u32 sectorsPerCluster;
    u32 totalClusters;
    u32 availableClusters;
} FSArchiveResource;
typedef struct FSArchiveInterface {
    FSResult (*ReadFile)(FSArchive *, FSFile *, void *, u32 *);
    FSResult (*WriteFile)(FSArchive *, FSFile *, const void *, u32 *);
    FSResult (*SeekDirectory)(FSArchive *, FSFile *, u32, u32);
    FSResult (*ReadDirectory)(FSArchive *, FSFile *, FSDirectoryEntryInfo *);
    FSResult (*FindPath)(FSArchive *, u32, const char *, u32 *, BOOL);
    FSResult (*GetPath)(FSArchive *, FSFile *, BOOL, char *, u32 *);
    FSResult (*OpenFileFast)(FSArchive *, FSFile *, u32, u32);
    FSResult (*OpenFileDirect)(FSArchive *, FSFile *, u32, u32, u32 *);
    FSResult (*CloseFile)(FSArchive *, FSFile *);
    void (*Activate)(FSArchive *);
    void (*Idle)(FSArchive *);
    void (*Suspend)(FSArchive *);
    void (*Resume)(FSArchive *);
    FSResult (*OpenFile)(FSArchive *, FSFile *, u32, const char *, u32);
    FSResult (*SeekFile)(FSArchive *, FSFile *, int *, FSSeekFileMode);
    FSResult (*GetFileLength)(FSArchive *, FSFile *, u32 *);
    FSResult (*GetFilePosition)(FSArchive *, FSFile *, u32 *);
    void (*Mount)(FSArchive *);
    void (*Unmount)(FSArchive *);
    FSResult (*GetArchiveCaps)(FSArchive *, u32 *);
    FSResult (*CreateFile)(FSArchive *, u32, const char *, u32);
    FSResult (*DeleteFile)(FSArchive *, u32, const char *);
    FSResult (*RenameFile)(FSArchive *, u32, const char *, u32, const char *);
    FSResult (*GetPathInfo)(FSArchive *, u32, const char *, FSPathInfo *);
    FSResult (*SetPathInfo)(FSArchive *, u32, const char *, FSPathInfo *);
    FSResult (*CreateDirectory)(FSArchive *, u32, const char *, u32);
    FSResult (*DeleteDirectory)(FSArchive *, u32, const char *);
    FSResult (*RenameDirectory)(FSArchive *, u32, const char *, u32, const char *);
    FSResult (*GetArchiveResource)(FSArchive *, FSArchiveResource *);
    void *unused29;
    FSResult (*FlushFile)(FSArchive *, FSFile *);
    FSResult (*SetFileLength)(FSArchive *, FSFile *, u32);
    FSResult (*OpenDirectory)(FSArchive *, FSFile *, u32, const char *, u32);
    FSResult (*CloseDirectory)(FSArchive *, FSFile *);
    FSResult (*SetSeekCache)(FSArchive *, FSFile *, void *, u32);
} FSArchiveInterface;
typedef struct FSArgumentForReadFile {
    void *buffer;
    u32 length;
} FSArgumentForReadFile;
typedef struct FSArgumentForWriteFile {
    const void *buffer;
    u32 length;
} FSArgumentForWriteFile;
typedef struct FSArgumentForSeekDirectory {
    u32 id;
    u32 position;
} FSArgumentForSeekDirectory;
typedef struct FSArgumentForReadDirectory {
    FSDirectoryEntryInfo *info;
} FSArgumentForReadDirectory;
typedef struct FSArgumentForFindPath {
    u32 baseid;
    const char *relpath;
    u32 target_id;
    BOOL target_is_directory;
} FSArgumentForFindPath;
typedef struct FSArgumentForGetPath {
    BOOL is_directory;
    char *buffer;
    u32 length;
} FSArgumentForGetPath;
typedef struct FSArgumentForOpenFileFast {
    u32 id;
    u32 mode;
} FSArgumentForOpenFileFast;
typedef struct FSArgumentForOpenFileDirect {
    u32 id;
    u32 top;
    u32 bottom;
    u32 mode;
} FSArgumentForOpenFileDirect;
typedef struct FSArgumentForOpenFile {
    u32 baseid;
    const char *relpath;
    u32 mode;
} FSArgumentForOpenFile;
typedef struct FSArgumentForSeekFile {
    int offset;
    FSSeekFileMode from;
} FSArgumentForSeekFile;
typedef struct FSArgumentForGetFileLength {
    u32 length;
} FSArgumentForGetFileLength;
typedef struct FSArgumentForGetFilePosition {
    u32 position;
} FSArgumentForGetFilePosition;
typedef struct FSArgumentForGetArchiveCaps {
    u32 caps;
} FSArgumentForGetArchiveCaps;
typedef struct FSArgumentForCreateFile {
    u32 baseid;
    const char *relpath;
    u32 permit;
} FSArgumentForCreateFile;
typedef struct FSArgumentForDeleteFile {
    u32 baseid;
    const char *relpath;
} FSArgumentForDeleteFile;
typedef struct FSArgumentForRenameFile {
    u32 baseid_src;
    const char *relpath_src;
    u32 baseid_dst;
    const char *relpath_dst;
} FSArgumentForRenameFile;
typedef struct FSArgumentForGetPathInfo {
    u32 baseid;
    const char *relpath;
    FSPathInfo *info;
} FSArgumentForGetPathInfo;
typedef struct FSArgumentForSetPathInfo {
    u32 baseid;
    const char *relpath;
    FSPathInfo *info;
} FSArgumentForSetPathInfo;
typedef struct FSArgumentForGetArchiveResource {
    FSArchiveResource *resource;
} FSArgumentForGetArchiveResource;
typedef struct FSArgumentForSetFileLength {
    u32 length;
} FSArgumentForSetFileLength;
typedef struct FSArgumentForSetSeekCache {
    void *buf;
    u32 buf_size;
} FSArgumentForSetSeekCache;
typedef enum CARDBackupType {
    CARD_BACKUP_TYPE_NOT_USE = 0
} CARDBackupType;
typedef struct CARDBackupTypeInfo {
    u32 total_size;
    u32 sect_size;
    u32 subsect_size;
    u32 page_size;
    u32 addr_width;
    u32 program_page;
    u32 write_page;
    u32 write_page_total;
    u32 erase_chip;
    u32 erase_chip_total;
    u32 erase_sector;
    u32 erase_sector_total;
    u32 erase_subsector;
    u32 erase_subsector_total;
    u32 erase_page;
    u8 initial_status;
    u8 padding1[3];
    u32 caps;
    u8 padding2[4];
} CARDBackupTypeInfo;
typedef struct CARDRomRegion {
    u32 offset;
    u32 length;
} CARDRomRegion;
typedef struct CARDRomHeader {
    char game_name[12];
    u32 game_code;
    u16 maker_code;
    u8 product_id;
    u8 device_type;
    u8 game_size;
    u8 reserved_A[9];
    u8 rom_version;
    u8 property;
    u32 main_rom_offset;
    u32 main_entry_address;
    u32 main_ram_address;
    u32 main_size;
    u32 sub_rom_offset;
    u32 sub_entry_address;
    u32 sub_ram_address;
    u32 sub_size;
    CARDRomRegion fnt;
    CARDRomRegion fat;
    CARDRomRegion main_ovt;
    CARDRomRegion sub_ovt;
    u32 game_cmd_param;
    u32 secure_cmd_param;
    u32 banner_offset;
    u16 secure_area_crc;
    u16 secure_cmd_latency;
    u32 main_autoload_done;
    u32 sub_autoload_done;
    u8 secure_disable[8];
    u32 rom_size;
    u32 header_size;
    u8 reserved_B[10];
    u16 twl_ltd_area_rom_offset;
    u8 reserved_C[0x2C];
    u8 logo_data[0x9C];
    u16 logo_crc;
    u16 header_crc;
} CARDRomHeader;
typedef struct CARDRomHeaderTWL {
    CARDRomHeader ntr;
    u8 twl_reserved[0x54];
    struct {
        u32 keyAndSlotAccess : 5;
        u32 gameCardPowerOn : 1;
        u32 sharedFileAccess : 2;
        u32 gameCardNitroMode : 1;
        u32 sdAndPhotoAccess : 6;
        u32 backupAccess : 1;
        u32 romAccess : 1;
        u32 reserved : 15;
    } access_control;
} CARDRomHeaderTWL;
typedef enum CARDTarget {
    CARD_TARGET_NONE,
    CARD_TARGET_ROM,
    CARD_TARGET_BACKUP
} CARDTarget;
typedef struct FSiRomState {
    u32 default_dma_no;
    s32 card_lock_id;
} FSiRomState;
extern BOOL FSi_IsEventCommand(FSCommandType command);
extern void FSi_EndCommand(FSFile *file, FSResult ret);
extern FSResult FSi_WaitForArchiveCompletion(FSFile *file, FSResult result);
extern FSResult FSi_InvokeCommand(FSFile *file, FSCommandType command);
extern FSFile *FSi_NextCommand(FSArchive *arc, BOOL owner);
extern void FSi_ExecuteAsyncCommand(FSFile *file);
extern void FSi_ExecuteSyncCommand(FSFile *file);
extern BOOL FSi_SendCommand(FSFile *file, u32 command, BOOL blocking);
extern FSArchive *FS_FindArchive(const char *name, int name_len);
extern BOOL func_02083658(const char *path);
extern int FSi_CopySafeString(char *dst, int dstlen, const char *src, int srclen, BOOL *stickyFailure);
extern FSArchive *FS_NormalizePath(const char *path, u32 *baseid, char *relpath);
extern void func_02083a74(FSArchive *p_arc);
extern BOOL func_02083a98(FSArchive *p_arc, const char *name, u32 name_len);
extern void FS_ReleaseArchiveName(FSArchive *p_arc);
extern char *FS_GetArchiveName(FSArchive *arc);
extern BOOL FS_MountArchive(FSArchive *arc, void *userdata, const FSArchiveInterface *vtbl);
extern BOOL FS_UnmountArchive(FSArchive *arc);
extern BOOL FS_SuspendArchive(FSArchive *p_arc);
extern BOOL FS_ResumeArchive(FSArchive *arc);
extern void FS_NotifyArchiveAsyncEnd(FSArchive *arc, int ret);
extern char *STD_CopyString(char *destp, const char *srcp);
extern int STD_CopyLString(char *destp, const char *srcp, int siz);
extern char *STD_SearchString(const char *srcp, const char *str);
extern int STD_GetStringLength(const char *str);
extern int STD_GetStringNLength(const char *str, int len);
extern int STD_CompareString(const char *str1, const char *str2);
extern int STD_CompareNString(const char *str1, const char *str2, int len);
extern int STD_TSScanf(char *dst, const char *fmt, ...);
extern int STDi_IsSpace(int c);
extern void STDi_FillBitset(unsigned long *bitset, unsigned long start, unsigned long end);
extern u32 OS_GetConsoleType(void);
extern int OS_IsRunOnEmulator(void);
extern int OS_IsRunOnTwl(void);
extern int OSi_IsRunOnTwl(void);
extern void CARD_InitPulledOutCallback(void);
extern void CARDi_PulledOutCallback(int tag, u32 data, BOOL err);
extern void CARD_SetPulledOutCallback(int (*callback)(void));
extern BOOL CARD_IsPulledOut(void);
extern void CARD_TerminateForPulledOut(void);
extern void CARDi_CheckPulledOutCore(u32 id);
extern void CARDi_SendtoPxi(u32 data, u32 wait);
extern void CARDi_ReadRom(u32 dma, const void *src, void *dst, u32 len, void (*callback)(void *), void *arg, int is_async);
extern void CARDi_PeekEventListener(void *arg);
extern BOOL CARDi_LockBusCondition(void *userdata);
extern void func_020813c8(void);
extern BOOL CARD_IsEnabled(void);
extern void CARD_CheckEnabled(void);
extern void CARD_Enable(BOOL enable);
extern int CARD_GetResultCode(void);
extern void *CARD_GetRomHeader(void);
extern const CARDRomHeader *func_02081518(void);
extern const CARDRomHeaderTWL *CARD_GetOwnRomHeaderTWL(void);
extern void CARD_LockRom(u16 lock_id);
extern void CARD_UnlockRom(unsigned int id);
extern void CARD_LockBackup(s32 owner);
extern void CARD_UnlockBackup(u16 lock_id);
typedef struct OSLockWord OSLockWord;
struct OSLockWord;
typedef struct OSLockWord OSLockWord;
extern void OSi_SyncWithOtherProc(int direction, volatile u8 *regs);
extern void OS_InitLock(void);
extern s32 OSi_DoLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFIQ);
extern int OS_LockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void));
extern s32 OSi_DoUnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFIQ);
extern s32 OS_UnlockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void));
extern s32 OSi_DoTryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void), BOOL disableFIQ);
extern s32 OS_TryLockByWord(u16 lockID, OSLockWord *lockp, void (*ctrlFuncp)(void));
extern s32 OS_UnlockCartridge(u16 lockID);
extern void OS_UnLockCartridge(u16 lockID);
extern s32 OS_TryLockCartridge(u16 lockID);
extern void OSi_AllocateCartridgeBus(void);
extern void OSi_FreeCartridgeBus(void);
extern int OS_LockCard(unsigned short lockID);
extern s32 OS_UnlockCard(u16 lockID);
extern void OS_UnLockCard(u16 lockID);
extern s32 OS_TryLockCard(u16 lockID);
extern void OSi_AllocateCardBus(void);
extern void OSi_FreeCardBus(void);
extern unsigned short OS_ReadOwnerOfLockWord(char *lock);
extern s32 func_02087c8c(void);
extern void OS_ReleaseLockID(u16 lockID);
extern u16 func_02089f88(void);
extern void *OS_GetBootInfo(void);
extern BOOL OSi_IsCodecTwlMode(void);
extern FSResult FSi_ReadTable(FSiSyncReadParam *p, void *dst, u32 len);
extern void FSi_SeekDirDirect(FSFile *file, u32 id);
extern FSResult FSi_SeekDirDefault(FSFile *file);
extern FSResult FSi_ReadDirDefault(FSFile *file);
extern FSResult FSi_GetPathDefault(FSFile *file);
extern FSResult FSi_OpenFileFastDefault(FSFile *p_file);
extern FSResult FSi_OpenFileDirectDefault(FSFile *p_file);
extern FSResult FSi_ReadFileDefault(FSFile *file);
extern FSResult FSi_WriteFileDefault(FSFile *file);
extern FSResult FSi_NoOpCommandDefault(FSFile *file);
extern FSResult FSi_TranslateCommand(FSFile *file, FSCommandType command, BOOL block);
extern FSResult FSi_ROMFAT_ReadFile(FSArchive *arc, FSFile *file, void *buffer, u32 *length);
extern FSResult FSi_ROMFAT_WriteFile(FSArchive *arc, FSFile *file, const void *buffer, u32 *length);
extern FSResult FSi_ROMFAT_SeekDirectory(FSArchive *arc, FSFile *file, u32 id, u32 position);
extern FSResult FSi_ROMFAT_ReadDirectory(FSArchive *arc, FSFile *file, FSDirectoryEntryInfo *info);
extern FSResult FSi_ROMFAT_FindPath(FSArchive *arc, u32 base_dir_id, const char *path, u32 *target_id,
                                    BOOL target_is_directory);
extern FSResult FSi_ROMFAT_GetPath(FSArchive *arc, FSFile *file, BOOL is_directory, char *buffer, u32 *length);
extern FSResult FSi_ROMFAT_OpenFileFast(FSArchive *arc, FSFile *file, u32 id, u32 mode);
extern FSResult FSi_ROMFAT_OpenFileDirect(FSArchive *arc, FSFile *file, u32 top, u32 bottom, u32 *id);
extern FSResult FSi_ROMFAT_CloseFile(FSArchive *arc, FSFile *file);
extern void FSi_ROMFAT_Activate(FSArchive *arc);
extern void FSi_ROMFAT_Idle(FSArchive *arc);
extern void FSi_ROMFAT_Suspend(FSArchive *arc);
extern void FSi_ROMFAT_Resume(FSArchive *arc);
extern FSResult FSi_ROMFAT_OpenFile(FSArchive *arc, FSFile *file, u32 baseid, const char *path, u32 mode);
extern FSResult FSi_ROMFAT_SeekFile(FSArchive *arc, FSFile *file, int *offset, FSSeekFileMode from);
extern int FSi_ROMFAT_GetFileLength(void *arc, void *file, u32 *length);
extern int FSi_ROMFAT_GetFilePosition(void *arc, void *file, u32 *position);
extern void FSi_ROMFAT_Unmount(FSArchive *arc);
extern int FSi_ROMFAT_GetArchiveCaps(void *arc, u32 *caps);
extern FSResult FSi_ROMFAT_OpenDirectory(FSArchive *arc, FSFile *file, u32 baseid, const char *path, u32 mode);
extern int FSi_ROMFAT_CloseDirectory(void *arc, void *file);
extern FSResult FSi_ROMFAT_GetPathInfo(FSArchive *arc, u32 baseid, const char *path, FSPathInfo *info);
extern FSResult FSi_ROMFAT_GetArchiveResource(FSArchive *arc, FSArchiveResource *resource);
extern FSResult FSi_ReadMemCallback(FSArchive *p_arc, void *dst, u32 pos, u32 size);
extern FSResult FSi_WriteMemCallback(FSArchive *p_arc, const void *src, u32 pos, u32 size);
extern BOOL func_020853c8(FSArchive *arc, u32 base, u32 fat, u32 fat_size, u32 fnt, u32 fnt_size,
                          FS_ARCHIVE_READ_FUNC read_func, FS_ARCHIVE_WRITE_FUNC write_func);
extern BOOL FS_UnloadArchive(FSArchive *arc);
extern BOOL FSi_GetFileLengthIfProc(FSFile *file, u32 *length);
extern BOOL FSi_GetFilePositionIfProc(FSFile *file, u32 *position);
extern void func_02085474(void *arc, u32 proc, u32 flags);
extern u32 FS_LoadArchiveTables(FSArchive *p_arc, void *p_mem, u32 max_size);
extern void *FS_UnloadArchiveTables(FSArchive *arc);
extern void *FS_GetArchiveBase(void *arc);
extern u32 FS_GetArchiveOffset(void *arc, u32 pos);
extern int FS_IsArchiveTableLoaded(void *arc);
extern OSIntrMode OS_EnableInterrupts(void);
extern OSIntrMode OS_DisableInterrupts(void);
extern OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
extern OSIntrMode OS_DisableInterrupts_IrqAndFiq(void);
extern OSIntrMode OS_RestoreInterrupts_IrqAndFiq(OSIntrMode state);
extern unsigned int OS_GetCpsrIrq(void);
extern unsigned int OS_GetProcMode(void);
extern void OS_SpinWaitCpuCycles(u32 cycle);
extern void OS_SpinWaitSysCycles(u32 cycle);
extern void OS_WaitInterrupt(BOOL clear, u32 irqFlags);
extern void OS_WaitVBlankIntr(void);
struct FSFile;
extern int FSi_DecrementSjisPosition(const char *str, int pos);
extern int FSi_IncrementSjisPositionToSlash(const char *str, int pos);
extern int FSi_DecrementSjisPositionToSlash(const char *str, int pos);
extern int FSi_TrimSjisTrailingSlash(char *str);
extern void FS_InitFile(FSFile *file);
extern BOOL FS_ConvertPathToFileID(FSFileID *p_fileid, const char *path);
extern BOOL FS_OpenFileDirect(FSFile *file, FSArchive *arc, u32 image_top, u32 image_bottom, u32 id);
extern BOOL FS_OpenFileFast(FSFile *file, FSFileID id);
extern BOOL FS_OpenFileEx(FSFile *file, const char *path, u32 mode);
extern BOOL FS_CloseFile(FSFile *file);
extern u32 FS_GetFileLength(FSFile *file);
extern u32 FS_GetFilePosition(FSFile *file);
extern int FS_SeekFile(FSFile *file, long offset, FSSeekFileMode origin);
extern s32 FS_ReadFile(FSFile *file, void *buffer, s32 length);
extern s32 FS_WriteFile(FSFile *file, void *buffer, s32 length);
extern BOOL FS_OpenFile(FSFile *file, const char *path);
extern u32 FS_GetLength(struct FSFile *file);
extern int FS_ChangeDir(const char *path);
extern int FSi_IsUnreadableRomOffset(FSArchive *arc, u32 offset);
extern FSResult func_020856e8(FSFile *file, FSCommandType cmd);
extern FSResult func_02085758(FSFile *file, FSCommandType cmd);
extern FSResult func_02085774(FSArchive *p_arc, void *dst, u32 src, u32 len);
extern FSResult func_0208577c(FSArchive *p_arc, const void *src, u32 pos, u32 len);
extern BOOL func_02085784(FSArchive *arc);
extern void func_0208578c(u32 default_dma_no);
extern u32 FS_SetDefaultDMA(u32 dma_no);
extern u32 FS_TryLoadTable(void *p_mem, u32 size);
extern BOOL FS_CreateFileFromRom(FSFile *p_file, u32 offset, u32 size);
extern FSiRomState data_0217fcfc;
extern FSArchive data_0217fd04;
extern const char data_020c9924[];
extern const char data_020c9928[];
extern void FSi_OnRomReadDone(void *arg);
extern FSResult func_020856a0(FSArchive *p_arc, void *dst, u32 src, u32 len);
int FSi_IsUnreadableRomOffset(FSArchive *arc, u32 offset);
void FSi_OnRomReadDone(void *arg);
FSResult func_020856a0(FSArchive *p_arc, void *dst, u32 src, u32 len);
FSResult func_020856e8(FSFile *file, FSCommandType cmd);
FSResult func_02085758(FSFile *file, FSCommandType cmd);
FSResult func_02085774(FSArchive *p_arc, void *dst, u32 src, u32 len);
FSResult func_0208577c(FSArchive *p_arc, const void *src, u32 pos, u32 len);
BOOL func_02085784(FSArchive *arc);
static inline const CARDRomRegion *CARD_GetRomRegionFNT(void) {
    return &func_02081518()->fnt;
}
static inline const CARDRomRegion *CARD_GetRomRegionFAT(void) {
    return &func_02081518()->fat;
}
static inline BOOL FS_IsArchiveLoaded(volatile const FSArchive *arc) {
    return (arc->flag & 2) ? 1 : 0;
}
void func_0208578c(u32 default_dma_no) {
    func_020813c8();
    data_0217fcfc.default_dma_no = default_dma_no;
    data_0217fcfc.card_lock_id   = func_02087c8c();
    func_02083a74(&data_0217fd04);
    (void) func_02083a98(&data_0217fd04, data_020c9924, 3);
    if (func_02089f88() == 1) {
        const CARDRomRegion *const fnt = CARD_GetRomRegionFNT();
        const CARDRomRegion *const fat = CARD_GetRomRegionFAT();

        func_02085474(&data_0217fd04, (uptr) func_020856e8, 0x682);
        if ((fnt->offset != 0xFFFFFFFF) && (fnt->offset != 0) && (fat->offset != 0xFFFFFFFF) && (fat->offset != 0)) {
            (void) func_020853c8(&data_0217fd04, 0, fat->offset, fat->length, fnt->offset, fnt->length, func_020856a0, 0);
        }
    } else {
        (void) func_02085784(&data_0217fd04);
    }
    if (!FS_IsArchiveLoaded(&data_0217fd04)) {
        func_02085474(&data_0217fd04, (uptr) func_02085758, 0xFFFFFFFF);
        (void) func_020853c8(&data_0217fd04, 0, 0, 0, 0, 0, func_02085774, func_0208577c);
    }
    (void) func_02083658(data_020c9928);
}
u32 FS_SetDefaultDMA(u32 dma_no);
u32 FS_TryLoadTable(void *p_mem, u32 size);
BOOL FS_CreateFileFromRom(FSFile *p_file, u32 offset, u32 size);
