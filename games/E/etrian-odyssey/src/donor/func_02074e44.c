/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* COMM_BTL_DEMO_MAIN_GetSoundId from https://github.com/Project-Holon/aletheia src/game/ov213/comm_btl_demo_main.c (license:
 * none (MIT = tooling only)), reused by tools/donor_match.py */
extern int func_02074e44(int a, int b);
extern int data_020d9f1c[];
int func_02074e44(int a, int b) {
    return *(int *) ((char *) data_020d9f1c + a * 8 + b * 4);
}
