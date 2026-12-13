/* compiler: 2.0/sp1p5 -profile */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef signed char s8;
typedef struct {
    u32 pad0 : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 b30 : 2;
} FL;
typedef struct {
    u8 pad[0x10];
    FL fl;
} G;
typedef struct {
    s32 kind;
    s32 flag;
    s32 id;
} Req;
typedef struct {
    u16 ship;
    u16 ana;
} FileIds;
typedef struct {
    u32 lo : 4;
    u32 f4 : 4;
    u32 f8 : 16;
    u32 hi : 8;
} UFl;
typedef struct {
    void *ships;
    void *ana;
    struct Icon *icon;
    UFl fl;
} Unit;
typedef struct {
    u8 pad[0xec];
    Unit units[1][8];
} Work;
typedef struct Icon {
    u8 pad[8];
    s8 f8;
    s8 f9;
    s8 fa;
    s8 fb;
    u32 fc;
    u8 pad2[0x62];
    u16 f72;
} Icon;
extern G *data_ov000_02051548;
extern FileIds data_ov003_020ad768[];
extern Work *data_ov109_020ea340;
extern s32 data_ov109_020ea1d4[];
s32 GetEmptyUnitWorkInShipWithPos(s32, s32);
void *ReadAnaFile(s32, Req *, s32 *);
void SetExtObjPaletteData(void *, s32, s32, s32);
void *ReadShipsFile(s32, s32, s32 *);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32);

void SetUpUnit256Data(s32 a, s32 b) {
    Req req;
    s32 size;
    s32 slot;
    s32 pal;
    s32 kind;
    Icon *icon;
    void *ana;

    slot = GetEmptyUnitWorkInShipWithPos(a, b);
    if (slot == -1) {
        return;
    }
    req.kind = 3;
    if (data_ov000_02051548->fl.b29 && data_ov000_02051548->fl.b28) {
        req.flag = 4;
    } else {
        req.flag = 0;
    }
    req.id                                  = data_ov003_020ad768[b].ana;
    ana                                     = ReadAnaFile(3, &req, &size);
    data_ov109_020ea340->units[slot][a].ana = ana;
    pal                                     = slot + a * 4 + 0x10;
    SetExtObjPaletteData(ana, pal << 5, size, 0);
    data_ov109_020ea340->units[slot][a].ships = ReadShipsFile(6, data_ov003_020ad768[b].ship, &size);
    if (a >= 4) {
        kind = 8;
    } else {
        kind = 0xb;
    }
    icon      = SetStatusIcon(slot + (a * 4 + 0xff42), kind | 0x8000, data_ov109_020ea1d4[a * 2],
                              data_ov109_020ea1d4[a * 2 + 1] + 0x10, pal, 3, 0, (u8 *) data_ov109_020ea340 + 0x3c,
                              data_ov109_020ea340->units[slot][a].ships, 0);
    icon->f8  = 10;
    icon->fb  = -10;
    icon->f9  = 14;
    icon->f72 = kind;
    icon->fc |= 0x200000;
    data_ov109_020ea340->units[slot][a].icon  = icon;
    data_ov109_020ea340->units[slot][a].fl.f8 = 0x12c;
    data_ov109_020ea340->units[slot][a].fl.f4 = 0;
}
