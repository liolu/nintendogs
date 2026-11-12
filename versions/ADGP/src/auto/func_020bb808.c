/* compiler: 1.2/sp2p3 */
/* func_020bb808 from projets/nintendogs-dachshund/src/auto/func_020bb808.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038b8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020aac68();
extern M2C_UNK func_020bb854;
extern M2C_UNK func_020bb920;
void *func_020bb808(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = func_020038b8(arg0, 0x20);
    func_020aac68();
    (*(s16 *) ((s8 *) (temp_r4) + (0)))         = 0x11;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x10))) = &func_020bb854;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x14))) = &func_020bb920;
    (*(s16 *) ((s8 *) (temp_r4) + (2)))         = 0;
    (*(s16 *) ((s8 *) (temp_r4) + (0x1C)))      = 0;
    return temp_r4;
}
