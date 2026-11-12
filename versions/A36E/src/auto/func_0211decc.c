/* compiler: 1.2/sp2p3 */
/* func_0211decc from projets/nintendogs-dachshund/src/auto/func_0211decc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern s32 func_0211a660();
extern s32 func_0211c010();
extern u8 func_0211df1c(u8);
extern u8 func_0211dfd0(u8);
u8 func_0211decc(void) {
    s32 temp_r0;
    u8 var_r4;

    var_r4  = func_0211a660() + 5;
    temp_r0 = func_0211c010();
    switch (temp_r0) {
        case 2:
            var_r4 = func_0211dfd0(var_r4);
            break;
        case 3:
            var_r4 = func_0211df1c(var_r4);
            break;
    }
    return var_r4;
}
