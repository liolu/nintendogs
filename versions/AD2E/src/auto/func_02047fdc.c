/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02047fdc from projets/nintendogs-shiba-friends/src/donor/func_02047fdc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 *data_0214da84;
extern void func_02048360(u8 *p, u32 a, u32 b);
void func_02047fdc(u8 *p) {
    u32 v = *(u32 *) data_0214da84 * 0x10dcd + 1;
    u32 prod;
    *(u32 *) data_0214da84 = v;
    prod                   = (u32) ((u16) v) * 50u;
    func_02048360(p, 1, (u16) (prod >> 16) == 0);
}
