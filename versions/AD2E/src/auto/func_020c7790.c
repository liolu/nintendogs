/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0208c5b4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0208c5b4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02158ac8;
extern u32 data_02140d40;
extern u32 data_02140ff8;
extern void func_0205ece8(void *buf, s32 n, void *src, u32 v);
extern void func_0207e0d0(void *buf);
void func_020c7790(u32 param_0) {
    volatile u32 save;
    u8 buf[64];
    u8 *obj;
    u32 uVar2;
    save  = param_0;
    obj   = *(u8 **) &data_02158ac8;
    uVar2 = ((u32 *) &data_02140d40)[*(u16 *) (obj + 8)];
    func_0205ece8(buf, 64, &data_02140ff8, uVar2);
    func_0207e0d0(buf);
}
