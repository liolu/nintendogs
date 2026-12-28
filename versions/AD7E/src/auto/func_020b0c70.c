/* compiler: 1.2/sp2p3 */
/* func_02063c54 from children-of-mana/src/auto/func_02063c54.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b0734();
extern s32 func_020b077c();
extern M2C_UNK func_020b07d4();
extern s32 func_020b08a4(s32);
extern M2C_UNK func_020b0a68(M2C_UNK);
extern s32 func_020b0d0c(M2C_UNK);
s32 func_020b0c70(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_020b0734() == 0) {
        return 0;
    }
    temp_r0_3 = func_020b077c();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    temp_r0_4 = arg0 & 1;
    if (temp_r0_4 == 0) {
        return 0;
    }
    if (func_020b08a4(temp_r0_4) > 0) {
        do {

        } while (func_020b0d0c(0) != 0);
        temp_r0_2 = func_020b077c();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_020b0a68(1);
block_12:
    func_020b07d4();
    do {
        func_020b0d0c(1);
        temp_r0 = func_020b077c();
    } while (temp_r0 == 0);
    return temp_r0;
}
