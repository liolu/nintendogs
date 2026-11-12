/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020fb17c from projets/nintendogs-shiba-friends/src/donor/func_020fb17c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern u8 data_02147e8c[];
extern void func_020e82bc(void);
extern int func_020d04f8(void);
extern u16 *func_020d049c(int idx);
typedef struct {
    u32 w[8];
} Q8;
int func_0209a9fc(u32 *param_1, int param_2, int param_3) {
    int k;
    int j;
    u8 *tbl;
    u16 *e;
    int b;
    int a;
    u32 *dst;
    int count;
    int zero;
    int n;
    int c;
    u32 m;

    tbl   = data_02147e8c;
    count = 0;
    func_020e82bc();
    if (*(s16 *) (tbl + 4) != -1) {
        zero = 0;
        (void) &zero;
        m   = 0xffff;
        dst = param_1;
        do {
            j = zero;
            if (param_3 == 4) {
                k = j;
                n = func_020d04f8();
                if (n > 0) {
                    do {
                        e = (u16 *) zero;
                        a = -1;
                        b = (int) e;
                        do {
                            a = (s16) (a + 1);
                            while (a < 3 && *func_020d049c(a) == m) {
                                a = (s16) (a + 1);
                            }
                            c = b;
                            b = (s16) (b + 1);
                        } while (c < k);
                        if (a >= 3) {
                            a = -1;
                        }
                        if (a >= 0) {
                            e = func_020d049c(a);
                        }
                        k = k + 1;
                        if (*(s16 *) (tbl + 2) == *(s16 *) ((u8 *) e + 6)) {
                            j = j + 1;
                        }
                        n = func_020d04f8();
                    } while (k < n);
                }
            }
            if (*(s16 *) (tbl + 4) == param_3 && (int) *(u16 *) (tbl + 12) > j && *(u16 *) (tbl + 20) != 0x80) {
                *(Q8 *) dst = *(Q8 *) tbl;
                dst         = dst + 8;
                count       = count + 1;
            }
            tbl = tbl + 32;
        } while (*(s16 *) (tbl + 4) != -1);
    }
    return count;
}
