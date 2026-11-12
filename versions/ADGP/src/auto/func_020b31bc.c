/* compiler: 1.2/sp2p3 */
/* func_020b31bc from projets/nintendogs-dachshund/src/auto/func_020b31bc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_020038b8(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020aac68();
extern M2C_UNK func_020b321c;
extern M2C_UNK func_020b39e4;
void *func_020b31bc(M2C_UNK arg0, s32 arg1) {
    void *temp_r4;

    temp_r4 = func_020038b8(arg0, 0x24);
    func_020aac68();
    (*(s16 *) ((s8 *) (temp_r4) + (0)))         = 8;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x14))) = &func_020b39e4;
    (*(M2C_UNK **) ((s8 *) (temp_r4) + (0x10))) = &func_020b321c;
    (*(s32 *) ((s8 *) (temp_r4) + (0x1C)))      = arg1;
    (*(s16 *) ((s8 *) (temp_r4) + (0x20)))      = 0;
    (*(s16 *) ((s8 *) (temp_r4) + (4)))         = 0x900;
    return temp_r4;
}
