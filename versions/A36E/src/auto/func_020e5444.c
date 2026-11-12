/* compiler: 1.2/sp2p3 */
/* func_020e5444 from projets/nintendogs-shiba-friends/src/auto/func_020e5444.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020e71d0(M2C_UNK);
extern void func_020e7e3c(M2C_UNK, M2C_UNK);
extern void *data_02154940;
void func_020e5444(s32 arg0) {
    s32 var_r0;

    if ((*(s32 *) ((s8 *) (data_02154940) + (0xA8))) != 5) {
        return;
    }
    func_020e71d0(5);
    var_r0 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r0 = 1;
            break;
        case 1:
            var_r0 = 2;
            break;
        case 2:
            var_r0 = 3;
            break;
        case 3:
            var_r0 = 4;
            break;
    }
    func_020e7e3c(var_r0, (s32) (data_02154940 + 0x4088));
}
