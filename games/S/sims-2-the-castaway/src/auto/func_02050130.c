/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* ScreenTransitionSprite_ReleaseParent from https://github.com/Sinon-Hecate-II/awdordc-decomp src/auto/main_020AB884.c
 * (license: none), reused by tools/donor_match.py */
typedef signed char s8;
void func_02050130(void *transition) {
    void func_020a7c90(void *);
    void *parent;

    parent = (*(void **) ((s8 *) (transition) + (0x34)));
    if (parent == ((void *) 0)) {
        return;
    }
    func_020a7c90(parent);
}
