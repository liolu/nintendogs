/* func_020aebd8 from projets/nintendogs-dachshund/src/auto/func_020aebd8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef short s16;
extern s16 *data_021538e0;
void func_020aebd8(void) {
    if (data_021538e0 == ((void *) 0)) {
        return;
    }
    if (*data_021538e0 == 0) {
        *data_021538e0 = 1;
    }
}
