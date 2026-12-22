/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* WF2DMAP_OBJ_SetPos from https://github.com/Project-Holon/aletheia src/game/ov127/wf2dmap_obj.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef struct Wf2dmapObj {
    unsigned int active;
    short posX;
    short posY;
    short destX;
    short destY;
    unsigned short id;
    unsigned short kind;
    unsigned short step;
    unsigned short stepCount;
    unsigned char variant;
    unsigned char command;
    unsigned short updateCounter;
} Wf2dmapObj;
typedef struct Wf2dmapPairU16 {
    unsigned short x;
    unsigned short y;
} Wf2dmapPairU16;
extern void func_0206b174(char *p, Wf2dmapPairU16 v);
void func_0206b174(char *p, Wf2dmapPairU16 v) {
    ((Wf2dmapObj *) p)->posX = v.x;
    ((Wf2dmapObj *) p)->posY = v.y;
}
