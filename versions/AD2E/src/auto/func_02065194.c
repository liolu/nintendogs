/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02065194 from projets/nintendogs-shiba-friends/src/donor/func_02065194.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_0214ec20[];
extern u32 func_02080c28(void);
extern void func_0207f3ec(u32 a, u32 b);
extern void func_02080c3c(u32 a);
u32 func_02065194(u32 p0) {
    u32 g = (u32) data_0214ec20;
    u32 old;
    u32 r;
    r                   = func_02080c28();
    old                 = *(u32 *) (g + 0x38);
    *(u32 *) (g + 0x38) = p0;
    func_0207f3ec(g + 0x3c, *(u32 *) (g + 0x38));
    func_02080c3c(r);
    return old;
}
