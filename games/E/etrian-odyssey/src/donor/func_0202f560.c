/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* IRCNET_GetSenderFlag from https://github.com/Project-Holon/aletheia src/matched/ov/ov015_func_02179D30.c (license: none (MIT
 * = tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
extern u8 data_020ef8d0[];
u8 func_0202f560(void) {
    return data_020ef8d0[0x1c];
}
