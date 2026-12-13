/* compiler: 2.0/sp1p5 -profile */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct {
    u32 pad0 : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 b30 : 2;
} FL;
typedef struct {
    u8 pad[0x10];
    FL fl;
} G;
extern G *data_ov000_02051548;
void SetTrsObjCommand(int, int, int, int);
void setConsiderTypeByXZ(void *, int, int);
void MoveSetOneUnit(void *, int, int);
int objSetDistanceForOrder(u8 *obj, int x, int z) {
    if (data_ov000_02051548->fl.b29 && data_ov000_02051548->fl.b28) {
        SetTrsObjCommand(0, obj[0x38], x, z);
        setConsiderTypeByXZ(obj, x, z);
        return 1;
    } else {
        MoveSetOneUnit(obj, x, z);
        return 1;
    }
}
