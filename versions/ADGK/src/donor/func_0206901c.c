/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0205ebd0 from https://github.com/tangosdev/sm64ds-decomp src/unnamed/arm9/0206/func_0205ebd0.c (license: MIT), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
extern void func_02068028(void *dst, void *src, int n);
extern void func_0206b594(void);
extern int func_0206b5bc(void);
extern int func_0206b560(void);
extern int func_0206b570(void);
extern int func_0206a8c4(char *q, int a, int b, int c, int d);
extern void func_0206a130(char *a, int b, void *c, int d);
extern int func_0206a788(char *q, int a, int b, int c, int d);
extern int func_0206a62c(char *q, int a, int b, int c, int d);
extern int func_0206a3cc(char *q, int a, int b, char *c, int d);
int func_0206901c(char *p, char *q) {
    int t;
    int ret = 0;
    int *st = (int *) ((long long) (unsigned int) (p + 0x9c));
    int b;
    int i;
    char *ptr;
    if (*(int *) p != 0) {
        return ret;
    }
    if (*st == 0) {
        return ret;
    }
    func_0206b594();
    t = func_0206b5bc();
    switch (*st) {
        case 2:
            func_02068028(st, p, 0x9c);
            *(u8 *) (p + 0xc) = t;
            ret               = func_0206b560();
            b                 = func_0206b570();
            ret               = func_0206a8c4(q, *(u16 *) (p + 8), *(u8 *) (p + 0xc), ret, b);
            break;
        case 6:
            func_02068028(st, p, 0x9c);
            *(u8 *) (p + 0xc) = t;
            ptr               = p + 0x1f8;
            for (i = 0; i < 0x10; i++, ptr += 0x68) {
                if ((*(u16 *) (p + 8) >> i) & 1) {
                    func_0206a130(ptr, *(int *) (p + 0x18), ptr + 0x1c, ((int *) p + i)[7]);
                }
            }
            if (*(int *) ((long long) (unsigned int) (p + 0x9c)) == 4) {
                ret = func_0206a788(q, *(u16 *) (p + 8), *(u8 *) (p + 0xc), *(int *) (p + 0x14), 0);
            } else {
                ret = func_0206a62c(q, *(u16 *) (p + 8), *(u8 *) (p + 0xc), *(int *) (p + 0x14), 0);
            }
            break;
        case 4:
            func_02068028(st, p, 0x9c);
            *(u8 *) (p + 0xc) = t;
            ptr               = p + 0x1f8;
            for (i = 0; i < 0x10; i++, ptr += 0x68) {
                if ((*(u16 *) (p + 8) >> i) & 1) {
                    func_0206a130(ptr, *(int *) (p + 0x18), (void *) ((int *) p + i)[23], ((int *) p + i)[7]);
                }
            }
            if (*(int *) ((long long) (unsigned int) (p + 0x9c)) == 4) {
                ret = func_0206a788(q, *(u16 *) (p + 8), *(u8 *) (p + 0xc), *(int *) (p + 0x14), 0);
            } else {
                ret = func_0206a62c(q, *(u16 *) (p + 8), *(u8 *) (p + 0xc), *(int *) (p + 0x14), 0);
            }
            break;
        case 0xa:
            func_02068028(st, p, 0x9c);
            *(u8 *) (p + 0xc) = t;
            ret               = func_0206a3cc(q, *(u16 *) (p + 8), *(u8 *) (p + 0xc), p + 0x14, *(u8 *) (p + 0x1d));
            break;
    }
    *(int *) ((long long) (unsigned int) (p + 0x9c)) = 0;
    return ret;
}
