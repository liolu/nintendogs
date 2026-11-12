/* func_020df598 from projets/nintendogs-dachshund/src/auto/func_020df598.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020dfa28(M2C_UNK);
extern s32 data_0215acd8;
void func_020df598(s32 arg0) {
    s32 var_r3;

    data_0215acd8 = 0;
    var_r3        = 3;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r3 = 0;
            break;
        case 1:
            var_r3 = 1;
            break;
        case 2:
            var_r3 = 2;
            break;
        case 3:
            data_0215acd8 = 1;
            break;
    }
    func_020dfa28(var_r3);
}
