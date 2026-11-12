/* compiler: 1.2/sp2p3 */
/* func_020c3e08 from projets/nintendogs-dachshund/src/auto/func_020c3e08.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038b8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020bdd88(void *, M2C_UNK);
extern M2C_UNK func_020c46fc(M2C_UNK, void *);
extern M2C_UNK data_02142a18;
extern M2C_UNK func_020c2154;
extern M2C_UNK func_020c2160;
extern M2C_UNK func_020c392c;
extern M2C_UNK func_020c3b5c;
void func_020c3e08(void *arg0, M2C_UNK arg1) {
    void *temp_r3;

    func_020bdd88(arg0, 0x2A);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4)))   = &func_020c392c;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8)))   = &func_020c2160;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0)))   = &func_020c3b5c;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x210)))   = &func_020c2154;
    (*(void **) ((s8 *) (arg0) + (0x214)))      = func_020038b8(arg1, 0x18);
    temp_r3                                     = (*(void **) ((s8 *) (arg0) + (0x214)));
    (*(s32 *) ((s8 *) (temp_r3) + (0)))         = 0;
    (*(M2C_UNK **) ((s8 *) (temp_r3) + (0x14))) = &data_02142a18;
    func_020c46fc(0xA, arg0);
}
