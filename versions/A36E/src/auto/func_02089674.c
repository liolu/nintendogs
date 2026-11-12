/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020c1970 from projets/nintendogs-shiba-friends/src/donor/func_020c1970.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 data_0213b798;
extern void func_0205ebd4(u8 *buf, u32 n, u32 *g, u32 p);
extern u32 func_0207d86c(u8 *buf);
extern void func_02077eb0(u32 a, u32 b);
void func_02089674(u32 param_1) {
    u8 buf[64];
    u32 iVar1;

    func_0205ebd4(buf, 0x40, &data_0213b798, param_1);
    iVar1 = func_0207d86c(buf);
    func_02077eb0(iVar1, 0);
}
