/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* INTRO_CMD_CmdWaitInput from https://github.com/Project-Holon/aletheia src/game/ov204/intro_cmd.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned int u32;
extern int func_0201c06c(void);
extern u32 func_0201c07c(void);
extern u32 func_0201c08c(void);
u32 func_0201c08c(void) {
    if (func_0201c06c() != 0 || func_0201c07c() != 0) {
        return 1;
    }
    return 0;
}
