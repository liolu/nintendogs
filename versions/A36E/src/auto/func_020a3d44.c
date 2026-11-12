/* func_020a3d44 from projets/nintendogs-dachshund/src/auto/func_020a3d44.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0213efe0;
extern M2C_UNK data_0213efe8;
extern M2C_UNK data_0213eff0;
extern M2C_UNK data_0213eff8;
extern M2C_UNK data_0213f000;
extern M2C_UNK data_0213f008;
s32 func_020a3d44(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = ((void *) 0);
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_0213efe0;
            break;
        case 1:
            var_r1 = &data_0213efe8;
            break;
        case 2:
            var_r1 = &data_0213eff0;
            break;
        case 3:
            var_r1 = &data_0213eff8;
            break;
        case 4:
            var_r1 = &data_0213f000;
            break;
        case 5:
            var_r1 = &data_0213f008;
            break;
    }
    return (s32) var_r1;
}
