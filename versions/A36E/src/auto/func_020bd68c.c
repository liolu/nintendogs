/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020dfd3c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020dfd3c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_0213f2dc;
extern u8 data_02153d34[];
extern u8 data_02153d2c[];
extern u8 data_02153d50[];
extern u8 data_02153d28[];
extern void func_0200216c(void);
extern void func_02002cb8(void);
extern void func_02002754(u32 a);
extern void func_0200273c(u32 a);
u8 *func_020bd68c(u32 param_1, u32 param_2) {
    u8 *base;
    u16 z;
    z = 0;
    func_0200216c();
    func_02002cb8();
    func_02002754(1);
    func_0200273c(data_0213f2dc);
    base                         = data_02153d34;
    *(u32 *) (base + 0)          = 3;
    *(u32 *) (base + 4)          = param_1;
    *(u32 *) (base + 8)          = param_2;
    *(u32 *) (base + 12)         = 0x105d;
    *(u32 *) (base + 16)         = 1;
    *(u32 *) (base + 20)         = 0;
    *(u32 *) data_02153d2c       = 1;
    *(u16 *) data_02153d50       = z;
    *(u16 *) (data_02153d50 + 4) = z;
    *(u16 *) (data_02153d50 + 2) = z;
    *(u32 *) data_02153d28       = 0;
    return base;
}
