/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 type : 4;
    u32 b4 : 4;
    u32 p8 : 5;
    u32 b17 : 4;
    u32 rest : 15;
    u32 f4;
} ShisetuEnt;

typedef struct {
    u8 pad0[0x21c];
    ShisetuEnt ent[8];
    u32 p0 : 13;
    u32 b17 : 4;
    u32 prest : 15;
    u8 pad260[0x2c0 - 0x260];
    u16 l0 : 9;
    u16 lim : 5;
    u16 l14 : 2;
    u8 pad2c2[0x2d0 - 0x2c2];
} ShipMap;

typedef struct {
    u16 l0 : 9;
    u16 lim : 5;
    u16 l14 : 2;
} LimEnt;

typedef struct {
    u8 pad0[0x28];
    ShipMap *maps;
} GameWork;

typedef struct {
    u32 p0 : 13;
    u32 w : 4;
    u32 p17 : 5;
    u32 page : 5;
    u32 p27 : 5;
    u32 state : 5;
    u32 b5 : 5;
    u32 b10 : 5;
    u32 p15 : 4;
    u32 fac : 4;
    u32 sel : 4;
    u32 p27b : 5;
    u8 pad8[4];
    u16 id;
    u16 fe;
    u8 pad10[0x30 - 0x10];
    u8 f30;
    u8 f31;
    u8 f32;
    u8 f33;
    u8 f34;
    u8 pad35[0x364 - 0x35];
    u32 f364[1];
} ShipUI;

typedef struct {
    u8 pad0[4];
    u32 p0 : 17;
    u32 b17 : 1;
    u32 p18 : 9;
    u32 b27 : 4;
    u32 p31 : 1;
    u8 pad8[8];
    u32 q0 : 18;
    u32 q18 : 8;
    u32 q26 : 2;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 q30 : 2;
    u8 pad14[0xfc - 0x14];
    void (*fp)(s32 a);
} EffWork;

extern ShipUI *data_ov109_020ea340;
extern GameWork *data_0203673c;
extern u8 data_ov003_020aba00[];
extern u8 data_ov109_020ea1cc[];
extern EffWork *data_ov000_02051548;

void Ring_SoundEffect(s32 se);
void PutOffButton(void);
void SetFactoryMakeInWorld(s32 a, s32 b);
void SetUpFactoryData(s32 a, s32 b);
void changeShisetuPosBoard(s32 a);
void SetCarismaUnitRelifeInWorld(s32 a, u32 b);
void PutNowCanMakeUnitKazu(void);
s32 GetShisetuNo(s32 a);
s32 GetNowUnitKazuByUnitType(ShipMap *m, s32 t);
s32 GetNowUnitKazu(ShipMap *m);
void DeleteCommonIconInShip(void);
void DeleteSecchiIconGaiaKazuKazu(void);
void DeleteShisetuUnitName(void);
void DeleteHelpInShip(void);
void DeleteIconListWinInShip(void);
void DeleteShisetuIcon(void);
void DeleteDeleteWinInShip(void);
void DeleteCancelButtonInShip(void);
void DeleteUnitStatusInShip(void);
void PutConfirmationInShip(s32 a, s32 b, s32 c);
void SetUnitMakeInWorld(s32 a, s32 b, s32 c);
void PutIconListWinInShip(void);
void PutSelUnitKazuIcon(void);
void DeleteShinjuHouseSel(void);
void VBlankIntrWaitInGame(void);
void SetUpEffectForCreate(s32 a, s32 b, s32 c);
void TrsGodbeastCallToChild(s32 a, s32 b);
void DeleteShisetuInShip(s32 a, s32 b);
void DeleteConfirmationInShip(void);
void PutCommonIconInShip(void);
void PutShisetuIcon(void);
void PutCancelButtonInShip(s32 id);
void PutShisetuUnitName(s32 a, s32 b);
void PutHelpInShip(s32 a, s32 b);
void PutDeleteWinInShip(void);
s32 checkMakeUnitKazuByRace(u32 idx);
s32 checkMakeUnitKazu(void);
void PutListUnitIcon(s32 k);
void PutListRelifeIcon(void);
void PutShinjuHouseSel(void);

s32 LeaveTouchPanelActionInShip(void) {
    s32 ret;
    s32 q;
    s32 err;
    s32 k;
    s32 n;
    u32 page;
    s32 lim;
    ShipMap *map;

    ret = 0;
    err = 0;
    switch (data_ov109_020ea340->id) {
        case 0xff06:
            if (data_ov109_020ea340->page != 0) {
                data_ov109_020ea340->page = data_ov109_020ea340->page - 1;
                data_ov109_020ea340->b5   = 3;
                data_ov109_020ea340->fe   = 3;
            }
            Ring_SoundEffect(0x65);
            PutOffButton();
            ret = 1;
            break;
        case 0xff07:
            n = 6;
            if (data_ov109_020ea340->state == 0xe) {
                n = 5;
            }
            page = data_ov109_020ea340->page;
            if (n + page < data_ov109_020ea340->f364[0]) {
                data_ov109_020ea340->page = page + 1;
                data_ov109_020ea340->b5   = 2;
                data_ov109_020ea340->fe   = 3;
            }
            Ring_SoundEffect(0x65);
            PutOffButton();
            ret = 1;
            break;
        case 0xff65:
            if (data_ov109_020ea340->state == 4) {
                Ring_SoundEffect(0x66);
                SetFactoryMakeInWorld(data_ov109_020ea340->f31, data_ov109_020ea340->fac - 1);
                SetUpFactoryData(data_ov109_020ea340->fac - 1, data_ov109_020ea340->f31);
                changeShisetuPosBoard(ret);
                data_ov109_020ea340->f31 = ret;
                data_ov109_020ea340->f34 = ret;
            } else if (data_ov109_020ea340->state == 0xb) {
                Ring_SoundEffect(0x66);
                SetCarismaUnitRelifeInWorld(data_ov109_020ea340->fac - 1, data_ov109_020ea340->f364[data_ov109_020ea340->sel]);
                PutNowCanMakeUnitKazu();
            } else if (data_ov109_020ea340->state == 5 || data_ov109_020ea340->state == 0xe) {
                k = GetShisetuNo(data_ov109_020ea340->fac - 1);
                if (k != -1 && data_ov003_020aba00[k] != 0) {
                    map = &data_0203673c->maps[data_ov109_020ea340->w];
                    lim = ((LimEnt *) ((u8 *) map + 0x2c0))[data_ov003_020aba00[k]].lim;
                    if (lim != 0 && GetNowUnitKazuByUnitType(map, data_ov003_020aba00[k]) >= lim) {
                        ret = 0x1a;
                    }
                }
                if (ret == 0) {
                    if (GetNowUnitKazu(&data_0203673c->maps[data_ov109_020ea340->w]) >= 0x19) {
                        ret = 0x19;
                    }
                }
                if (ret != 0) {
                    DeleteCommonIconInShip();
                    DeleteSecchiIconGaiaKazuKazu();
                    DeleteShisetuUnitName();
                    DeleteHelpInShip();
                    DeleteIconListWinInShip();
                    DeleteShisetuIcon();
                    DeleteDeleteWinInShip();
                    DeleteCancelButtonInShip();
                    DeleteUnitStatusInShip();
                    PutOffButton();
                    PutConfirmationInShip(7, ret, 1);
                    data_ov109_020ea340->state = 0xd;
                    ret                        = 1;
                    data_ov109_020ea340->f30   = k + 10;
                    break;
                }
                SetUnitMakeInWorld(data_ov109_020ea340->fac - 1, data_ov109_020ea340->f33, data_ov109_020ea340->f34);
                Ring_SoundEffect(0x66);
                PutNowCanMakeUnitKazu();
            }
            DeleteSecchiIconGaiaKazuKazu();
            DeleteShisetuUnitName();
            DeleteHelpInShip();
            DeleteIconListWinInShip();
            DeleteShisetuIcon();
            DeleteDeleteWinInShip();
            DeleteCancelButtonInShip();
            DeleteUnitStatusInShip();
            data_ov109_020ea340->state = 0;
            PutOffButton();
            ret = 1;
            break;
        case 0xff0a:
        case 0xff0b:
        case 0xff0c:
        case 0xff0d:
        case 0xff0e:
        case 0xff0f:
        case 0xff10:
        case 0xff11:
        case 0xff12:
        case 0xff13:
        case 0xff14:
        case 0xff15:
        case 0xff16:
        case 0xff17:
        case 0xff18:
        case 0xff19:
            ret                      = 1;
            data_ov109_020ea340->f31 = data_ov109_020ea340->id - 0xff0a;
            break;
        case 0xff26:
        case 0xff27:
        case 0xff28:
        case 0xff29:
        case 0xff2a:
        case 0xff2b:
        case 0xff2c:
        case 0xff2d:
        case 0xff2e:
            ret                      = 1;
            data_ov109_020ea340->f34 = data_ov109_020ea340->id - 0xff26;
            break;
        case 0xff1c:
        case 0xff1d:
        case 0xff1e:
        case 0xff1f:
        case 0xff20:
        case 0xff21:
        case 0xff22:
        case 0xff23:
            if (data_ov109_020ea340->sel == 0) {
                break;
            }
            Ring_SoundEffect(0x66);
            data_ov109_020ea340->f32 = data_ov109_020ea340->sel - 1;
            ret                      = 1;
            data_ov109_020ea340->f33 = data_ov109_020ea340->f364[data_ov109_020ea340->sel];
            DeleteIconListWinInShip();
            if (data_ov109_020ea340->state != 0xb) {
                data_ov109_020ea340->state = 0xe;
                PutIconListWinInShip();
                PutSelUnitKazuIcon();
            }
            break;
        case 0xff6f:
        case 0xff70:
            data_ov109_020ea340->state = 1;
            ret                        = 1;
            Ring_SoundEffect(0x66);
            break;
        case 0xff01:
            DeleteSecchiIconGaiaKazuKazu();
            DeleteShisetuUnitName();
            DeleteHelpInShip();
            DeleteIconListWinInShip();
            DeleteShisetuIcon();
            DeleteDeleteWinInShip();
            DeleteCancelButtonInShip();
            DeleteShinjuHouseSel();
            DeleteUnitStatusInShip();
            k = GetShisetuNo(data_ov109_020ea340->fac - 1);
            if (k != -1) {
                DeleteCommonIconInShip();
                PutConfirmationInShip(7, k + 2, 0);
                data_ov109_020ea340->state = 7;
            } else {
                data_ov109_020ea340->state = 0;
            }
            Ring_SoundEffect(0x66);
            ret = 1;
            break;
        case 0xff6a:
            DeleteSecchiIconGaiaKazuKazu();
            DeleteShisetuUnitName();
            DeleteHelpInShip();
            DeleteIconListWinInShip();
            DeleteShisetuIcon();
            DeleteDeleteWinInShip();
            DeleteCancelButtonInShip();
            DeleteShinjuHouseSel();
            DeleteUnitStatusInShip();
            VBlankIntrWaitInGame();
            changeShisetuPosBoard(ret);
            data_ov109_020ea340->state = 0;
            Ring_SoundEffect(0x66);
            ret = 1;
            break;
        case 0xff68:
            DeleteShinjuHouseSel();
            DeleteCancelButtonInShip();
            DeleteCommonIconInShip();
            PutConfirmationInShip(7, data_0203673c->maps[data_ov109_020ea340->w].b17 + 0x11, ret);
            data_ov109_020ea340->state = 0xc;
            Ring_SoundEffect(0x66);
            ret = 1;
            break;
        case 0xff34:
            if (data_ov109_020ea340->state == 0xc) {
                k = GetShisetuNo(data_ov109_020ea340->fac - 1);
                if (k == 8) {
                    SetUpEffectForCreate(data_ov109_020ea340->fac - 1,
                                         data_ov109_020ea1cc[data_0203673c->maps[data_ov109_020ea340->w].ent[k].b17], 2);
                    data_ov000_02051548->b27 = data_0203673c->maps[data_ov109_020ea340->w].ent[k].b17 + 1;
                    if (data_ov000_02051548->fp != NULL) {
                        data_ov000_02051548->fp(data_0203673c->maps[data_ov109_020ea340->w].ent[k].b17);
                    }
                    if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
                        TrsGodbeastCallToChild(data_ov000_02051548->q18, data_ov000_02051548->b27);
                    }
                    data_ov109_020ea340->b5 = 0x11;
                    data_ov109_020ea340->fe = 0x5a;
                    if (!data_ov000_02051548->b29 || !data_ov000_02051548->b28) {
                        data_ov000_02051548->b17 = 1;
                    }
                }
            } else if (data_ov109_020ea340->state == 7) {
                DeleteShisetuInShip(data_ov109_020ea340->w, data_ov109_020ea340->fac);
            }
        case 0xff35:
            VBlankIntrWaitInGame();
            changeShisetuPosBoard(0);
            DeleteConfirmationInShip();
            PutCommonIconInShip();
            data_ov109_020ea340->state = 0;
            ret                        = 1;
            Ring_SoundEffect(0x66);
            if (data_ov109_020ea340->f30 != 0) {
                k                        = data_ov109_020ea340->f30 - 10;
                data_ov109_020ea340->f30 = 0;
                if (k != -1) {
                    DeleteCommonIconInShip();
                    PutConfirmationInShip(7, k + 2, 0);
                    data_ov109_020ea340->fac   = data_0203673c->maps[data_ov109_020ea340->w].ent[k].b4 + 1;
                    data_ov109_020ea340->state = 7;
                } else {
                    data_ov109_020ea340->state = 0;
                }
            }
            break;
        case 0xff64:
            ret = 1;
            Ring_SoundEffect(0x66);
            if (data_ov109_020ea340->state != 0) {
                break;
            }
            q = GetShisetuNo(data_ov109_020ea340->fac - 1);
            if (q == -1) {
                data_ov109_020ea340->state = 4;
                PutIconListWinInShip();
                PutShisetuIcon();
                PutCancelButtonInShip(0xff6a);
                break;
            }
            if (data_0203673c->maps[data_ov109_020ea340->w].ent[q].type == 1 ||
                data_0203673c->maps[data_ov109_020ea340->w].ent[q].type == 3) {
                if (q >= 8) {
                    q += data_0203673c->maps[data_ov109_020ea340->w].ent[q].b17;
                }
                PutShisetuUnitName(9, q);
                PutHelpInShip(10, q);
                PutDeleteWinInShip();
                PutCancelButtonInShip(0xff6a);
                data_ov109_020ea340->state = 6;
                break;
            }
            switch (q) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 5:
                case 7:
                    if (checkMakeUnitKazuByRace(q) == 0) {
                        err = 0x1a;
                    }
                    if (checkMakeUnitKazu() == 0) {
                        err = 0x19;
                    }
                    if (err != 0) {
                        DeleteCommonIconInShip();
                        DeleteSecchiIconGaiaKazuKazu();
                        DeleteShisetuUnitName();
                        DeleteHelpInShip();
                        PutConfirmationInShip(7, err, 1);
                        data_ov109_020ea340->state = 0xd;
                        ret                        = 1;
                        data_ov109_020ea340->f30   = q + 10;
                        break;
                    }
                    PutShisetuUnitName(9, q);
                    PutIconListWinInShip();
                    PutListUnitIcon(q);
                    PutDeleteWinInShip();
                    PutCancelButtonInShip(0xff6a);
                    data_ov109_020ea340->state = 5;
                    break;
                case 4:
                    PutShisetuUnitName(9, 4);
                    PutDeleteWinInShip();
                    PutCancelButtonInShip(0xff6a);
                    PutHelpInShip(10, 4);
                    data_ov109_020ea340->state = 0xa;
                    break;
                case 6:
                    if (checkMakeUnitKazu() == 0) {
                        err = 0x1c;
                    }
                    if (err != 0) {
                        DeleteCommonIconInShip();
                        DeleteSecchiIconGaiaKazuKazu();
                        DeleteShisetuUnitName();
                        DeleteHelpInShip();
                        PutConfirmationInShip(7, err, 1);
                        data_ov109_020ea340->state = 0xd;
                        ret                        = 1;
                        data_ov109_020ea340->f30   = q + 10;
                        break;
                    }
                    PutShisetuUnitName(9, q);
                    PutHelpInShip(10, q);
                    PutIconListWinInShip();
                    PutListRelifeIcon();
                    PutDeleteWinInShip();
                    PutCancelButtonInShip(0xff6a);
                    data_ov109_020ea340->state = 0xb;
                    break;
                case 8:
                    PutShinjuHouseSel();
                    PutCancelButtonInShip(0xff6a);
                    data_ov109_020ea340->state = 8;
                    break;
            }
            break;
    }
    data_ov109_020ea340->id  = 0xffff;
    data_ov109_020ea340->b10 = 0;
    return ret;
}
