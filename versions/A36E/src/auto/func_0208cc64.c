/* func_0208cc64 from projets/nintendogs-dachshund/src/auto/func_0208cc64.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
void func_0208cc64(void *arg0, void *arg1) {
    void *temp_r2;

    (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg1) + (8)))) + (0xC))) = (void *) (*(void **) ((s8 *) (arg1) + (0xC)));
    (*(void **) ((s8 *) ((*(void **) ((s8 *) (arg1) + (0xC)))) + (8))) = (void *) (*(void **) ((s8 *) (arg1) + (8)));
    if (arg1 != (*(void **) ((s8 *) (arg0) + (0x10)))) {
        return;
    }
    temp_r2 = (*(void **) ((s8 *) (arg1) + (0xC)));
    if (temp_r2 == arg1) {
        (*(void **) ((s8 *) (arg0) + (0x10))) = ((void *) 0);
        return;
    }
    (*(void **) ((s8 *) (arg0) + (0x10))) = temp_r2;
}
