/* compiler: 1.2/sp2p3 */
/* func_020e41a0 from projets/nintendogs-dachshund/src/auto/func_020e41a0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef unsigned long u32;
extern u32 func_020e5d0c(s16);
extern void *data_021538c0;
s32 func_020e41a0(void) {
    s32 var_r4;
    u32 temp_r0;

    var_r4  = 0xFFFF;
    temp_r0 = func_020e5d0c((*(s16 *) ((s8 *) (data_021538c0) + (0xE))));
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r4 = 1;
            break;
        case 2:
            var_r4 = 2;
            break;
        case 3:
            var_r4 = 4;
            break;
        case 4:
            var_r4 = 0;
            break;
        case 5:
            var_r4 = 5;
            break;
        case 6:
            var_r4 = 3;
            break;
    }
    return var_r4;
}
