/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02011a48 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/jpn/main/func_02011a48.c (license: MIT), reused
 * by tools/donor_match.py */
extern char data_020904fa[];
unsigned int func_0204e160(int idx) {
    return *(unsigned short *) (data_020904fa + idx * 12);
}
