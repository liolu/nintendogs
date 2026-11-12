/* compiler: 1.2/sp2p3 */
/* func_0211a25c from projets/nintendogs-dachshund/src/auto/func_0211a25c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
extern s32 func_02090a64(s32, s32);
extern u32 data_0214a974;
extern void *data_02158e90;
s32 func_0211a25c(void) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = (*(s32 *) ((s8 *) (data_02158e90) + (4)));
    var_r2  = 0;
    switch (data_0214a974) {
        default:
            break;
        case 1:
            var_r2 = func_02090a64(temp_r0, 0x57B);
            break;
        case 2:
            var_r2 = func_02090a64(temp_r0, 0x57C);
            break;
        case 3:
            var_r2 = func_02090a64(temp_r0, 0x57D);
            break;
        case 4:
            var_r2 = func_02090a64(temp_r0, 0x57E);
            break;
        case 5:
            var_r2 = func_02090a64(temp_r0, 0x57F);
            break;
    }
    return var_r2;
}
