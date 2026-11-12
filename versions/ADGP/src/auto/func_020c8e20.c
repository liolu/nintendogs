/* compiler: 1.2/sp2p3 */
/* func_020c8e20 from projets/nintendogs-dachshund/src/auto/func_020c8e20.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_01ffdb08(M2C_UNK);
extern M2C_UNK func_020341fc(M2C_UNK);
s32 func_020c8e20(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg0;
loop_1:
    var_r4  = (s32) (s16) (var_r4 + 1);
    temp_r0 = func_01ffdb08(var_r4);
    if ((temp_r0 != 0) && (func_020341fc(temp_r0) == 0)) {
        return var_r4;
    }
    if (var_r4 >= 3) {
        return -1;
    }
    goto loop_1;
}
