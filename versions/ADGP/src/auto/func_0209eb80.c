/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209ea80 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209ea80.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_02158ffc;
extern u32 data_02159000;
extern void func_02071260(u32 *p, s32 a, u32 b);
u32 func_0209eb80(s32 param_1, u32 param_2) {
    u8 *obj = (u8 *) &data_02158ffc;
    s32 lr;

    *(u16 *) (obj + 34) = (u16) param_1;
    if (data_02159000 == 0) {
        return 0;
    }
    lr = param_1 * (u16) * (u16 *) (obj + 36);
    func_02071260(&data_02159000, lr / 100, param_2);
    return 1;
}
