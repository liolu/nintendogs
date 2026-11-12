/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020bb2d0 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020bb2d0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 data_02142518[];
extern u8 *data_021592a8;
extern int func_02093748(void);
extern int func_0210bf48(u32 p1);
extern int func_01ffdb08(int a);
extern int func_0202817c(int a);
extern u8 func_02028100(int a);
extern int func_0208fa18(u32 a, u32 b);
int func_020bb33c(u32 p1, u32 p2) {
    int r;
    int t;

    r = (int) data_02142518;
    if (p1 > 0x30005) {
        goto big;
    }
    if (p1 < 0x30000) {
        goto done;
    }
    if (p1 == 0x30000) {
        goto c0;
    }
    if (p1 == 0x30002) {
        goto c2;
    }
    if (p1 != 0x30005) {
        goto done;
    }
    goto c5;
    goto done;
big:
    if (p1 != 0x3000d) {
        goto done;
    }
    goto c13;
    goto done;
c0:
    r = func_02093748();
    goto done;
c2:
    if (p2 == 0) {
        goto c2z;
    }
    r = func_0210bf48(p1);
    goto done;
c2z:
    t = func_01ffdb08(*(s16 *) (data_021592a8 + 0x11c));
    r = func_0202817c(t);
    r = r + 120;
    goto done;
c13:
    t = func_01ffdb08(*(s16 *) (data_021592a8 + 0x11c));
    r = func_0202817c(t);
    r = *(s16 *) (data_021592a8 + 0x11e) * 60 + (r + 0x90);
    r = r + 0x12;
    goto done;
c5:
    t = func_01ffdb08(*(s16 *) (data_021592a8 + 0x11c));
    if (t != 0) {
        r = func_0208fa18(func_02028100(t), p2);
    }
done:
    return r;
}
