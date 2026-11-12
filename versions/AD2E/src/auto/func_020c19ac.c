/* compiler: 1.2/sp2p3 */
/* func_020c19ac from projets/nintendogs-dachshund/src/auto/func_020c19ac.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
extern void func_020bf254(void);
extern void *data_02156ec0;
void func_020c19ac(void) {
    s16 temp_r1;

    if (data_02156ec0 == ((void *) 0)) {
        return;
    }
    temp_r1 = (*(s16 *) ((s8 *) (data_02156ec0) + (0x12C)));
    if ((s32) temp_r1 > 0) {
        (*(s16 *) ((s8 *) (data_02156ec0) + (0x12C))) = (s16) (temp_r1 - 1);
    }
    func_020bf254();
}
