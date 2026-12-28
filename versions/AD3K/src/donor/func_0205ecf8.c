/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02142404 from https://github.com/RonyxDumb/mkds src/arm9/021424e8_func_021424e8.c (license: none), reused by
 * tools/donor_match.py */
struct Node72 {
    struct Node72 *next;
    void (*fn)(void *object, int v);
    void *object;
};
extern struct Node72 *data_021523b0;
void func_0205ecf8(void) {
    struct Node72 *head = data_021523b0;
    if (head == 0) {
        return;
    }
    do {
        data_021523b0 = head->next;
        head->fn(head->object, -1);
        head = data_021523b0;
    } while (head != 0);
}
