/* func_020bfecc from projets/nintendogs-dachshund/src/auto/func_020bfecc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern u16 data_02155670;
extern s32 data_02155678;
extern s32 data_0215567c;
s32 func_020bfecc(s32 arg0) {
    u16 temp_r1;

    if ((*(u16 *) ((s8 *) (arg0) + (2))) == 0) {
        temp_r1 = (*(u16 *) ((s8 *) (arg0) + (8)));
        if (temp_r1 == 6) {
            data_0215567c = 0;
            data_02155678 = 8;
        } else if (temp_r1 == 7) {
            data_02155670 = (*(u16 *) ((s8 *) (arg0) + (0xA)));
        }
        return 1;
    }
    return 0;
}
