/* compiler: 1.2/sp2p3 */
/* func_020cdc34 from projets/nintendogs-dachshund/src/auto/func_020cdc34.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK **func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02104f8c(void *, M2C_UNK);
extern M2C_UNK func_020ceb3c(M2C_UNK, void *);
extern M2C_UNK data_0213ff84;
extern M2C_UNK func_020ce544;
extern M2C_UNK func_020ce9f0;
extern M2C_UNK func_020ceb30;
void func_020cdc34(void *arg0, M2C_UNK arg1) {
    func_02104f8c(arg0, 0x17);
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F4)))   = &func_020ce9f0;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F8)))   = &func_020ce544;
    (*(M2C_UNK **) ((s8 *) (arg0) + (0x1F0)))   = &func_020ceb30;
    (*(M2C_UNK ***) ((s8 *) (arg0) + (0x214)))  = func_020038a8(arg1, 4);
    *(*(M2C_UNK ***) ((s8 *) (arg0) + (0x214))) = &data_0213ff84;
    func_020ceb3c(0x13, arg0);
}
