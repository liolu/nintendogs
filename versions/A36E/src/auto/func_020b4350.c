/* compiler: 1.2/sp2p3 */
/* func_020b4350 from projets/nintendogs-dachshund/src/auto/func_020b4350.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020a7d90();
extern M2C_UNK func_020b43a8;
extern M2C_UNK func_020b4464;
void *func_020b4350(M2C_UNK arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = func_020038a8(arg0, 0x20);
    func_020a7d90();
    (*(s16 *) ((s8 *) (temp_r4) + (0)))         = 0xD;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x10))) = &func_020b43a8;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x14))) = &func_020b4464;
    (*(s16 *) ((s8 *) (temp_r4) + (2)))         = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x1C)))      = arg1;
    return temp_r4;
}
