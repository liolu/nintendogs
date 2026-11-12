/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201cb44 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0201cb44.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
extern s32 func_02028114(u8 *p);
extern s32 func_02024d30(u8 *p, u32 a, u32 b, s32 c);
extern void func_0201d1e0(u8 *p);
extern void func_02035898(u8 *p, u32 a);
extern s32 func_0203527c(u8 *p);
extern void func_0202f8c0(u8 *p);
void func_0201cb34(u8 *p) {
    s32 r;

    r = func_02024d30(p, 11, 36, ((s32) (((s64) (func_02028114(p)) * (163) + 0x800) >> 12)));
    if (r == 0) {
        func_02024d30(p, 46, 80, ((s32) (((s64) (func_02028114(p)) * (94) + 0x800) >> 12)));
    }
    func_0201d1e0(p);
    func_02035898(p, 1);
    r = func_0203527c(p);
    if (r != 0) {
        func_0202f8c0(p);
    }
}
