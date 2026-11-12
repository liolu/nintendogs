/* compiler: 1.2/sp2p3 */
/* func_020d7eb0 from projets/nintendogs-dachshund/src/auto/func_020d7eb0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
extern void func_020d56b8(void);
extern void *data_0215aba0;
void func_020d7eb0(void) {
    s16 temp_r1;

    if (data_0215aba0 == ((void *) 0)) {
        return;
    }
    temp_r1 = (*(s16 *) ((s8 *) (data_0215aba0) + (0x12C)));
    if ((s32) temp_r1 > 0) {
        (*(s16 *) ((s8 *) (data_0215aba0) + (0x12C))) = (s16) (temp_r1 - 1);
    }
    func_020d56b8();
}
