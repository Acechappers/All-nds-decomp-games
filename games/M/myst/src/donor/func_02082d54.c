/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FSi_InvokeCommand from https://github.com/Project-Holon/aletheia src/game/arm9/fs_archive.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed int s32;
typedef int BOOL;
typedef struct _OSThread OSThread;
typedef struct _OSThreadQueue {
    OSThread *head;
    OSThread *tail;
} OSThreadQueue;
typedef u64 OSTick;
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
extern BOOL func_02082c38(FSCommandType command);
extern void func_02082c60(FSFile *file, FSResult ret);
extern FSResult func_02082cfc(FSFile *file, FSResult result);
extern FSResult func_02082d54(FSFile *file, FSCommandType command);
enum {
    FS_COMMAND_READFILE = 0,
    FS_COMMAND_WRITEFILE,
    FS_COMMAND_SEEKDIR,
    FS_COMMAND_READDIR,
    FS_COMMAND_FINDPATH,
    FS_COMMAND_GETPATH,
    FS_COMMAND_OPENFILEFAST,
    FS_COMMAND_OPENFILEDIRECT,
    FS_COMMAND_CLOSEFILE,
    FS_COMMAND_ACTIVATE,
    FS_COMMAND_IDLE,
    FS_COMMAND_SUSPEND,
    FS_COMMAND_RESUME,
    FS_COMMAND_OPENFILE,
    FS_COMMAND_SEEKFILE,
    FS_COMMAND_GETFILELENGTH,
    FS_COMMAND_GETFILEPOSITION,
    FS_COMMAND_MOUNT,
    FS_COMMAND_UNMOUNT,
    FS_COMMAND_GETARCHIVECAPS,
    FS_COMMAND_CREATEFILE,
    FS_COMMAND_DELETEFILE,
    FS_COMMAND_RENAMEFILE,
    FS_COMMAND_GETPATHINFO,
    FS_COMMAND_SETPATHINFO,
    FS_COMMAND_CREATEDIRECTORY,
    FS_COMMAND_DELETEDIRECTORY,
    FS_COMMAND_RENAMEDIRECTORY,
    FS_COMMAND_GETARCHIVERESOURCE,
    FS_COMMAND_29,
    FS_COMMAND_FLUSHFILE,
    FS_COMMAND_SETFILELENGTH,
    FS_COMMAND_OPENDIRECTORY,
    FS_COMMAND_CLOSEDIRECTORY,
    FS_COMMAND_SETSEEKCACHE,
    FS_COMMAND_MAX,
    FS_COMMAND_INVALID = 35
};
BOOL func_02082c38(FSCommandType command);
void func_02082c60(FSFile *file, FSResult ret);
FSResult func_02082cfc(FSFile *file, FSResult result);
FSResult func_02082d54(FSFile *file, FSCommandType command) {
    FSResult result;
    FSArchive *const arc = file->arc;
    {
        const void **table = (const void **) arc->vtbl;

        if (command >= FS_COMMAND_MAX) {
            result = 4;
        } else if (table[command] == 0) {
            result = 4;
        } else {
            switch (command) {
                case FS_COMMAND_READFILE: {
                    FSArgumentForReadFile *arg = (FSArgumentForReadFile *) file->argument;
                    result                     = arc->vtbl->ReadFile(arc, file, arg->buffer, &arg->length);
                } break;
                case FS_COMMAND_WRITEFILE: {
                    FSArgumentForWriteFile *arg = (FSArgumentForWriteFile *) file->argument;
                    result                      = arc->vtbl->WriteFile(arc, file, arg->buffer, &arg->length);
                } break;
                case FS_COMMAND_SEEKDIR: {
                    FSArgumentForSeekDirectory *arg = (FSArgumentForSeekDirectory *) file->argument;
                    result                          = arc->vtbl->SeekDirectory(arc, file, arg->id, arg->position);
                } break;
                case FS_COMMAND_READDIR:
                    result = arc->vtbl->ReadDirectory(arc, file, ((FSArgumentForReadDirectory *) file->argument)->info);
                    break;
                case FS_COMMAND_FINDPATH: {
                    FSArgumentForFindPath *arg = (FSArgumentForFindPath *) file->argument;
                    result = arc->vtbl->FindPath(arc, arg->baseid, arg->relpath, &arg->target_id, arg->target_is_directory);
                } break;
                case FS_COMMAND_GETPATH: {
                    FSArgumentForGetPath *arg = (FSArgumentForGetPath *) file->argument;
                    result                    = arc->vtbl->GetPath(arc, file, arg->is_directory, arg->buffer, &arg->length);
                } break;
                case FS_COMMAND_OPENFILEFAST: {
                    FSArgumentForOpenFileFast *arg = (FSArgumentForOpenFileFast *) file->argument;
                    result                         = arc->vtbl->OpenFileFast(arc, file, arg->id, arg->mode);
                } break;
                case FS_COMMAND_OPENFILEDIRECT: {
                    FSArgumentForOpenFileDirect *arg = (FSArgumentForOpenFileDirect *) file->argument;
                    result                           = arc->vtbl->OpenFileDirect(arc, file, arg->top, arg->bottom, &arg->id);
                } break;
                case FS_COMMAND_CLOSEFILE:
                    result = arc->vtbl->CloseFile(arc, file);
                    break;
                case FS_COMMAND_ACTIVATE:
                    arc->vtbl->Activate(arc);
                    return 0;
                case FS_COMMAND_IDLE:
                    arc->vtbl->Idle(arc);
                    return 0;
                case FS_COMMAND_SUSPEND:
                    arc->vtbl->Suspend(arc);
                    return 0;
                case FS_COMMAND_RESUME:
                    arc->vtbl->Resume(arc);
                    return 0;
                case FS_COMMAND_OPENFILE: {
                    FSArgumentForOpenFile *arg = (FSArgumentForOpenFile *) file->argument;
                    result                     = arc->vtbl->OpenFile(arc, file, arg->baseid, arg->relpath, arg->mode);
                } break;
                case FS_COMMAND_SEEKFILE: {
                    FSArgumentForSeekFile *arg = (FSArgumentForSeekFile *) file->argument;
                    result                     = arc->vtbl->SeekFile(arc, file, &arg->offset, arg->from);
                } break;
                case FS_COMMAND_GETFILELENGTH:
                    result = arc->vtbl->GetFileLength(arc, file, &((FSArgumentForGetFileLength *) file->argument)->length);
                    break;
                case FS_COMMAND_GETFILEPOSITION:
                    result =
                        arc->vtbl->GetFilePosition(arc, file, &((FSArgumentForGetFilePosition *) file->argument)->position);
                    break;
                case FS_COMMAND_MOUNT:
                    arc->vtbl->Mount(arc);
                    return 0;
                case FS_COMMAND_UNMOUNT:
                    arc->vtbl->Unmount(arc);
                    return 0;
                case FS_COMMAND_GETARCHIVECAPS:
                    result = arc->vtbl->GetArchiveCaps(arc, &((FSArgumentForGetArchiveCaps *) file->argument)->caps);
                    break;
                case FS_COMMAND_CREATEFILE: {
                    FSArgumentForCreateFile *arg = (FSArgumentForCreateFile *) file->argument;
                    result                       = arc->vtbl->CreateFile(arc, arg->baseid, arg->relpath, arg->permit);
                } break;
                case FS_COMMAND_DELETEFILE: {
                    FSArgumentForDeleteFile *arg = (FSArgumentForDeleteFile *) file->argument;
                    result                       = arc->vtbl->DeleteFile(arc, arg->baseid, arg->relpath);
                } break;
                case FS_COMMAND_RENAMEFILE: {
                    FSArgumentForRenameFile *arg = (FSArgumentForRenameFile *) file->argument;
                    result = arc->vtbl->RenameFile(arc, arg->baseid_src, arg->relpath_src, arg->baseid_dst, arg->relpath_dst);
                } break;
                case FS_COMMAND_GETPATHINFO: {
                    FSArgumentForGetPathInfo *arg = (FSArgumentForGetPathInfo *) file->argument;
                    result                        = arc->vtbl->GetPathInfo(arc, arg->baseid, arg->relpath, arg->info);
                } break;
                case FS_COMMAND_SETPATHINFO: {
                    FSArgumentForSetPathInfo *arg = (FSArgumentForSetPathInfo *) file->argument;
                    result                        = arc->vtbl->SetPathInfo(arc, arg->baseid, arg->relpath, arg->info);
                } break;
                case FS_COMMAND_CREATEDIRECTORY: {
                    FSArgumentForCreateFile *arg = (FSArgumentForCreateFile *) file->argument;
                    result                       = arc->vtbl->CreateDirectory(arc, arg->baseid, arg->relpath, arg->permit);
                } break;
                case FS_COMMAND_DELETEDIRECTORY: {
                    FSArgumentForDeleteFile *arg = (FSArgumentForDeleteFile *) file->argument;
                    result                       = arc->vtbl->DeleteDirectory(arc, arg->baseid, arg->relpath);
                } break;
                case FS_COMMAND_RENAMEDIRECTORY: {
                    FSArgumentForRenameFile *arg = (FSArgumentForRenameFile *) file->argument;
                    result =
                        arc->vtbl->RenameDirectory(arc, arg->baseid_src, arg->relpath_src, arg->baseid_dst, arg->relpath_dst);
                } break;
                case FS_COMMAND_GETARCHIVERESOURCE:
                    result =
                        arc->vtbl->GetArchiveResource(arc, ((FSArgumentForGetArchiveResource *) file->argument)->resource);
                    break;
                case FS_COMMAND_FLUSHFILE:
                    result = arc->vtbl->FlushFile(arc, file);
                    break;
                case FS_COMMAND_SETFILELENGTH:
                    result = arc->vtbl->SetFileLength(arc, file, ((FSArgumentForSetFileLength *) file->argument)->length);
                    break;
                case FS_COMMAND_OPENDIRECTORY: {
                    FSArgumentForOpenFile *arg = (FSArgumentForOpenFile *) file->argument;
                    result                     = arc->vtbl->OpenDirectory(arc, file, arg->baseid, arg->relpath, arg->mode);
                } break;
                case FS_COMMAND_CLOSEDIRECTORY:
                    result = arc->vtbl->CloseDirectory(arc, file);
                    break;
                case FS_COMMAND_SETSEEKCACHE: {
                    FSArgumentForSetSeekCache *arg = (FSArgumentForSetSeekCache *) file->argument;
                    result                         = arc->vtbl->SetSeekCache(arc, file, arg->buf, arg->buf_size);
                } break;
                default:
                    result = 4;
                    break;
            }
        }
    }
    if (!func_02082c38(command)) {
        if ((file->stat & 0x00000004) != 0) {
            result = func_02082cfc(file, result);
        } else if (result != 256) {
            func_02082c60(file, result);
        }
    }
    return result;
}
