/* func_020a6b50 from projets/nintendogs-dachshund/src/auto/func_020a6b50.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_02142300;
extern M2C_UNK data_02142308;
extern M2C_UNK data_02142310;
extern M2C_UNK data_02142318;
extern M2C_UNK data_02142320;
extern M2C_UNK data_02142328;
s32 func_020a6b50(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = ((void *) 0);
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_02142300;
            break;
        case 1:
            var_r1 = &data_02142308;
            break;
        case 2:
            var_r1 = &data_02142310;
            break;
        case 3:
            var_r1 = &data_02142318;
            break;
        case 4:
            var_r1 = &data_02142320;
            break;
        case 5:
            var_r1 = &data_02142328;
            break;
    }
    return (s32) var_r1;
}
