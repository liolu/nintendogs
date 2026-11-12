/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02118050 from projets/nintendogs-shiba-friends/src/donor/func_02118050.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct {
    u32 w[10];
} T10;
extern u32 data_0214950c;
extern void func_02117308(u8 *p, s32 m);
extern void func_02117d20(u8 *p);
extern void func_02117404(u8 *p);
extern void func_021173d0(u8 *p, u32 *out);
extern s32 func_020672f4(s32 a, s32 b);
extern void func_02117110(u8 *d, u8 *s, u32 *t, s32 a, s32 b, s32 c);
void func_02115770(u8 *p, s32 p2) {
    T10 local;
    s32 iv;

    switch (*(u16 *) p) {
        case 0:
            *(s32 *) (p + 0x6c) = *(s32 *) (p + 0x6c) - 1;
            if (*(s32 *) (p + 0x6c) <= 0) {
                *(u16 *) p = 1;
            }
            func_02117308(p + 4, p2);
            return;
        case 1:
            func_02117d20(p + 0x2c);
            func_02117404(p + 0x2c);
            func_021173d0(p + 0x2c, (u32 *) (p + 4));
            func_02117308(p + 4, p2);
            return;
        case 2:
            func_02117d20(p + 0x2c);
            func_02117404(p + 0x2c);
            func_021173d0(p + 0x2c, local.w);
            if (*(s32 *) (p + 0x6c) > 0) {
                *(s32 *) (p + 0x6c) = *(s32 *) (p + 0x6c) - 1;
                iv                  = func_020672f4(data_0214950c - *(s32 *) (p + 0x6c), data_0214950c);
                func_02117110(p + 4, p + 4, local.w, iv, iv, iv);
            } else {
                *(T10 *) (p + 4) = local;
            }
            func_02117308(p + 4, p2);
            return;
    }
}
