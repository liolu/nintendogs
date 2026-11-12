/* compiler: 1.2/sp2p3 */
/* func_0211cc08 from projets/nintendogs-dachshund/src/auto/func_0211cc08.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned long u32;
extern u16 data_02154b58;
u16 func_0211cc08(u16 arg0) {
    u16 var_r0;

    var_r0 = arg0;
    if (data_02154b58 == 0) {
        return 0U;
    }
    do {
        var_r0 += 1;
        if ((u32) var_r0 > 0x10U) {
            var_r0 = 1;
        }
    } while (!(data_02154b58 & (1 << (var_r0 - 1))));
    return var_r0;
}
