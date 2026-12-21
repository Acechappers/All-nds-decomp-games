/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MAP_ATTR_GetTerrainId from https://github.com/Project-Holon/aletheia src/game/ov021/map_attr.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern u16 func_0201b164(u32 attr);
u16 func_0201b164(u32 attr) {
    return (u16) attr;
}
