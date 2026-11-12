/* compiler: 1.2/sp2p3 */
/* func_02116920 from projets/nintendogs-dachshund/src/auto/func_02116920.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_01ffdb08(M2C_UNK);
extern M2C_UNK func_0202817c(M2C_UNK);
extern M2C_UNK func_02095174(M2C_UNK);
s32 func_02116920(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    void *temp_r0_2;

    var_r4  = 0;
    temp_r0 = func_01ffdb08((s32) (s16) arg0);
    if ((temp_r0 != 0) &&
        (((temp_r0_2 = (void *) func_0202817c(temp_r0), ((*(s32 *) ((s8 *) (temp_r0_2) + (0x640))) == 0xFFFF)) &&
          ((*(s32 *) ((s8 *) (temp_r0_2) + (0x644))) == 0xFFFF)) ||
         (func_02095174((s32) temp_r0_2) == 0))) {
        var_r4 = 1;
    }
    return var_r4;
}
