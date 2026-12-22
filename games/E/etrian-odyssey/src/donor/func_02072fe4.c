/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SHINKA_DEMO_EFFECT_IsState4 from https://github.com/Project-Holon/aletheia src/game/ov195/shinka_demo_effect.c (license:
 * none (MIT = tooling only)), reused by tools/donor_match.py */
extern int func_02072fe4(int *p);
int func_02072fe4(int *model) {
    if (model[2] == 4) {
        return 1;
    }
    return 0;
}
