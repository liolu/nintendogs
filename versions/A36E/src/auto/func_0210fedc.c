/* compiler: 1.2/sp2p3 */
/* func_0210fedc from projets/nintendogs-dachshund/src/auto/func_0210fedc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_01ffdb08(M2C_UNK);
extern s32 data_021538c0;
s32 func_0210fedc(void) {
    s32 var_r4;
    s32 var_r6;

    var_r6 = 0;
    var_r4 = 0;
loop_1:
    if ((func_01ffdb08(var_r6) != 0) && ((*(u16 *) ((s8 *) ((data_021538c0 + var_r4)) + (0x20))) & 4)) {
        return 1;
    }
    var_r6 = (s32) (s16) (var_r6 + 1);
    var_r4 += 0x14;
    if (var_r6 >= 3) {
        return 0;
    }
    goto loop_1;
}
