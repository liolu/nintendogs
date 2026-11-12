/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02123d04 from projets/nintendogs-shiba-friends/src/donor/func_02123d04.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    u32 w[6];
} A6;
extern s32 data_02140c18;
extern s32 data_02140c14;
extern u8 data_02140c1c[];
extern void func_020c45c0(u8 *p);
extern void func_020c471c(u8 *p);
extern void func_020b27dc(u8 *p);
extern void func_020b2360(u8 *p, u32 v);
extern void func_020b2274(u8 *p);
extern void func_020b23f4(u8 *p, u32 f, u32 *arr);
extern void func_01ff832c(s32 k, u32 *a, u8 *b, u8 *c);
extern void func_020c454c(void);
void func_020c4408(u8 *p) {
    u32 arr[6];
    u32 g1[3];
    u32 g2[3];

    switch (*(s16 *) (p + 0x90)) {
        case 0:
            break;
        case 2: {
            u32 t2;
            u32 t1;
            u32 t0;
            u32 u2;
            u32 u1;
            u32 u0;
            s32 k1;
            func_020b27dc(p);
            t2    = *(u32 *) (p + 0xdc);
            k1    = data_02140c18;
            t1    = *(u32 *) (p + 0xd8);
            t0    = *(u32 *) (p + 0xd4);
            g1[0] = t0;
            g1[1] = t1;
            g1[2] = t2;
            u2    = *(u32 *) (p + 0xe8);
            u1    = *(u32 *) (p + 0xe4);
            u0    = *(u32 *) (p + 0xe0);
            g2[0] = u0;
            g2[1] = u1;
            g2[2] = u2;
            func_01ff832c(-k1, g1, p + 0xbc, p + 0xbc);
            func_01ff832c(-data_02140c14, g2, p + 0xbc, p + 0xbc);
        }
            return;
        case 3:
            func_020c471c(p);
            return;
        case 1:
            func_020c45c0(p);
            return;
        case 4:
            *(A6 *) arr = *(A6 *) data_02140c1c;
            func_020b23f4(p, (u32) func_020c454c, arr);
            return;
        case 5:
            func_020b2360(p, 0x1000);
            return;
        case 8:
            func_020b2274(p);
            break;
    }
}
