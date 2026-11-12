/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0208cdfc from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0208cdfc.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_0213ec20;
extern u32 data_0213ec28;
extern u32 data_0213ec34[];
extern u32 data_0213ec40[];
extern u32 data_0213ec50[];
typedef struct {
    u8 b16[16];
    u8 b64[64];
} Fr;
extern void func_02088540(u8 *p);
extern void func_0207e674(u32 a, u32 b, u32 c);
extern void func_0208bca4(u8 *a, u32 b, u32 c, u32 d);
extern void func_0205f050(u8 *a, u32 b, u32 *c, u32 d, u8 *e);
extern u32 func_0207e5f0(u8 *buf);
extern void func_0208f044(u8 *p, u32 a);
extern u32 func_02006b78(u32 v);
extern void func_0207e644(u32 a);
void func_0208cbb4(u8 *p1) {
    Fr F;
    u32 uVar4;
    u32 iv;

    {
        u32 fl = (*(u32 *) (p1 + 0x10) & 1) != 0;
        if (fl) {
            return;
        }
    }
    {
        u32 t84 = *(u32 *) (p1 + 0x84);
        iv      = t84 + 0x60;
    }
    func_02088540(p1 + 4);
    func_0207e674(*(u32 *) (p1 + 0x84), data_0213ec20, iv);
    func_0208bca4(F.b16, 16, *(u16 *) (p1 + 122), *(u16 *) (p1 + 124));
    func_0205f050(F.b64, 64, (u32 *) &data_0213ec28, data_0213ec20, F.b16);
    iv = func_0207e5f0(F.b64);
    func_0208f044(p1 + 152, iv);
    func_0205f050(F.b64, 64, data_0213ec34, data_0213ec20, F.b16);
    *(u32 *) (p1 + 0x88) = func_0207e5f0(F.b64);
    func_0205f050(F.b64, 64, data_0213ec40, data_0213ec20, F.b16);
    *(u32 *) (p1 + 0x8c) = func_0207e5f0(F.b64);
    func_0205f050(F.b64, 64, data_0213ec50, data_0213ec20, F.b16);
    *(u32 *) (p1 + 0x90) = func_02006b78(func_0207e5f0(F.b64));
    func_0207e644(*(u32 *) (p1 + 0x84));
    *(u32 *) (p1 + 0x84) = 0;
    *(u32 *) (p1 + 0xb4) = 0;
    *(u32 *) (p1 + 0xbc) = 0;
    *(u16 *) p1          = 3;
    *(u16 *) (p1 + 2)    = *(u16 *) (p1 + 2) | 1;
}
