/* compiler: 1.2/sp2p3 */
/* func_020f4b94 from projets/nintendogs-dachshund/src/auto/func_020f4b94.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02081678(M2C_UNK, M2C_UNK);
extern s32 *data_0215bc94;
extern void *data_0215bca4;
void func_020f4b94(void) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 var_r4;

    if (data_0215bc94 != ((void *) 0)) {
        var_r4 = *data_0215bc94;
    } else {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        temp_r1 = (*(s32 *) ((s8 *) (data_0215bca4) + (0x2C)));
        if (temp_r1 != 0) {
            func_02081678(var_r4, temp_r1);
        }
        temp_r1_2 = (*(s32 *) ((s8 *) (data_0215bca4) + (0x30)));
        if (temp_r1_2 != 0) {
            func_02081678(var_r4, temp_r1_2);
        }
        temp_r1_3 = (*(s32 *) ((s8 *) (data_0215bca4) + (0x34)));
        if (temp_r1_3 != 0) {
            func_02081678(var_r4, temp_r1_3);
        }
        temp_r1_4 = (*(s32 *) ((s8 *) (data_0215bca4) + (0x38)));
        if (temp_r1_4 != 0) {
            func_02081678(var_r4, temp_r1_4);
        }
        temp_r1_5 = (*(s32 *) ((s8 *) (data_0215bca4) + (0x3C)));
        if (temp_r1_5 != 0) {
            func_02081678(var_r4, temp_r1_5);
        }
    }
    data_0215bca4 = ((void *) 0);
}
