/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* FIELD_G3D_MAPPER_ResetCell from https://github.com/Project-Holon/aletheia src/game/ov021/field_g3d_mapper.c (license: none
 * (MIT = tooling only)), reused by tools/donor_match.py */
typedef signed int s32;
typedef s32 fx32;
typedef struct VecFx32 {
    fx32 x, y, z;
} VecFx32;
typedef struct FieldG3dMapperCell {
    unsigned int gridIndex;
    VecFx32 pos;
} FieldG3dMapperCell;
extern FieldG3dMapperCell *func_0203884c(FieldG3dMapperCell *cell);
FieldG3dMapperCell *func_0203884c(FieldG3dMapperCell *cell) {
    cell->gridIndex = -1;
    cell->pos.x     = 0;
    cell->pos.y     = 0;
    cell->pos.z     = 0;
    return cell;
}
