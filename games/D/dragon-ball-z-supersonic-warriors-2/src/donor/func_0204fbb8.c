/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Ov000_InfoWindow_Exists from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/ov000_021743F0.c (license: none),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef struct Ov000InfoMenu {
    void *statsWindow;
    void *panel;
    s32 state;
    s32 pendingState;
    u8 refresh;
    u8 trigger;
    u8 pressed;
    u8 hasUnit;
    s8 prevMode;
    s16 cursorX;
    s16 cursorY;
    s8 animFrame;
    s32 language;
} Ov000InfoMenu;
u8 func_0204fbb8(void) {
    extern Ov000InfoMenu *data_020d61cc;

    if (data_020d61cc != 0) {
        return 1;
    }
    return 0;
}
