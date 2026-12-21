/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 w0;
    u32 kuni : 4;
    u32 pad4a : 1;
    u32 unavailable : 1;
    u32 pad4b : 26;
    u32 pad8a : 23;
    u32 disabled : 1;
    u32 pad8b : 8;
    u8 padc[8];
    u16 waza[3];
    u8 pad1a[0x29 - 0x1a];
    s8 target;
    u8 pad2a[0x34 - 0x2a];
} Unit;
typedef struct {
    u32 pad0[2];
    u32 pad8 : 29;
    u32 targetMode : 3;
    u8 padc[8];
} Waza;
typedef struct {
    u32 stage : 3;
    u32 mode : 4;
    u32 rest : 25;
} Order;
typedef struct {
    u32 active : 1;
    u32 b1 : 1;
    u32 pad0 : 12;
    u32 action : 8;
    u32 rest : 10;
    u8 pad4[0x38 - 4];
    u8 curTarget;
    u8 pad39;
    u8 destTarget;
    u8 pad3b[0xd6 - 0x3b];
    u16 attackId;
    u8 padd8[0xe4 - 0xd8];
    Order *order;
    Unit *unit;
    u8 pdec[0x110 - 0xec];
} Obj;
typedef struct {
    u32 state : 4;
    u32 type : 4;
    u32 rest : 24;
    u32 word2;
} House;
typedef struct {
    u8 pad0[0x21c];
    House houses[9];
    u8 pad264[0x2d0 - 0x264];
} Kuni;
typedef struct {
    u8 pad0[8];
    Waza *waza;
    u8 padc[0x24 - 0xc];
    Unit *units;
    Kuni *kuni;
} Game;
typedef struct {
    u32 ignored;
    u32 b0 : 1;
    u32 pad4a : 13;
    u32 b14 : 1;
    u32 pad4b : 1;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 pad4c : 2;
    u32 f20 : 7;
    u32 f27 : 4;
    u32 pad4d : 1;
    u32 f8 : 7;
    u32 pad8a : 1;
    u32 f8_8 : 3;
    u32 pad8b : 21;
    u32 padc : 26;
    u32 command : 3;
    u32 mode : 3;
    u32 pad10a : 1;
    u32 b1 : 1;
    u32 f2 : 4;
    u32 pad10b : 4;
    u32 f10 : 8;
    u32 pad10c : 10;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 pad10d : 2;
    u32 pad14a : 8;
    u32 kuni : 4;
    u32 pad14b : 20;
    u8 pad18[8];
    u32 pad20a : 12;
    u32 b12 : 1;
    u32 pad20b : 19;
} Work;
typedef struct {
    u32 pad0;
    u32 type : 5;
    u32 rest : 27;
} Event;
typedef struct {
    u8 pad0[4];
    u8 a4;
    u8 a5;
    u8 a6;
    u8 pad7[5];
    u8 ac;
    u8 padD;
    u8 ae;
    u8 af;
    u8 a10;
    u8 pad11[0x2c - 0x11];
    u8 a2c;
    u8 pad2d;
    u8 a2e;
    u8 a2f;
    u8 a30;
} Transfer;
typedef struct {
    u8 p0[0xf44];
    void (**callbacks)(void);
} System;
typedef struct {
    u32 type : 5;
    u32 rest : 27;
    u8 body[0x48];
} Packet;
typedef struct {
    u32 unknown;
    u32 *buffer;
} Message;

extern Game *data_0203673c;
extern Work *data_ov000_02051548;
extern Obj data_ov003_020b0cf0[];
extern Transfer data_ov003_020b5328;
extern u8 data_ov003_020b532c[];
extern System data_ov003_020b54e8;
extern Event *data_ov109_020ea340;

void MIi_CpuCopy16(const void *, void *, u32);
void OS_FreeToHeap(s32, s32, void *);
void func_02002304(s32);
void objSetDistanceForOrder(Obj *, s32, s32);
void SetTrsDataForEtc(void *, u32);
void SetActionToATTACK(Obj *);
u8 *GetUnitForAttack(Obj *, u16, s32 *, s32 *, s32, u32);
s32 BuildHouse(Kuni *, s32);
s32 RelifeCarisumaOne(Kuni *, s32);
s32 MakeUnitOne(Kuni *, s32);
void Make2DeleteForCarisuma(u8);
void TrsGodbeastCallToChild(u32, u32);
void trsCommandNeed(void);
void SetTrsObjCommand(s32, s32, u32, s32);
void SetKUNI_paras(void *, u32);
void SetUD_ST_paras(void *, u32);
void changeOcc(s32, Obj *, u8, s32);
void SetUseWaza(Obj *, u8, u16);
void checkUnitKazuInShip(u32);

void commandToMove(Message *msg) {
    u32 *buffer;
    s32 remaining;
    u8 *p;
    s32 send    = 0;
    s32 refresh = 0;
    s32 invalid = -1;
    s32 out2;
    s32 out1;
    Packet etc;
    u8 cmd, index, a, b;
    Obj *o;
    Order *order;
    Unit *u;
    u8 *targets;
    s32 idx;

    buffer    = msg->buffer;
    remaining = buffer[0] - 1;
    p         = (u8 *) (buffer + 1);
    if (remaining > 0) {
        do {
            cmd   = *p++;
            index = *p++;
            a     = *p++;
            b     = *p++;
            remaining--;
            switch (cmd) {
                case 8:
                    if (data_ov003_020b0cf0[index].active && data_ov003_020b0cf0[index].unit != NULL &&
                        !data_ov003_020b0cf0[index].unit->disabled) {
                        if (data_ov000_02051548->f27 == 0) {
                            data_ov000_02051548->f27 = a;
                            data_ov000_02051548->f8  = index;
                            if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
                                TrsGodbeastCallToChild(data_ov000_02051548->f8, data_ov000_02051548->f27);
                            }
                            if (data_ov000_02051548->b12) {
                                data_ov109_020ea340->type = 15;
                            }
                            data_ov000_02051548->b16 = 0;
                            data_ov000_02051548->f20 = 25;
                            data_ov000_02051548->b17 = 1;
                        }
                    } else {
                        data_ov000_02051548->b17 = 0;
                    }
                    break;
                case 7:
                    o = &data_ov003_020b0cf0[index];
                    if (o->active && o->unit != NULL && !o->unit->disabled) {
                        SetUseWaza(o, a, o->unit->waza[a]);
                        order = o->order;
                        if (order->mode == 3 && !o->b1 && o->action != 16 && o->action != 15) {
                            o->destTarget = o->curTarget;
                            SetActionToATTACK(o);
                            break;
                        }
                        if (order == NULL || o->attackId == 0) {
                            SetUseWaza(o, 0, o->unit->waza[0]);
                            break;
                        } else {
                            targets =
                                GetUnitForAttack(o, o->attackId, &out2, &out1, 1, data_0203673c->waza[o->attackId].targetMode);
                            if (out2 == 0) {
                                SetUseWaza(o, 0, o->unit->waza[0]);
                            } else {
                                o->destTarget = *targets;
                                changeOcc(7, o, o->destTarget, 0);
                                if (targets != NULL) {
                                    OS_FreeToHeap(0, invalid, targets);
                                }
                                SetUseWaza(o, 0, o->unit->waza[0]);
                            }
                        }
                    }
                    break;
                case 0:
                    o = &data_ov003_020b0cf0[index];
                    if (o->active && o->unit != NULL && !o->unit->disabled) {
                        objSetDistanceForOrder(o, a, b);
                    }
                    break;
                case 1:
                    MakeUnitOne(&data_0203673c->kuni[index], a);
                    refresh = 1;
                    break;
                case 2:
                    data_0203673c->kuni[index].houses[a].state = 0;
                    SetKUNI_paras(&data_0203673c->kuni[index].houses[a], sizeof(House));
                    break;
                case 3: {
                    s32 h;
                    h = a;
                    if (h >= 8) {
                        h = 8;
                    }
                    data_0203673c->kuni[index].houses[h].type = b;
                    BuildHouse(&data_0203673c->kuni[index], a);
                } break;
                case 4:
                    RelifeCarisumaOne(&data_0203673c->kuni[index], a);
                    break;
                case 5:
                    func_02002304(index);
                    if (index == data_ov000_02051548->kuni) {
                        refresh = 1;
                    }
                    break;
                case 9:
                    Make2DeleteForCarisuma(index);
                    if (index == data_ov000_02051548->kuni) {
                        refresh = 1;
                    }
                    break;
                case 6:
                    idx                                   = index;
                    data_0203673c->units[idx].unavailable = 1;
                    data_0203673c->units[idx].target      = invalid;
                    SetUD_ST_paras((u8 *) &data_0203673c->units[idx] + 4, 4);
                    SetUD_ST_paras(&data_0203673c->units[idx].target, 1);
                    break;
                case 10:
                    switch (index) {
                        case 0:
                            data_ov003_020b5328.a4 = a;
                            send                   = 1;
                            break;
                        case 1:
                            data_ov003_020b5328.a5 = a;
                            send                   = 1;
                            break;
                        case 2:
                            data_ov003_020b5328.a6 = a;
                            send                   = 1;
                            break;
                        case 3:
                            data_ov003_020b5328.ae = a;
                            send                   = 1;
                            break;
                        case 4:
                            data_ov003_020b5328.a2e = a;
                            send                    = 1;
                            break;
                        case 5:
                            data_ov003_020b5328.ac = a;
                            send                   = 1;
                            break;
                        case 6:
                            data_ov003_020b5328.a2c = a;
                            send                    = 1;
                            break;
                        case 7:
                            data_ov003_020b5328.af = a;
                            send                   = 1;
                            break;
                        case 8:
                            data_ov003_020b5328.a2f = a;
                            send                    = 1;
                            break;
                        case 9:
                            data_ov003_020b5328.a10 = a;
                            send                    = 1;
                            break;
                        case 10:
                            data_ov003_020b5328.a30 = a;
                            send                    = 1;
                            break;
                        case 11:
                            data_ov000_02051548->f2 = 6;
                            break;
                        case 14:
                            data_ov000_02051548->b14 = 1;
                            break;
                        case 12:
                            if (!data_ov000_02051548->b0 && data_ov000_02051548->command == 0) {
                                if (!data_ov000_02051548->b28) {
                                    if (data_ov000_02051548->b1) {
                                        data_ov000_02051548->command = data_ov000_02051548->mode;
                                        SetTrsObjCommand(10, 12, data_ov000_02051548->mode, 0);
                                        data_ov000_02051548->f10 = 5;
                                        data_ov003_020b54e8.callbacks[6]();
                                        data_ov000_02051548->f2 = 8;
                                    } else {
                                        data_ov000_02051548->mode    = a;
                                        data_ov000_02051548->command = a;
                                        SetTrsObjCommand(10, 12, data_ov000_02051548->command, 0);
                                        data_ov000_02051548->f10 = 5;
                                        data_ov003_020b54e8.callbacks[6]();
                                    }
                                } else if (data_ov000_02051548->b1) {
                                    data_ov000_02051548->f2      = 7;
                                    data_ov000_02051548->command = a;
                                    SetTrsObjCommand(10, 12, data_ov000_02051548->command, 0);
                                    data_ov000_02051548->f10 = 5;
                                    data_ov003_020b54e8.callbacks[7]();
                                } else {
                                    data_ov000_02051548->command = a;
                                    SetTrsObjCommand(10, 12, data_ov000_02051548->command, 0);
                                    data_ov000_02051548->f10 = 5;
                                    data_ov003_020b54e8.callbacks[7]();
                                }
                            }
                            break;
                        case 13:
                            if (data_ov000_02051548->b28) {
                                data_ov000_02051548->f8_8 = a;
                                data_ov000_02051548->b16  = 0;
                            }
                            break;
                    }
                    break;
            }
        } while (remaining > 0);
    }
    if (refresh == 1) {
        checkUnitKazuInShip(data_ov000_02051548->kuni);
    }
    if (send == 1 && !data_ov000_02051548->b28) {
        etc.type = 9;
        MIi_CpuCopy16(data_ov003_020b532c, etc.body, 0x48);
        SetTrsDataForEtc(&etc, 0x4c);
        data_ov003_020b54e8.callbacks[3]();
    }
    if (msg->buffer != NULL) {
        OS_FreeToHeap(0, -1, msg->buffer);
        msg->buffer = NULL;
    }
    msg->buffer = NULL;
    trsCommandNeed();
}
