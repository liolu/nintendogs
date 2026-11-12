/* compiler: 1.2/sp2p3 */
/* func_020ae5e4 from projets/nintendogs-dachshund/src/auto/func_020ae5e4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038a8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020a7d90();
extern M2C_UNK func_020ae62c;
extern M2C_UNK func_020ae89c;
void *func_020ae5e4(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = func_020038a8(arg0, 0x20);
    func_020a7d90();
    (*(s16 *) ((s8 *) (temp_r4) + (0)))         = 3;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x10))) = &func_020ae62c;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x14))) = &func_020ae89c;
    (*(s16 *) ((s8 *) (temp_r4) + (0x1C)))      = -1;
    return temp_r4;
}
