/* compiler: 1.2/sp2p3 */
/* func_020979fc from projets/nintendogs-dachshund/src/auto/func_020979fc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
extern void func_0211c2c0(void);
extern void *data_021534fc;
void func_020979fc(s32 arg0, s32 arg1) {
    func_0211c2c0();
    (*(s16 *) ((s8 *) (data_021534fc) + (0)))    = 1;
    (*(s16 *) ((s8 *) (data_021534fc) + (6)))    = 1;
    (*(s32 *) ((s8 *) (data_021534fc) + (0xC)))  = arg0;
    (*(s32 *) ((s8 *) (data_021534fc) + (0x10))) = arg1;
    (*(s16 *) ((s8 *) (data_021534fc) + (2)))    = 1;
}
