/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206557c from projets/nintendogs-shiba-friends/src/donor/func_0206557c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02150520[];
extern u32 func_0208112c(void);
extern void func_0207f90c(u32 a, u32 b);
extern void func_02081140(u32 a);
u32 func_0206557c(u32 p0) {
    u32 g = (u32) data_02150520;
    u32 old;
    u32 r;
    r                   = func_0208112c();
    old                 = *(u32 *) (g + 0x38);
    *(u32 *) (g + 0x38) = p0;
    func_0207f90c(g + 0x3c, *(u32 *) (g + 0x38));
    func_02081140(r);
    return old;
}
