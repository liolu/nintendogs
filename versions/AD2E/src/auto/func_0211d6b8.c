/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b4200 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020b4200.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
extern void func_020d054c(u8 *p);
extern void func_0206cbc4(u32 a, u8 *b, u32 c);
void func_0211d6b8(u8 *p) {
    vu16 s0;
    vu16 s2;
    func_020d054c(p);
    s0 = 0;
    func_0206cbc4(s0, p + 0x85c, 0x18b0);
    s2 = 0;
    func_0206cbc4(s2, p + 0x210c, 1280);
}
