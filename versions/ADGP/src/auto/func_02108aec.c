/* compiler: 1.2/sp2p3 */
/* func_02108aec from projets/nintendogs-shiba-friends/src/auto/func_02108aec.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0210a89c(M2C_UNK);
extern void func_0210b50c(M2C_UNK, M2C_UNK);
extern void *data_0215bca8;
void func_02108aec(s32 arg0) {
    s32 var_r0;

    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xA8))) != 5) {
        return;
    }
    func_0210a89c(5);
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
    func_0210b50c(var_r0, (s32) (data_0215bca8 + 0x5264));
}
