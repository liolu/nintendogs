/* compiler: 1.2/sp2p3 */
/* func_020e5b5c from projets/nintendogs-dachshund/src/auto/func_020e5b5c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020e71d0(M2C_UNK);
extern M2C_UNK func_020e86b0(void);
extern void *data_02154940;
extern s32 *data_02154a94;
void func_020e5b5c(void) {
    s32 temp_r0;

    temp_r0 = (*(s32 *) ((s8 *) (data_02154940) + (0xA8)));
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 0xE)) {
        return;
    }
    if (func_020e86b0() != 0) {
        if (*data_02154a94 == 6) {
            return;
        }
        func_020e71d0(6);
        return;
    }
    if (*data_02154a94 == 7) {
        return;
    }
    func_020e71d0(7);
}
