/* compiler: 1.2/sp2p3 */
/* func_0208cdc4 from projets/nintendogs-dachshund/src/auto/func_0208cdc4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_01ffe28c(M2C_UNK);
extern void func_020771c4(void);
extern s32 data_021534b8;
extern s32 data_021534c0;
void func_0208cdc4(s32 arg0) {
    data_021534c0                       = arg0;
    data_021534b8                       = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x20))) = 0;
    func_01ffe28c(arg0);
    func_020771c4();
    data_021534b8                       = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x1C))) + 1);
    data_021534c0                       = 0;
}
