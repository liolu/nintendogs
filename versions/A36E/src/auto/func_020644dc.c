/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02061648 from projets/children-of-mana/src/auto/func_02061648.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
extern int func_02063cbc(void);
extern int func_02063b9c(int count, int a, int b, int c, int d, int e);
extern void func_0207fa08(u32 a, u32 b);
extern void func_02063e20(int i, int val);
extern int func_02063ccc(int a, int b, int c);
int func_020644dc(int self, unsigned int idx) {
    int h;
    int *o;
    int r;
    h = func_02063cbc();
    r = func_02063b9c(5, 7, 9, 8, 0xa, 0xb);
    if (r != 0) {
        return r;
    }
    o = *(int **) (h + 4);
    {
        u16 v = *(u16 *) o;
        if (v == 7 || v == 9) {
            if (idx < 1) {
                goto ret6;
            }
            if (idx > 0xf) {
            ret6:
                return 6;
            }
            func_0207fa08((u32) o + 0x17e, 2);
            if ((*(u16 *) ((char *) *(int **) (h + 4) + 0x17e) & (1u << idx)) == 0) {
                return 7;
            }
        } else {
            if (idx != 0) {
                return 6;
            }
        }
    }
    func_02063e20(0xd, self);
    r = func_02063ccc(0xd, 1, 1u << idx);
    if (r == 0) {
        return 2;
    }
    return r;
}
