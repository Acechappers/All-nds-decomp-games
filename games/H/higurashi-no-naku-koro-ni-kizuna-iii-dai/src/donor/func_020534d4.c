/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GamePhaseActorScriptVm_SelectWeightedGameWorkValue from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp
 * src/game/game_phase_script_vm_sound_utility_opcodes.c (license: none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
typedef signed int s32;
typedef struct GamePhaseScriptVm GamePhaseScriptVm;
typedef struct GamePhaseScriptVmVTable {
    GamePhaseScriptVm *(*destroy)(GamePhaseScriptVm *self);
    GamePhaseScriptVm *(*destroyAndFree)(GamePhaseScriptVm *self);
    s32 (*noOpHook)(GamePhaseScriptVm *self);
} GamePhaseScriptVmVTable;
struct GamePhaseScriptVm {
    const GamePhaseScriptVmVTable *vtable;
    const s8 *cursor;
    const s8 *scriptStart;
    u32 externalStorage[8];
    u32 registers[8];
    u32 stack[12];
    s8 stackDepth;
    u8 stateFlags;
    s8 preservedByte7e;
    s8 resetByte7f;
    void *contextWords;
};
typedef struct GamePhaseActorScriptVm {
    GamePhaseScriptVm base;
    void *actor;
    s32 waitCounter;
    u32 actorStateFlags;
    u8 effectStateValue;
    u8 padding_91[3];
} GamePhaseActorScriptVm;
extern u32 func_020534e8(GamePhaseScriptVm *self);
extern s32 func_020534d4(GamePhaseActorScriptVm *self);
extern void func_020534f8(s32 tableIndex);
s32 func_020534d4(GamePhaseActorScriptVm *self) {
    s32 tableIndex = (s32) func_020534e8(&self->base);
    func_020534f8(tableIndex);
    return 0;
}
