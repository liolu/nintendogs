/* compiler: 1.2/sp2p3 */
/* func_020e5ff4 from projets/nintendogs-dachshund/src/auto/func_020e5ff4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020d97e4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020da444(void);
void func_020e5ff4(s32 arg0) {
    s32 temp_r2;

    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    temp_r2           = *(M2C_UNK *) arg0;
    if (temp_r2 > 0x10) {
        func_020da444();
        return;
    }
    func_020d97e4(2, arg0 + 0xF0, temp_r2, 0x10);
}
