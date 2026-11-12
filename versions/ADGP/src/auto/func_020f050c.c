/* compiler: 1.2/sp2p3 */
/* func_020f050c from projets/nintendogs-dachshund/src/auto/func_020f050c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK **func_020038b8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020bdd88(void *, M2C_UNK);
extern M2C_UNK func_020f12b8(M2C_UNK, void *);
extern M2C_UNK data_02145508;
extern M2C_UNK func_020f0cc0;
extern M2C_UNK func_020f116c;
extern M2C_UNK func_020f12ac;
void func_020f050c(void *arg0, M2C_UNK arg1) {
    func_020bdd88(arg0, 0x14);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4)))   = &func_020f116c;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8)))   = &func_020f0cc0;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0)))   = &func_020f12ac;
    (*(M2C_UNK ***) ((s8 *) (arg0) + (0x214)))  = func_020038b8(arg1, 4);
    *(*(M2C_UNK ***) ((s8 *) (arg0) + (0x214))) = &data_02145508;
    func_020f12b8(0x10, arg0);
}
