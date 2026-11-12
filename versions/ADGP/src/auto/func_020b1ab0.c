/* func_020b1ab0 from projets/nintendogs-dachshund/src/auto/func_020b1ab0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef short s16;
extern s16 *data_021592b0;
void func_020b1ab0(void) {
    if (data_021592b0 == ((void *) 0)) {
        return;
    }
    if (*data_021592b0 == 0) {
        *data_021592b0 = 1;
    }
}
