/* compiler: 1.2/sp2p3 */
/* func_020ca618 from projets/nintendogs-dachshund/src/auto/func_020ca618.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_01ffdf78(M2C_UNK);
extern void func_02077a28(void);
extern s32 data_02159e24;
extern s32 data_02159e2c;
void func_020ca618(s32 arg0) {
    data_02159e2c                       = arg0;
    data_02159e24                       = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    func_01ffdf78(arg0);
    func_02077a28();
    data_02159e24                       = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x1C))) + 1);
    data_02159e2c                       = 0;
}
