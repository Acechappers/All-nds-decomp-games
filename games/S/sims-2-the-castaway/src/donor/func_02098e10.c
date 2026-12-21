/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* ActorAttachmentCounter_Init from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp
 * src/game/actor_derived_type1_auxiliary_interaction.c (license: none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
void *func_02098e10(void *object, s32 capacity) {
    *(s32 *) ((u8 *) object + 0) = capacity;
    *(s32 *) ((u8 *) object + 4) = capacity;
    return object;
}
