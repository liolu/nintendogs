/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020db4f0 from projets/nintendogs-shiba-friends/src/donor/func_020db4f0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
extern u8 *data_02159e74;
extern void func_0206cbc4(u32 a, u8 *b, u32 c);
void func_020db4f0(u8 *p0) {
    vu16 buf[2];
    buf[0]        = 0;
    data_02159e74 = p0;
    func_0206cbc4(buf[0], p0, 0x734c);
    *(u16 *) data_02159e74 = 0;
    buf[1]                 = 0;
    func_0206cbc4(buf[1], data_02159e74 + 0x2948, 0x4a00);
}
