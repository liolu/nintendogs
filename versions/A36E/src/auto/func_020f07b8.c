/* compiler: 1.2/sp2p3 */
/* func_020f07b8 from projets/nintendogs-dachshund/src/auto/func_020f07b8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020e57f0(M2C_UNK);
extern void func_020f3d68(M2C_UNK);
extern void *data_02154940;
void func_020f07b8(void) {
    void *temp_r4;

    if ((*(s32 *) ((s8 *) (data_02154940) + (0xB8))) != 0x16) {
        return;
    }
    temp_r4 = data_02154940 + 0xC4;
    func_020f3d68((s32) (temp_r4 + 8));
    func_020f3d68((s32) (temp_r4 + 0x44));
    func_020f3d68((s32) (temp_r4 + 0x80));
    func_020e57f0(1);
}
