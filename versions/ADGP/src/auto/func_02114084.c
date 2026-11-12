/* compiler: 1.2/sp2p3 */
/* func_02114084 from projets/nintendogs-dachshund/src/auto/func_02114084.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02108e6c(M2C_UNK);
extern void func_02117728(M2C_UNK);
extern void *data_0215bca8;
void func_02114084(void) {
    void *temp_r4;

    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xB8))) != 0x16) {
        return;
    }
    temp_r4 = data_0215bca8 + 0xC4;
    func_02117728((s32) (temp_r4 + 8));
    func_02117728((s32) (temp_r4 + 0x44));
    func_02117728((s32) (temp_r4 + 0x80));
    func_02108e6c(1);
}
