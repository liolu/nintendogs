/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02113588 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02113588.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
extern u32 data_02145614;
extern u32 data_02145624;
extern void func_02068770(u32 a);
extern void func_020d6068(u32 a, u32 b, u32 c);
extern void func_0207ca98(u32 a, u32 b, u32 c, u32 d);
void func_020ec7ec(u32 *param_1) {
    func_02068770(0);
    (*(vu16 *) (0x0400100a)) = ((*(vu16 *) (0x0400100a)) & 0x43) | 0x504;
    (*(vu16 *) (0x0400100c)) = ((*(vu16 *) (0x0400100c)) & 0x43) | 0x604;
    (*(vu16 *) (0x0400100e)) = ((*(vu16 *) (0x0400100e)) & 0x43) | 0x708;
    func_020d6068(2, 2, 1);
    func_020d6068(2, 4, 1);
    func_020d6068(2, 0x10, 1);
    (*(vu16 *) (0x04001040)) = 255;
    (*(vu16 *) (0x04001044)) = 191;
    (*(vu16 *) (0x04001042)) = 255;
    (*(vu16 *) (0x04001046)) = 191;
    (*(vu32 *) (0x04001014)) = 0;
    (*(vu32 *) (0x04001018)) = 0;
    (*(vu16 *) (0x0400100a)) = (*(vu16 *) (0x0400100a)) & ~0x40;
    (*(vu16 *) (0x0400100c)) = (*(vu16 *) (0x0400100c)) & ~0x40;
    (*(vu16 *) (0x0400100a)) = ((*(vu16 *) (0x0400100a)) & ~3) | 2;
    (*(vu16 *) (0x0400100c)) = ((*(vu16 *) (0x0400100c)) & ~3) | 3;
    func_0207ca98(0x1f, 0, param_1[3], 0x1c0);
    func_0207ca98(*(u32 *) ((u8 *) &data_02145614 + 4), 0, param_1[2], 0x8000);
    func_0207ca98(*(u32 *) ((u8 *) &data_02145624 + 4), 0, param_1[5], 0x800);
    func_0207ca98(*(u32 *) ((u8 *) &data_02145614 + 8), 0, param_1[2], 0x8000);
    func_0207ca98(*(u32 *) ((u8 *) &data_02145624 + 8), 0, param_1[6], 0x800);
    *param_1 = 0;
}
