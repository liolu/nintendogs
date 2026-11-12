/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f163c from projets/nintendogs-shiba-friends/src/donor/func_020f163c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 data_021544dc[];
extern void func_0206cc88(u8 *d, u8 *s, u32 n);
extern s32 func_01ffdb08(s32 a);
extern u32 func_02022fdc(s32 a);
extern s32 func_020915a8(s32 a, s32 b);
void func_02090e7c(void) {
    u8 *g;
    u8 *g1;
    s32 r6;
    s16 r4;
    u32 r5;

    g = data_021544dc;
    if (*(s32 *) (g + 0x8c) == 0) {
        goto pathB;
    }
    *(s32 *) (g + 0x84) = *(s32 *) (g + 0x84) + 1;
    if (*(s32 *) (g + 0x84) <= 120) {
        goto tail;
    }
    func_0206cc88(g + 4, g + 68, 64);
    r4 = *(s16 *) g;
    r5 = func_02022fdc(func_01ffdb08(r4));
    r6 = 0;
    do {
        if ((r5 & (1 << r6)) != 0 && func_020915a8(r4, r6) != 0) {
            goto found;
        }
        r6 = (s16) (r6 + 1);
    } while (r6 < 20);
    r6 = -1;
found:
    *(s32 *) (g + 0x84) = 0xffff;
    g1                  = data_021544dc;
    if (*(s32 *) (g1 + 0x8c) != 0) {
        *(s32 *) (g1 + 0x8c) = 0;
        *(s16 *) (g1 + 2)    = -1;
    }
    if (r6 == -1) {
        *(s32 *) (g + 0x98) = 1;
    } else {
        *(s32 *) (g + 0x98) = 0;
    }
    *(s32 *) (g + 0x90) = 0;
tail:
    if (*(s32 *) (g + 0x94) == 0) {
        return;
    }
    if (*(s16 *) (g + 0x88) >= 16) {
        *(s32 *) (g + 0x94) = 0;
        *(s32 *) (g + 0x98) = 0;
    }
    return;
pathB:
    if (*(s32 *) (g + 0x94) == 0) {
        return;
    }
    *(s32 *) (g + 0x90) = *(s32 *) (g + 0x90) + 1;
    if (*(s32 *) (g + 0x90) > 300) {
        *(s32 *) (g + 0x94) = 0;
        *(s32 *) (g + 0x98) = 0;
    }
}
