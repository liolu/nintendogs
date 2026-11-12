/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201cfc0 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0201cfc0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028114(u8 *p);
extern void func_0202517c(u8 *p, u32 a, s32 v);
extern void func_0201d1e0(u8 *p);
extern void func_02035898(u8 *p, u32 v);
extern s32 func_0203527c(u8 *p);
extern void func_0202f8c0(u8 *p);
void func_0201d030(u8 *param_1) {
    s32 x;

    x = func_02028114(param_1);
    func_0202517c(param_1, 18, -((s32) (((s64) (x) * (-273) + 0x800) >> 12)));
    func_0201d1e0(param_1);
    func_02035898(param_1, 1);
    if (func_0203527c(param_1) != 0) {
        func_0202f8c0(param_1);
    }
}
