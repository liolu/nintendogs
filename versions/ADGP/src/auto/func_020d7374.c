/* compiler: 1.2/sp2p3 */
/* func_020d7374 from projets/nintendogs-dachshund/src/auto/func_020d7374.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern s32 func_020d3b28();
extern s32 func_020d5384();
extern u8 func_020d73c4(u8);
extern u8 func_020d7478(u8);
u8 func_020d7374(void) {
    s32 temp_r0;
    u8 var_r4;

    var_r4  = func_020d3b28() + 5;
    temp_r0 = func_020d5384();
    switch (temp_r0) {
        case 2:
            var_r4 = func_020d7478(var_r4);
            break;
        case 3:
            var_r4 = func_020d73c4(var_r4);
            break;
    }
    return var_r4;
}
