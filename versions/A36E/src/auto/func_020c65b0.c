/* compiler: 1.2/sp2p3 */
/* func_020c65b0 from projets/nintendogs-dachshund/src/auto/func_020c65b0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_01ffdb08(M2C_UNK);
extern M2C_UNK func_0202706c(s32, M2C_UNK);
extern M2C_UNK func_020274d8(s32, s16);
extern s32 func_02034128();
extern M2C_UNK func_0210d2bc(void *);
extern M2C_UNK func_020a7f7c(s16);
void func_020c65b0(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_01ffdb08(arg1);
    if (func_02034128() == 0) {
        return;
    }
    func_0202706c(temp_r4, 0x23);
    func_020274d8(temp_r4, (*(s16 *) ((s8 *) (arg0) + (0x94))));
    func_020a7f7c((*(s16 *) ((s8 *) (arg0) + (0x94))));
    func_0210d2bc(arg0);
}
