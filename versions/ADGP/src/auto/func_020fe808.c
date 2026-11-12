/* compiler: 1.2/sp2p3 */
/* func_020fe808 from projets/nintendogs-dachshund/src/auto/func_020fe808.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02108e6c(M2C_UNK);
extern void func_02117728(M2C_UNK);
extern void *data_0215bca8;
void func_020fe808(void) {
    void *temp_r4;

    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xB8))) != 6) {
        return;
    }
    temp_r4 = data_0215bca8 + 0xC4;
    func_02117728((s32) (temp_r4 + 4));
    func_02117728((s32) (temp_r4 + 0x40));
    func_02117728((s32) (temp_r4 + 0x7C));
    func_02117728((s32) (temp_r4 + 0xB8));
    func_02117728((s32) (temp_r4 + 0xF4));
    func_02108e6c(1);
}
