/* compiler: 1.2/sp2p3 */
/* func_021091d8 from projets/nintendogs-dachshund/src/auto/func_021091d8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0210a89c(M2C_UNK);
extern M2C_UNK func_0210bdf4(void);
extern void *data_0215bca8;
extern s32 *data_0215bdfc;
void func_021091d8(void) {
    s32 temp_r0;

    temp_r0 = (*(s32 *) ((s8 *) (data_0215bca8) + (0xA8)));
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 0xE)) {
        return;
    }
    if (func_0210bdf4() != 0) {
        if (*data_0215bdfc == 6) {
            return;
        }
        func_0210a89c(6);
        return;
    }
    if (*data_0215bdfc == 7) {
        return;
    }
    func_0210a89c(7);
}
