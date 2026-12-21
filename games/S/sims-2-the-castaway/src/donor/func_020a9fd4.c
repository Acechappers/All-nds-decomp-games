/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* IRC_RESULT_IsDigitShown from https://github.com/Project-Holon/aletheia src/game/ov105/irc_result.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct IrcResultScoreDisplay {
    struct ClactActor *digitActors[3];
    u16 animFrame[3];
    u16 animLength[3];
    int animStep[3];
    u8 reserved[12];
    u8 digits[3];
    u8 reserved33;
    int digitState[3];
} IrcResultScoreDisplay;
extern int func_020a9fd4(IrcResultScoreDisplay *display, int i);
int func_020a9fd4(IrcResultScoreDisplay *display, int i) {
    return display->digitState[i];
}
