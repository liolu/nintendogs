/* compiler: 1.2/sp2p3 */
/* func_0211a14c from projets/nintendogs-dachshund/src/auto/func_0211a14c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02114124();
extern M2C_UNK func_0211a208;
extern M2C_UNK func_0211a338;
void *func_0211a14c(M2C_UNK arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = func_020038a8(arg0, 0x20);
    func_02114124();
    (*(s16 *) ((s8 *) (temp_r4) + (0)))         = 7;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x14))) = &func_0211a338;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x10))) = &func_0211a208;
    (*(s32 *) ((s8 *) (temp_r4) + (0x1C)))      = arg1;
    return temp_r4;
}
