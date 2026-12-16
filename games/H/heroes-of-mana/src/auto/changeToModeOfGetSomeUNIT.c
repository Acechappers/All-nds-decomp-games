/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov000.h"

typedef struct {
    u8 unk_0[0x3e];
    u8 b3e;
} Icon;

void Ana_TPRecvCallback(void);
void func_ov004_020cb6f8(void);
void func_ov004_020cb734(void);
void TP_SetCallback(void *);
void CloseNowInputScMode(void);
void deleteUPDOWNIcon(void);
void deleteCompasIcon(void);
void DeleteWirelessIcon(void);
void deleteComObj(void *);
void ResetUnitSelect(void);
void DeleteNoAnimeObj(void);
void GX_SetBankForBG(s32);
void GX_SetBankForOBJ(s32);
void GX_SetBankForTexPltt(s32);
void GX_SetGraphicsMode(u32, u32, u32);
void SetPaletteDataToVram(void *, s32);
void MIi_CpuClear16(s32, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
void PutWirelessLevel(void);
void GetKeyAndTouch(void);
void panelOpenRoutine(void);
s32 iconCommandEffect(void);
void MoveUnitAndAnime(s32, s32);
s32 ScenarioScriptMove(void);
void VBlankIntrWaitInGame(void);
void ComIcomPut(void *, s32, s32, s32);
void NoAnimeObjPutSync(void);
void TensouOam(s32);
void deleteObjCharDataInVBlank(void);
void deleteGetRECTIcon(void);
void PutChangeUpDownIcon(s32);
void PutCompasIcon(s32);

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetBG1Priority(s32 p) {
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | p;
}

static inline void BG1Mosaic(s32 on) {
    if (on) {
        *(volatile u16 *) 0x0400000A |= 0x40;
    } else {
        *(volatile u16 *) 0x0400000A &= ~0x40;
    }
}

static inline void SetBG0Priority(s32 p) {
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | p;
}

static inline void SetShading(s32 s) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~(0x3000 | 2)) | (s << 1);
}

static inline void AntiAlias(s32 on) {
    if (on) {
        *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x10;
    } else {
        *(volatile u16 *) 0x04000060 = *(volatile u16 *) 0x04000060 & ~(0x3000 | 0x10);
    }
}

static inline void BlendNone(void) {
    *(volatile u16 *) 0x04000050 = 0;
}

void changeToModeOfGetSomeUNIT(void) {
    s32 r;
    s32 old;
    s32 i;
    u16 *p;
    Icon *icon;

    old = data_ov000_02051548->b4_18;
    if (data_ov000_02051548->b10_29) {
        func_ov004_020cb6f8();
    }
    if (!data_ov000_02051548->b10_29) {
        data_ov000_02051548->b4_18 = 1;
    }
    data_ov000_02051548->b4_16 = 1;
    TP_SetCallback(Ana_TPRecvCallback);
    data_ov000_0205154c->h14a = 1;
    CloseNowInputScMode();
    deleteUPDOWNIcon();
    deleteCompasIcon();
    DeleteWirelessIcon();
    deleteComObj(&data_ov000_02051548->w794);
    data_ov000_02051548->w794 = 0;
    ResetUnitSelect();
    DeleteNoAnimeObj();
    GX_SetBankForBG(0);
    GX_SetBankForOBJ(0);
    data_ov000_0205154c->h154 &= ~0x10;
    SetVisiblePlane(data_ov000_0205154c->h154);
    GX_SetBankForOBJ(0x40);
    GX_SetBankForBG(0x10);
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & 0x43) | 4;
    data_ov000_02051548->p468    = (u16 *) 0x06000000;
    data_ov000_02051548->p46c    = (void *) 0x06004000;
    data_ov000_02051548->p470    = (u8 *) 0x05000000;
    *(volatile u32 *) 0x04000014 = 0;
    data_ov000_02051550->f4c_3   = 0;
    SetPaletteDataToVram(data_ov000_02051548->p470 + (data_ov000_02051550->f4c_3 << 5), 1);
    SetBG1Priority(0);
    BG1Mosaic(0);
    MIi_CpuClear16(0, data_ov000_02051548->p46c, 0x6000);
    data_ov000_0205154c->h154 |= 2;
    SetVisiblePlane(data_ov000_0205154c->h154);
    p = data_ov000_02051548->p468;
    for (i = 0; i < 0x300; i++) {
        *p++ = i;
    }
    icon = SetStatusIcon(0xFFB4, 0x1B, 0xE8, 0x80, data_ov000_0205154c->h56c, 0, 0, data_ov000_02051548->icon,
                         data_ov000_02051548->w12c, 0);
    icon->b3e |= 0x80;
    if (data_ov000_02051548->b10_29) {
        data_ov000_02051548->f7a8_3 = 0;
        PutWirelessLevel();
    }
    r                           = 0;
    data_ov000_02051548->f14_1  = 1;
    data_ov000_0205154c->b138   = 1;
    data_ov000_02051548->f504_0 = 0;
    data_ov000_0205154c->n130   = 0;
    for (;;) {
        if (data_ov000_02051548->b10_0) {
            break;
        }
        GetKeyAndTouch();
        if (((s32) (*(volatile u16 *) 0x027FFFA8 & 0x8000) >> 15) == 1) {
            panelOpenRoutine();
        }
        if (data_ov000_02051548->f504_0 == 2) {
            break;
        }
        for (i = 0; i < data_ov000_0205154c->n130; i++) {
            MIi_CpuCopy16(&data_ov000_0205154c->q[i], &data_ov000_0205154c->cur, 8);
            data_ov000_0205154c->w140 = data_ov000_0205154c->b138 ^ data_ov000_0205154c->cur.h4;
            data_ov000_0205154c->b138 = data_ov000_0205154c->cur.h4;
            data_ov000_0205154c->w13c = data_ov000_0205154c->b138;
            r                         = iconCommandEffect();
            if (r == 1 || data_ov000_02051548->f504_0 == 2) {
                break;
            }
        }
        if (r == 1) {
            break;
        }
        data_ov000_0205154c->n130 = 0;
        if (data_ov000_02051548->b10_29) {
            MoveUnitAndAnime(1, 0);
            ScenarioScriptMove();
        }
        if (!data_ov000_02051548->b4_16) {
            break;
        }
        VBlankIntrWaitInGame();
        data_ov000_0205154c->h154 |= 0x10;
        SetVisiblePlane(data_ov000_0205154c->h154);
        ComIcomPut(data_ov000_02051548->icon, -0x80, 0x180, 0);
        NoAnimeObjPutSync();
        data_ov000_0205154c->cnt14c++;
        data_ov000_02051548->w464 += data_ov000_0205154c->af4;
        TensouOam(0);
        TensouOam(1);
        deleteObjCharDataInVBlank();
    }
    data_ov000_02051548->b4_16 = 0;
    TP_SetCallback(NULL);
    deleteGetRECTIcon();
    DeleteWirelessIcon();
    if (data_ov000_02051548->b10_29) {
        MoveUnitAndAnime(1, 0);
    }
    DeleteNoAnimeObj();
    VBlankIntrWaitInGame();
    ComIcomPut(data_ov000_02051548->icon, -0x80, 0x180, 0);
    NoAnimeObjPutSync();
    data_ov000_0205154c->cnt14c++;
    data_ov000_02051548->w464 += data_ov000_0205154c->af4;
    TensouOam(0);
    TensouOam(1);
    deleteObjCharDataInVBlank();
    GX_SetBankForTexPltt(0x20);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & 0xFFCFFFEF) | 0x10 | 0x200000;
    GX_SetBankForBG(0);
    GX_SetBankForOBJ(0);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x40);
    data_ov000_0205154c->h154 &= ~2;
    SetVisiblePlane(data_ov000_0205154c->h154);
    GX_SetGraphicsMode(1, 0, 1);
    data_ov000_0205154c->h154 = 0x11;
    SetVisiblePlane(data_ov000_0205154c->h154);
    SetBG0Priority(2);
    SetShading(1);
    AntiAlias(1);
    BlendNone();
    PutChangeUpDownIcon(0);
    PutCompasIcon(0);
    if (data_ov000_02051548->b10_29) {
        data_ov000_02051548->f7a8_3 = 7;
        PutWirelessLevel();
    }
    data_ov000_02051548->f14_15 = 2;
    data_ov000_02051548->f14_1  = 0;
    data_ov000_0205154c->h14a   = 1;
    if (!data_ov000_02051548->b10_29) {
        data_ov000_02051548->b4_18 = old;
    }
    if (data_ov000_02051548->b10_29) {
        func_ov004_020cb734();
    }
}
