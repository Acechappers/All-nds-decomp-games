/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct Icon {
    u8 pad0[0xC];
    u32 lo : 5;
    u32 f5 : 5;
    u32 rest : 22;
    u8 pad1[0x5d - 0x10];
    u8 b5d;
    u8 pad2[2];
    u8 *p60;
    u32 pad3;
    void *p68;
    void *p6c;
} Icon;
typedef struct Sg {
    u32 lo : 17;
    u32 f : 4;
    u32 rest : 11;
    u8 pad[0x2D0 - 4];
} Sg;
typedef struct Gp {
    u8 pad[0x28];
    Sg *arr;
} Gp;
extern u8 *data_ov000_02051548;
extern u8 *data_ov000_0205154c;
extern Gp *data_0203673c;
extern u8 data_ov003_020ab05b[];
extern u8 SituationbarMake[];
void deleteSituationGageIcon(void);
s32 GetSenkyou(s32);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, u8 *, s32, s32);
void changePosByPos(void);

void PutSituationGageIcon(s32 a, s32 b, s32 c) {
    u16 pal;
    Icon *ic;
    s32 k;
    deleteSituationGageIcon();
    data_ov000_02051548[0x1DC] = GetSenkyou(*(u16 *) (data_ov000_02051548 + 0x258));
    pal                        = *(u16 *) (data_ov000_0205154c + a * 0x4B0 + 0x56C);
    if (data_0203673c->arr[1].f != 0 || data_0203673c->arr[3].f != 0) {
        ic = SetStatusIcon(0xFFA1, 0xD, b, c, pal, 1, 0, data_ov000_02051548 + 0x78C, *(s32 *) (data_ov000_02051548 + 0x12C),
                           a);
        ic->b5d = 1;
        ic->p68 = SituationbarMake;
        ic->p60 = data_ov000_02051548 + 0x1DC;
        k       = data_0203673c->arr[0].f;
        if (k != 0) {
            SetStatusIcon(0xFFA1, data_ov003_020ab05b[k], 0x18, 0xA8, pal, 0, 0, data_ov000_02051548 + 0x78C,
                          *(s32 *) (data_ov000_02051548 + 0x130), a);
        }
        k = data_0203673c->arr[1].f;
        if (k != 0) {
            SetStatusIcon(0xFFA1, data_ov003_020ab05b[k], 0xE8, 0xA8, pal, 0, 0, data_ov000_02051548 + 0x78C,
                          *(s32 *) (data_ov000_02051548 + 0x130), a);
        }
    }
    SetStatusIcon(0xFFA1, 0x1C, 0x10, 0x20, pal, 0, 0, data_ov000_02051548 + 0x78C, *(s32 *) (data_ov000_02051548 + 0x12C), a);
    ic      = SetStatusIcon(0xFFA1, 0x3B, 0x10, 0x20, pal, 0, 0, data_ov000_02051548 + 0x78C,
                            *(s32 *) (data_ov000_02051548 + 0x12C), a);
    ic->f5  = 0xF;
    ic->p6c = (void *) changePosByPos;
    changePosByPos();
}
