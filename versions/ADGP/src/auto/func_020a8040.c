/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a8040 from projets/nintendogs-shiba-friends/src/donor/func_020a8040.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_02159290;
extern void func_020a86cc(u8 *p, u32 v);
void func_020a8040(u16 p0) {
    u8 *g = (u8 *) data_02159290;
    s16 idx;
    u8 *e;
    func_020a86cc(g, 6);
    *(u16 *) (g + 4)             = 0;
    *(u16 *) (g + 14)            = p0;
    idx                          = *(s16 *) (g + 14);
    e                            = g + 32 + idx * 20;
    *(u16 *) (g + 32 + idx * 20) = *(u16 *) (g + 32 + idx * 20) | 1;
    *(s16 *) (e + 2)             = idx;
}
