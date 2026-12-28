/* compiler: 1.2/sp2p3  */
/* func_02065500 from projets/madagascar/src/auto/func_02065500.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020affcc();
extern s32 func_020937dc();
extern M2C_UNK func_02093834();
extern s32 func_02093904();
extern M2C_UNK func_02093b58(M2C_UNK);
extern s32 func_02093ddc(M2C_UNK);
s32 func_02093d40(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (func_020affcc() != 0) {
        return 0;
    }
    temp_r0_3 = func_020937dc();
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (arg0 == 0) {
        return 0;
    }
    if (func_02093904() > 0) {
        do {

        } while (func_02093ddc(0) != 0);
        temp_r0_2 = func_020937dc();
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        goto block_12;
    }
    func_02093b58(1);
block_12:
    func_02093834();
    do {
        func_02093ddc(1);
        temp_r0 = func_020937dc();
    } while (temp_r0 == 0);
    return temp_r0;
}
