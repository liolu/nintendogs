/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0208c5b4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0208c5b4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02157b28;
extern u32 data_0213e8ec;
extern u32 data_0213ebe8;
extern void func_0205f050(void *buf, s32 n, void *src, u32 v);
extern void func_0207e5f0(void *buf);
void func_0208c36c(u32 param_0) {
    volatile u32 save;
    u8 buf[64];
    u8 *obj;
    u32 uVar2;
    save  = param_0;
    obj   = *(u8 **) &data_02157b28;
    uVar2 = ((u32 *) &data_0213e8ec)[*(u16 *) (obj + 8)];
    func_0205f050(buf, 64, &data_0213ebe8, uVar2);
    func_0207e5f0(buf);
}
