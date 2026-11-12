/* compiler: 1.2/sp2p3 */
/* func_020e5aec from projets/nintendogs-dachshund/src/auto/func_020e5aec.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void func_020e7194(void);
extern void *data_02154940;
extern s32 *data_02154a94;
void func_020e5aec(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = (*(s32 *) ((s8 *) (data_02154940) + (0xA8)));
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 0xE)) {
        return;
    }
    temp_r0_2 = *data_02154a94;
    if ((temp_r0_2 != 6) && (temp_r0_2 != 7)) {
        return;
    }
    func_020e7194();
}
