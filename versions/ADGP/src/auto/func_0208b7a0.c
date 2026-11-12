/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020c1970 from projets/nintendogs-shiba-friends/src/donor/func_020c1970.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 data_0213eaa0;
extern void func_0205f050(u8 *buf, u32 n, u32 *g, u32 p);
extern u32 func_0207e5f0(u8 *buf);
extern void func_02078c64(u32 a, u32 b);
void func_0208b7a0(u32 param_1) {
    u8 buf[64];
    u32 iVar1;

    func_0205f050(buf, 0x40, &data_0213eaa0, param_1);
    iVar1 = func_0207e5f0(buf);
    func_02078c64(iVar1, 0);
}
