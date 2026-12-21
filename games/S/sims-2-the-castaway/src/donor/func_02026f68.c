/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Scene_ClearFlag02 from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp src/system/scene.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Scene Scene;
typedef struct SceneVTable {
    Scene *(*destroy)(Scene *scene);
    Scene *(*destroyAndFree)(Scene *scene);
    int (*update)(Scene *scene);
    int (*method0C)(Scene *scene);
    int (*method10)(Scene *scene);
    int (*method14)(Scene *scene);
    int (*method18)(Scene *scene);
    int (*method1C)(Scene *scene);
    int (*method20)(Scene *scene);
    int (*onRevealed)(Scene *scene);
    int (*onCovered)(Scene *scene);
} SceneVTable;
typedef union SceneFlags {
    u32 raw;
    struct {
        u32 bit0 : 1;
        u32 bit1 : 1;
        u32 remaining : 30;
    } bits;
} SceneFlags;
struct Scene {
    SceneVTable *vtable;
    u32 value04;
    u32 value08;
    SceneFlags flags;
    u8 embedded10[0x14];
};
extern void func_02026f68(Scene *scene);
void func_02026f68(Scene *scene) {
    scene->flags.raw &= ~2;
}
