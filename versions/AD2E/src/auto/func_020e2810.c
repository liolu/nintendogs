/* compiler: 1.2/sp2p3 */
/* func_020e2810 from projets/nintendogs-shiba-friends/src/auto/func_020e2810.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020dca54(M2C_UNK);
extern void func_020dcd98(void);
extern void func_020eb9fc(M2C_UNK, M2C_UNK, M2C_UNK);
extern void *data_02159e70;
void func_020e2810(void) {
    s32 temp_r0;

    func_020dca54((s32) (data_02159e70 + 0x5028));
    temp_r0 = (*(s32 *) ((s8 *) (data_02159e70) + (0xA8)));
    if (temp_r0 == 9) {
        return;
    }
    if (temp_r0 == 0xA) {
        return;
    }
    if (data_02159e70 == ((void *) 0)) {
        return;
    }
    func_020dcd98();
    func_020eb9fc(3, 0, 0);
}
