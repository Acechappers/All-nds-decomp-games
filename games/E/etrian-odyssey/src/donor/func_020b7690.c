/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* LIVEBATTLEMATCH_IRC_InitState from https://github.com/Project-Holon/aletheia src/game/ov176/livebattlematch_irc.c (license:
 * none (MIT = tooling only)), reused by tools/donor_match.py */
struct LiveBattleMatchIrcWork {
    unsigned int state;
    unsigned short heap;
    unsigned char data[0x1002];
    int recvFlag0;
    int recvFlag1;
    int recvFlag2;
    int recvFlag3;
    void *delivery;
    int deliveryResult;
};
extern int func_020b7690(struct LiveBattleMatchIrcWork *p);
int func_020b7690(struct LiveBattleMatchIrcWork *p) {
    p->state = 0;
    return 1;
}
