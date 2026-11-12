/* compiler: 1.2/sp2p3 */
/* func_0209a5ac from projets/nintendogs-dachshund/src/auto/func_0209a5ac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
extern void func_020d5628(void);
extern void *data_02158ecc;
void func_0209a5ac(s32 arg0, s32 arg1) {
    func_020d5628();
    (*(s16 *) ((s8 *) (data_02158ecc) + (0)))    = 1;
    (*(s16 *) ((s8 *) (data_02158ecc) + (6)))    = 1;
    (*(s32 *) ((s8 *) (data_02158ecc) + (0xC)))  = arg0;
    (*(s32 *) ((s8 *) (data_02158ecc) + (0x10))) = arg1;
    (*(s16 *) ((s8 *) (data_02158ecc) + (2)))    = 1;
}
