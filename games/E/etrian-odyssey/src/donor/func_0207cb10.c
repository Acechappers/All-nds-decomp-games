/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* HALL_OF_FAME_Exit3d from https://github.com/Project-Holon/aletheia src/game/ov180/hall_of_fame_scene.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef struct HallOfFameArgs {
    void *party;
    void *myStatus;
    void *playTime;
} HallOfFameArgs;
typedef struct HallOfFameTextPlate {
    void *oam;
    void *bmp;
} HallOfFameTextPlate;
typedef struct HallOfFameWork {
    HallOfFameArgs *args;
    void *vblankTask;
    int renderMode;
    void *waveArcSet;
    void *g3dUtil;
    u8 reserved14[4];
    void *mcss;
    void *monSprite;
    void *camera;
    int monAnimDone;
    void *monParticle;
    void *backdropParticle;
    u8 monParticleWork[0x4800];
    u8 backdropParticleWork[0x4800];
    void *fontMain;
    void *fontSub;
    void *msgData;
    void *wordSet;
    void *strBuf;
    void *clactUnit;
    struct ClactActor *actors[33];
    int charIds[6];
    int paletteIds[7];
    int cellAnimIds[6];
    void *renderer;
    void *oamSys;
    HallOfFameTextPlate plates[4];
    void *partyMons[6];
    u16 species;
    u16 effectStyle;
    u8 form;
    u8 monIndex;
    u8 monCount;
    u8 jitterIndex;
    s16 anchorX;
    s16 anchorY;
    s16 jitterX[8];
    s16 jitterY[8];
    u32 voiceHandle;
    int counter;
    int state;
    int step;
    int nextState;
    int exiting;
} HallOfFameWork;
extern void func_0207cb10(HallOfFameWork *work);
typedef struct G3dUtilUnit {
    u16 resIdx;
    u16 resCount;
    u16 objIdx;
    u16 objCount;
} G3dUtilUnit;
typedef struct G3dUtil {
    void **res;
    u8 *resStat;
    u16 resCount;
    void **obj;
    u8 *objStat;
    u16 objCount;
    G3dUtilUnit unit[0x40];
    u16 heapID;
} G3dUtil;
extern void func_02059958(G3dUtil *util);
extern void func_02019a50(void);
void func_0207cb10(HallOfFameWork *work) {
    func_02059958(work->g3dUtil);
    func_02019a50();
}
