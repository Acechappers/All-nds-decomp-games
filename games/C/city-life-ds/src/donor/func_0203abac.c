/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* ghttpFreePostAndUpdateConnection from https://github.com/Project-Holon/aletheia src/game/ov114/ghttpmain.c (license: none
 * (MIT = tooling only)), reused by tools/donor_match.py */
typedef enum {
    GHTTPFalse,
    GHTTPTrue
} GHTTPBool;
typedef struct GHIPost {
    void *data;
    void *callback;
    void *param;
    GHTTPBool hasFiles;
    GHTTPBool hasSoap;
    GHTTPBool useDIME;
    GHTTPBool autoFree;
} GHIPost;
extern void func_0203abc0(int request, GHIPost *post);
extern void func_0203abac(int request, GHIPost *post);
void func_0203abac(int request, GHIPost *post) {
    if (post == 0) {
        return;
    }
    func_0203abc0(request, post);
}
