/* compiler: 1.2/sp2p3 */
/* func_021012c8 from projets/nintendogs-dachshund/src/auto/func_021012c8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_021017ac(void);
extern void func_02101c2c(M2C_UNK, M2C_UNK);
void func_021012c8(void) {
    s32 temp_r0;

    temp_r0 = func_021017ac();
    if (temp_r0 < 0) {
        return;
    }
    func_02101c2c(temp_r0, 0);
}
