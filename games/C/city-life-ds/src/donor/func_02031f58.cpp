/* compiler: 1.2/sp2p3 -O4,p -inline on,noauto */
/* _ZN17UnkClass_020091E812sub_0200AA38Ev from https://github.com/Kuruyia/pokeranger2 src/UnkClass_020091E8.cpp (license:
 * none), reused by tools/donor_match.py */
extern "C" {
typedef unsigned long size_t;
extern "C" {
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef unsigned long long int u64;
typedef signed char s8;
typedef signed short int s16;
typedef signed long s32;
typedef int BOOL;
}
}
extern "C" {
extern "C" {
extern "C" {
typedef struct CPContext {
    u64 div_numer;
    u64 div_denom;
    u64 sqrt;
    u16 div_mode;
    u16 sqrt_mode;
} CPContext;
}
extern "C" {
typedef struct OSContext {
    u32 cpsr;
    u32 r[13];
    u32 sp;
    u32 lr;
    u32 pc_plus4;

    u32 sp_svc;

    CPContext cp_context;

} OSContext;
}
extern "C" {
typedef struct _OSThread OSThread;
typedef struct _OSThreadQueue OSThreadQueue;
typedef struct _OSThreadLink OSThreadLink;
typedef struct _OSMutexQueue OSMutexQueue;
typedef struct _OSMutexLink OSMutexLink;
typedef struct OSMutex OSMutex;
typedef struct OSiAlarm OSAlarm;
struct _OSThreadQueue {
    OSThread *head;
    OSThread *tail;
};
struct _OSThreadLink {
    OSThread *prev;
    OSThread *next;
};
struct _OSMutexQueue {
    OSMutex *head;
    OSMutex *tail;
};
struct _OSMutexLink {
    OSMutex *next;
    OSMutex *prev;
};
typedef enum {
    OS_THREAD_STATE_WAITING    = 0,
    OS_THREAD_STATE_READY      = 1,
    OS_THREAD_STATE_TERMINATED = 2
} OSThreadState;
typedef void (*OSThreadDestructor)(void *);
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
    OSThreadDestructor destructor;
    void *userParameter;
    int systemErrno;
};
}
}
extern "C" {
struct OSMutex {
    OSThreadQueue queue;
    OSThread *thread;
    s32 count;

    OSMutexLink link;
};
}
extern "C" {
typedef u64 OSTick;
}
extern "C" {
typedef void (*OSAlarmHandler)(void *);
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
}
}
extern "C" {
extern "C" {
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
typedef struct NvTpData {
    s16 x0;
    s16 y0;
    s16 xDotSize;
    s16 yDotSize;
} TPCalibrateParam;
}
}
extern "C" {
enum {
    FS_ARCHIVE_NAME_LEN_MAX = 3
};
typedef enum {
    FS_COMMAND_ASYNC_BEGIN = 0,
    FS_COMMAND_READFILE    = FS_COMMAND_ASYNC_BEGIN,
    FS_COMMAND_WRITEFILE,
    FS_COMMAND_ASYNC_END,
    FS_COMMAND_SYNC_BEGIN = FS_COMMAND_ASYNC_END,
    FS_COMMAND_SEEKDIR    = FS_COMMAND_SYNC_BEGIN,
    FS_COMMAND_READDIR,
    FS_COMMAND_FINDPATH,
    FS_COMMAND_GETPATH,
    FS_COMMAND_OPENFILEFAST,
    FS_COMMAND_OPENFILEDIRECT,
    FS_COMMAND_CLOSEFILE,
    FS_COMMAND_SYNC_END,
    FS_COMMAND_STATUS_BEGIN = FS_COMMAND_SYNC_END,
    FS_COMMAND_ACTIVATE     = FS_COMMAND_STATUS_BEGIN,
    FS_COMMAND_IDLE,
    FS_COMMAND_SUSPEND,
    FS_COMMAND_RESUME,
    FS_COMMAND_STATUS_END,
    FS_COMMAND_INVALID
} FSCommandType;
typedef enum {
    FS_RESULT_SUCCESS = 0,
    FS_RESULT_FAILURE,
    FS_RESULT_BUSY,
    FS_RESULT_CANCELED,
    FS_RESULT_CANCELLED = FS_RESULT_CANCELED,
    FS_RESULT_UNSUPPORTED,
    FS_RESULT_ERROR,
    FS_RESULT_PROC_ASYNC,
    FS_RESULT_PROC_DEFAULT,
    FS_RESULT_PROC_UNKNOWN
} FSResult;
struct FSFile;
struct FSFileLink;
struct FSArchive;
typedef FSResult (*FS_ARCHIVE_PROC_FUNC)(struct FSFile *, FSCommandType);
typedef FSResult (*FS_ARCHIVE_READ_FUNC)(struct FSArchive *p, void *dst, u32 pos, u32 size);
typedef FSResult (*FS_ARCHIVE_WRITE_FUNC)(struct FSArchive *p, const void *src, u32 pos, u32 size);
typedef struct FSFileLink {
    struct FSFile *prev;
    struct FSFile *next;
} FSFileLink;
typedef struct FSArchive {
    union {
        char ptr[FS_ARCHIVE_NAME_LEN_MAX + 1];
        u32 pack;
    } name;
    struct FSArchive *next;
    struct FSArchive *prev;
    OSThreadQueue sync_q;
    OSThreadQueue stat_q;
    u32 flag;
    FSFileLink list;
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
    FS_ARCHIVE_READ_FUNC table_func;
    FS_ARCHIVE_PROC_FUNC proc;
    u32 proc_flag;
} FSArchive;
}
extern "C" {
struct FSFile;
typedef struct {
    struct FSArchive *arc;
    u16 own_id;
    u16 index;
    u32 pos;
} FSDirPos;
typedef struct {
    struct FSArchive *arc;
    u32 file_id;
} FSFileID;
typedef struct {
    union {
        FSFileID file_id;
        FSDirPos dir_id;
    };
    u32 is_directory;
    u32 name_len;
    char name[127 + 1];
} FSDirEntry;
typedef struct {
    FSDirPos pos;
} FSSeekDirInfo;
typedef struct {
    FSDirEntry *p_entry;
    BOOL skip_string;
} FSReadDirInfo;
typedef struct {
    FSDirPos pos;
    const char *path;
    BOOL find_directory;
    union {
        FSFileID *file;
        FSDirPos *dir;
    } result;
} FSFindPathInfo;
typedef struct {
    u8 *buf;
    u32 buf_len;
    u16 total_len;
    u16 dir_id;
} FSGetPathInfo;
typedef struct {
    FSFileID id;
} FSOpenFileFastInfo;
typedef struct {
    u32 top;
    u32 bottom;
    u32 index;
} FSOpenFileDirectInfo;
typedef struct {
    u32 reserved;
} FSCloseFileInfo;
typedef struct {
    void *dst;
    u32 len_org;
    u32 len;
} FSReadFileInfo;
typedef struct {
    const void *src;
    u32 len_org;
    u32 len;
} FSWriteFileInfo;
typedef struct FSFile {
    FSFileLink link;
    struct FSArchive *arc;
    u32 stat;
    FSCommandType command;
    FSResult error;

    OSThreadQueue queue[1];

    union {
        struct {
            u32 own_id;
            u32 top;
            u32 bottom;
            u32 pos;
        } file;

        struct {
            FSDirPos pos;
            u32 parent;
        } dir;
    } prop;
    union {
        FSReadFileInfo readfile;
        FSWriteFileInfo writefile;
        FSSeekDirInfo seekdir;
        FSReadDirInfo readdir;
        FSFindPathInfo findpath;
        FSGetPathInfo getpath;
        FSOpenFileFastInfo openfilefast;
        FSOpenFileDirectInfo openfiledirect;
        FSCloseFileInfo closefile;
    } arg;

} FSFile;
}
extern "C" {
extern "C" {
typedef enum {
    GX_TEXFMT_NONE    = 0,
    GX_TEXFMT_A3I5    = 1,
    GX_TEXFMT_PLTT4   = 2,
    GX_TEXFMT_PLTT16  = 3,
    GX_TEXFMT_PLTT256 = 4,
    GX_TEXFMT_COMP4x4 = 5,
    GX_TEXFMT_A5I3    = 6,
    GX_TEXFMT_DIRECT  = 7
} GXTexFmt;
}
extern "C" {
extern void *G2_GetBG1ScrPtr(void);
}
}
extern const u16(*ctrdgi_fl_maxtime);
class CTouchPanel {
public:
    CTouchPanel();
    virtual ~CTouchPanel();

    void *operator new(size_t size);
    void operator delete(void *ptr);

    virtual void func0();

public:
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u16 unk_08;
    TPData unk_0A;
    u16 unk_12;
    u16 unk_14;
    TPData unk_16;
    TPData unk_1E;
    TPCalibrateParam unk_26;
};
class UnkClass_02001C04 {
public:
    UnkClass_02001C04();
    void sub_02001C20();

    void *operator new(size_t size);
    void operator delete(void *ptr);

public:
    u16 unk_0000;
    u16 unk_0002;
    u16 unk_0004;
    u16 unk_0006;
    u8 unk_0008;
    u8 unk_0009;
    s16 unk_000A[0x10];
    u8 unk_002A;
};
class CGame_0024 {
public:
    inline void func0(s32 arg0, s16 arg1) {
        unk_00 = arg0;
        unk_04 = arg1;
    }

public:
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
};
class UnkClass_0200BBC0 {
public:
    UnkClass_0200BBC0();
    ~UnkClass_0200BBC0();

    void sub_0200B714(CGame_0024 *arg0);
    void sub_0200B744();
    void sub_0200B818(u32 arg0, u32 arg1, u32 arg2, u32 arg3, s32 arg4, u32 arg5, u32 arg6);

public:
    CGame_0024 *unk_00;
    s32 unk_04;
    u32 unk_08;
    s32 unk_0C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    s32 unk_20;
    u32 unk_24;
    u32 unk_28;
};
class UnkClass_0200BBC8 {
public:
    UnkClass_0200BBC8();

    void sub_0200BC64(CGame_0024 *arg0, UnkClass_02001C04 *arg1, CTouchPanel *arg2, void *arg3, u32 arg4, u32 arg5, u32 arg6);
    void sub_0200BCF4();
    void sub_0200BE28(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
    void sub_0200BEBC();
    void sub_0200BF58();
    void sub_0200BFB4();
    void sub_0200C060();
    void sub_0200C0C8();
    void sub_0200C2C4();
    BOOL sub_0200C36C(int index);

public:
    CGame_0024 *unk_0000;
    UnkClass_0200BBC0 unk_0004[0x80];
    u32 unk_1604;
    u32 unk_1608;
    u32 unk_160C;
    u32 unk_1610;
    UnkClass_02001C04 *unk_1614;
    CTouchPanel *unk_1618;
    void *unk_161C;
    u32 unk_1620[4];
    u32 unk_1630;
    u32 unk_1634;
    u32 unk_1638;
};
extern "C" {
extern "C" {
typedef struct NNSG2dPaletteData {
    GXTexFmt fmt;
    BOOL bExtendedPlt;
    u32 szByte;
    void *pRawData;
} NNSG2dPaletteData;
}
extern "C" {
typedef struct NNSG2dCharWidths {
    s8 left;
    u8 glyphWidth;
    s8 charWidth;
} NNSG2dCharWidths;
typedef struct NNSG2dFontGlyph {
    u8 cellWidth;
    u8 cellHeight;
    u16 cellSize;
    s8 baselinePos;
    u8 maxCharWidth;
    u8 bpp;
    u8 flags;
    u8 glyphTable[];
} NNSG2dFontGlyph;
typedef struct NNSG2dFontWidth {
    u16 indexBegin;
    u16 indexEnd;
    struct NNSG2dFontWidth *pNext;
    NNSG2dCharWidths widthTable[];
} NNSG2dFontWidth;
typedef struct NNSG2dFontCodeMap {
    u16 ccodeBegin;
    u16 ccodeEnd;
    u16 mappingMethod;
    u16 reserved;
    struct NNSG2dFontCodeMap *pNext;
    u16 mapInfo[];
} NNSG2dFontCodeMap;
typedef struct NNSG2dFontInformation {
    u8 fontType;
    s8 linefeed;
    u16 alterCharIndex;
    NNSG2dCharWidths defaultWidth;
    u8 encoding;
    NNSG2dFontGlyph *pGlyph;
    NNSG2dFontWidth *pWidth;
    NNSG2dFontCodeMap *pMap;
} NNSG2dFontInformation;
}
}
extern "C" {
extern "C" {
typedef u16 (*NNSiG2dSplitCharCallback)(const void **ppChar);
}
extern "C" {
typedef struct NNSG2dFont {
    NNSG2dFontInformation *pRes;
    NNSiG2dSplitCharCallback cbCharSpliter;
} NNSG2dFont;
typedef struct NNSG2dGlyph {
    const NNSG2dCharWidths *pWidths;
    const u8 *image;
} NNSG2dGlyph;
}
}
extern "C" {
typedef enum NNSG2dTextBGWidth {
    NNS_G2D_TEXT_BG_WIDTH_256 = 32,
    NNS_G2D_TEXT_BG_WIDTH_512 = 64
} NNSG2dTextBGWidth;
typedef enum NNSG2dCharaColorMode {
    NNS_G2D_CHARA_COLORMODE_16  = 4,
    NNS_G2D_CHARA_COLORMODE_256 = 8
} NNSG2dCharaColorMode;
struct NNSG2dCharCanvas;
typedef void (*NNSiG2dDrawGlyphFunc)(const struct NNSG2dCharCanvas *pCC, const NNSG2dFont *pFont, int x, int y, int cl,
                                     const NNSG2dGlyph *pGlyph);
typedef void (*NNSiG2dClearFunc)(const struct NNSG2dCharCanvas *pCC, int cl);
typedef void (*NNSiG2dClearAreaFunc)(const struct NNSG2dCharCanvas *pCC, int cl, int x, int y, int w, int h);
typedef struct NNSiG2dCharCanvasVTable {
    NNSiG2dDrawGlyphFunc pDrawGlyph;
    NNSiG2dClearFunc pClear;
    NNSiG2dClearAreaFunc pClearArea;
} NNSiG2dCharCanvasVTable;
typedef struct NNSG2dCharCanvas {
    u8 *charBase;
    int areaWidth;
    int areaHeight;
    u8 dstBpp;
    u8 reserved[3];
    u32 param;
    const NNSiG2dCharCanvasVTable *vtable;
} NNSG2dCharCanvas;
extern void NNS_G2dMapScrToCharText(void *scnBase, int areaWidth, int areaHeight, int areaLeft, int areaTop,
                                    NNSG2dTextBGWidth scnWidth, int charNo, int cplt);
extern void NNS_G2dCharCanvasInitForBG(NNSG2dCharCanvas *pCC, void *charBase, int areaWidth, int areaHeight,
                                       NNSG2dCharaColorMode colorMode);
}
class CBinaryFile {
public:
    CBinaryFile();
    CBinaryFile(const char *path, u32 arg1, u32 arg2, u32 arg3, void *arg4, u32 arg5);
    virtual ~CBinaryFile();

    void sub_02002C9C();
    void *sub_02002CB4(const char *path, u32 arg1, u32 arg2, u32 arg3, void *arg4, u32 arg5);
    void *sub_02002DD0(const char *path, u32 arg1, u32 arg2, void *arg3, u32 arg4);
    void sub_020030D4();

    static BOOL sub_02003108(const char *path);

public:
    FSFile file;
    void *unk_4C;
    u32 unk_50;
    u32 unk_54;
    u8 unk_58[0x60];
};
class CNCLRFile : public CBinaryFile {
public:
    CNCLRFile(const char *path, u32 arg1, u32 arg2, u32 arg3);
    virtual ~CNCLRFile();

public:
    NNSG2dPaletteData *unk_B8;
};
class UnkClass_020091E8_004_08 {
public:
    u32 unk_00;
    u8 *unk_04;
};
class UnkClass_020091E8_004 {
public:
    u32 unk_00;
    u32 unk_04;
    UnkClass_020091E8_004_08 *unk_08;
};
class UnkClass_020091E8_084 {
public:
    virtual void func0();
    virtual void func1();
};
class UnkClass_020091E8_0F8 {
public:
    inline void func0(void *charBase, int areaWidth, int areaHeight, int areaLeft, int areaTop, int charNo,
                      NNSG2dFont **arg6) {
        NNS_G2dCharCanvasInitForBG(&unk_00, charBase, areaWidth, areaHeight, NNS_G2D_CHARA_COLORMODE_16);

        NNSG2dFont *v0 = *arg6;
        unk_18         = &unk_00;
        unk_1C         = v0;
        unk_20         = 0;
        unk_24         = 4;

        NNS_G2dMapScrToCharText(G2_GetBG1ScrPtr(), areaWidth, areaHeight, areaLeft, areaTop, NNS_G2D_TEXT_BG_WIDTH_256, charNo,
                                0xF);
    }

public:
    NNSG2dCharCanvas unk_00;
    NNSG2dCharCanvas *unk_18;
    NNSG2dFont *unk_1C;
    u32 unk_20;
    u32 unk_24;
};
class UnkClass_020091E8 {
public:
    UnkClass_020091E8();

    void sub_02009274();
    void sub_020092A4();
    void sub_020092D4();
    void sub_02009328(UnkClass_02001C04 *arg0, CTouchPanel *arg1, NNSG2dFont *arg2, void *arg3, CGame_0024 *arg4, void *arg5,
                      u32 arg6, u32 arg7, u32 arg8);
    void sub_020093B4();
    void sub_02009430();
    void sub_020095D0();
    void sub_020095F4();
    void sub_02009670();
    void sub_0200978C(u32 arg0);
    void sub_020097FC(size_t arg0, u32 arg1);
    u32 sub_02009808(size_t arg0);
    BOOL sub_02009814(u32 arg0);
    void sub_02009D8C(u8 *arg0, u32 arg1, u32 arg2, u32 arg3);
    BOOL sub_02009ECC();
    void sub_02009F28();
    void sub_02009FB0(u32 arg0, u32 arg1);
    void sub_0200A088(u32 arg0);
    u32 sub_0200A110();
    u32 sub_0200A118();
    u32 sub_0200A804(int arg0);
    void sub_0200A84C();
    BOOL sub_0200A97C();
    BOOL sub_0200A9C0();
    void sub_0200AA04(s32 arg0);
    void sub_0200AA14();
    void sub_0200AA28(s32 arg0);
    void sub_0200AA38();
    void sub_0200AA48(s32 arg0);
    void sub_0200AA58();
    BOOL sub_0200AA68(u32 arg0);
    void sub_0200AA84(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4);
    void sub_0200AB28(s32 arg0, u32 arg1);
    void sub_0200AC90();
    void sub_0200AD34(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
    void sub_0200AD80(s32 arg0, u32 arg1);
    void sub_0200AED0();
    void sub_0200AF74(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
    void sub_0200AFC0(s32 arg0, u32 arg1);
    void sub_0200B12C();
    void sub_0200B1D0(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
    void sub_0200B21C(s32 arg0, u32 arg1);
    void sub_0200B36C();
    void sub_0200B410(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
    void sub_0200B45C(s32 arg0, u32 arg1);
    void sub_0200B59C();
    void sub_0200B640(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
    void sub_0200B68C();
    BOOL sub_0200B6A4(u32 arg0);
    u32 sub_0200B6D4();

    static void sub_0200B6E4(void *data);

public:
    void *unk_000;
    UnkClass_020091E8_004 *unk_004;
    UnkClass_020091E8_004 *unk_008;
    UnkClass_020091E8_004 *unk_00C;
    UnkClass_020091E8_004 *unk_010;
    UnkClass_020091E8_004 *unk_014;
    u32 unk_018;
    u32 unk_01C;
    u32 unk_020;
    u32 unk_024;
    u32 unk_028;
    CNCLRFile *unk_02C;

    char unk_030[0x18];
    u8 *unk_048;
    u32 unk_04C;
    u32 unk_050;
    u32 unk_054;
    u32 unk_058;
    u32 unk_05C;
    u32 unk_060;
    u32 unk_064;
    u32 unk_068;
    u32 unk_06C;
    u32 unk_070;
    u32 unk_074;
    u32 unk_078;
    u8 *unk_07C;
    u32 unk_080;
    UnkClass_020091E8_084 *unk_084;
    UnkClass_02001C04 *unk_088;
    CTouchPanel *unk_08C;

    void *unk_090;
    u32 unk_094;
    u32 unk_098;
    s32 unk_09C;
    s32 unk_0A0;
    s32 unk_0A4;
    s32 unk_0A8;
    s32 unk_0AC;
    s32 unk_0B0;

    u32 unk_0B4[0x10];
    NNSG2dFont *unk_0F4;
    UnkClass_020091E8_0F8 unk_0F8;
    UnkClass_020091E8_0F8 unk_120;
    u32 unk_148;
    UnkClass_0200BBC8 *unk_14C;
    u32 unk_150;
    u32 unk_154;
};
void UnkClass_020091E8::sub_0200AA38() {
    unk_058 = 0;
    unk_05C = 0;
}
