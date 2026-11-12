/* compiler: 1.2/sp2p3 */
/* func_021189c0 from projets/nintendogs-dachshund/src/auto/func_021189c0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02112614(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02117d64(void *);
extern M2C_UNK data_0214a388;
extern M2C_UNK data_0214a398;
extern void *data_0215bca8;
void func_021189c0(void *arg0) {
    (*(s32 *) ((s8 *) (arg0) + (0))) = 0;
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xA8))) == 7) {
        func_02117d64(arg0 + 0xC4);
        func_02117d64(arg0 + 0xE4);
        func_02117d64(arg0 + 0x104);
    }
    (*(s32 *) ((s8 *) (arg0) + (4))) = 0x3C;
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xA8))) == 7) {
        func_02112668(0, 0, 1);
    }
    (*(s32 *) ((s8 *) (arg0) + (8))) = 0x4C;
    if ((*(s32 *) ((s8 *) (data_0215bca8) + (0xA8))) != 7) {
        return;
    }
    func_02112614(0, &data_0214a398, 1);
    func_02112614(0, &data_0214a388, 0);
}
