/* compiler: 1.2/sp2p3 */
/* func_02108a28 from projets/nintendogs-dachshund/src/auto/func_02108a28.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0210a89c(M2C_UNK);
extern void *data_0215bca8;
void func_02108a28(void) {
    s32 temp_r0;

    temp_r0 = (*(s32 *) ((s8 *) (data_0215bca8) + (0xA8)));
    if ((temp_r0 != 7) && (temp_r0 != 8)) {
        return;
    }
    func_0210a89c(0xC);
}
