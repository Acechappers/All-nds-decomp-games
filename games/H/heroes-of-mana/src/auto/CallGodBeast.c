/* compiler: 2.0/sp1p5 -profile */
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef struct {
    u8 pad0[4];
    u32 f4_0 : 17;
    u32 f4_17 : 1;
    u32 f4_18 : 9;
    u32 f4_27 : 4;
    u32 f4_31 : 1;
    u32 f8_0 : 7;
    u32 f8_rest : 25;
    u8 padc[4];
    u32 f10_0 : 1;
    u32 f10_1 : 17;
    u32 f10_18 : 8;
    u32 f10_26 : 2;
    u32 f10_28 : 1;
    u32 f10_29 : 1;
    u32 f10_30 : 2;
    u8 pad14[0x10];
    u32 f24;
    s32 f28;
    s32 f2c;
} Game;
typedef struct {
    u32 pad : 23;
    u32 b23 : 1;
    u32 rest : 8;
} Flags8;
typedef struct {
    u8 pad[8];
    Flags8 fl;
} Beast;
typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
    u8 pad[0x10c];
} SlotA;
typedef struct {
    Beast *p;
    u8 pad[0x10c];
} SlotB;
typedef struct {
    u8 pad[0xa0];
    u32 a0;
} Cfg;
extern Game *data_ov000_02051548;
extern SlotA data_ov003_020b0cf0[];
extern SlotB data_ov003_020b0dd8[];
extern Cfg *data_0203678c;
extern u8 data_ov003_020a9be4[];
void VBlankIntrWaitInGame(void);
void TrsGodbeastCallToChild(u32, u32);
s32 CallTrsForMainLoop(void);
void BGM_Change(s32);

s32 CallGodBeast(void) {
    s32 i;
    u32 idx = data_ov000_02051548->f8_0;
    Beast *b;

    if (data_ov003_020b0cf0[idx].b0 && (b = data_ov003_020b0dd8[idx].p) != 0 && !b->fl.b23 &&
        data_ov000_02051548->f4_27 != 0) {
        if (data_ov000_02051548->f10_29 && !data_ov000_02051548->f10_28) {
            VBlankIntrWaitInGame();
            TrsGodbeastCallToChild(data_ov000_02051548->f10_18, data_ov000_02051548->f4_27);
            for (i = 0; i < 0x3c; i++) {
                VBlankIntrWaitInGame();
                if (CallTrsForMainLoop() == 0) {
                    data_ov000_02051548->f10_0 = 1;
                }
            }
        }
        data_ov000_02051548->f24 = (data_ov000_02051548->f24 & ~0xff) | (data_0203678c->a0 & 0xff);
        BGM_Change(0);
        data_ov000_02051548->f28 = (data_ov003_020a9be4 + 0x3d3)[data_ov000_02051548->f4_27];
        data_ov000_02051548->f2c = 1;
        return 1;
    }
    data_ov000_02051548->f4_17 = 0;
    data_ov000_02051548->f4_27 = 0;
    return 0;
}
