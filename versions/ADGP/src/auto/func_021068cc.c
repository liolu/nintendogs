/* compiler: 1.2/sp2p3 */
/* func_021068cc from projets/nintendogs-dachshund/src/auto/func_021068cc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_01ffdb08(s16);
extern void *func_0202817c();
extern M2C_UNK func_02090a64(s32, s32, M2C_UNK);
extern void *data_02158e90;
extern s16 *data_02159288;
extern void *data_02159290;
void func_021068cc(s32 arg0) {
    s16 temp_r1;
    s16 var_r4;
    s32 var_r1;
    void *temp_r0;

    var_r4 = 1;
    if (arg0 == 0) {
        var_r4 = *data_02159288;
    } else if (arg0 == 1) {
        func_01ffdb08((*(s16 *) ((s8 *) (data_02159290) + (0xE))));
        temp_r0 = func_0202817c();
        temp_r1 = (*(s16 *) ((s8 *) (data_02159290) + (6)));
        switch (temp_r1) {
            case 2:
                var_r4 = (*(s16 *) ((s8 *) (temp_r0) + (0x6C)));
                break;
            case 0:
                var_r4 = (*(s16 *) ((s8 *) (temp_r0) + (0x68)));
                break;
            case 1:
                var_r4 = (*(s16 *) ((s8 *) (temp_r0) + (0x6A)));
                break;
        }
    }
    var_r1 = 0;
    switch (var_r4) {
        default:
            break;
        case 1:
            var_r1 = 0x57B;
            break;
        case 2:
            var_r1 = 0x57C;
            break;
        case 3:
            var_r1 = 0x57D;
            break;
        case 4:
            var_r1 = 0x57E;
            break;
        case 5:
            var_r1 = 0x57F;
            break;
    }
    func_02090a64((*(s32 *) ((s8 *) (data_02158e90) + (4))), var_r1, 0);
}
