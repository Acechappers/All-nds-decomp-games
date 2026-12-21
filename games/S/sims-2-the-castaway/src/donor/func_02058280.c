/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MUSICAL_MCSS_DrawRenderObj from https://github.com/Project-Holon/aletheia src/game/ov112/mus_poke_draw.c (license: none (MIT
 * = tooling only)), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
struct MusItemDrawVec3 {
    int x, y, z;
};
typedef struct {
    struct MusItemDrawVec3 a, b, c, d;
    u16 e, f;
} McssMatrixInput;
typedef struct {
    u32 value;
    struct MusItemDrawVec3 a;
    struct MusItemDrawVec3 b;
    struct MusItemDrawVec3 c;
    struct MusItemDrawVec3 d;
    u16 e;
    u16 f;
} MusPokeDrawTrack;
typedef struct MusPokeDrawSlot {
    u32 active, enabled;
    struct McssMcAnim *object;
    struct McssMcAnim *primary, *secondary;
    MusPokeDrawTrack tracks[9];
    struct MusItemDrawVec3 t[2];
    int flag[2];
} MusPokeDrawSlot;
typedef struct MusPokeDrawScene {
    u16 heap;
    u16 pad_2;
    struct McssRenderPool *main;
    MusPokeDrawSlot slots[8];
} MusPokeDrawScene;
extern void func_02058280(MusPokeDrawScene *p);
extern void data_020bbb40(unsigned mode, McssMatrixInput *in, MusPokeDrawSlot *p);
typedef struct McssRenderPool McssRenderPool;
typedef struct McssMcAnim McssMcAnim;
extern void func_0209a364(McssRenderPool *p, void (*arg)(unsigned, McssMatrixInput *, MusPokeDrawSlot *));
void func_02058280(MusPokeDrawScene *p) {
    func_0209a364(p->main, data_020bbb40);
}
void data_020bbb40(unsigned mode, McssMatrixInput *in, MusPokeDrawSlot *p);
