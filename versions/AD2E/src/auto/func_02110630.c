/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02110630 from projets/nintendogs-shiba-friends/src/donor/func_02110630.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned long long u64;
extern u64 func_02080d64(void);
extern void func_02080df4(u32 *buf);
extern u32 func_020ce5fc(void);
extern void func_020ce618(void);
extern void func_020ce1a0(u32 a, u32 b, u32 c, u32 *buf, u32 d, u32 e);
void func_02110630(void) {
    u64 t;
    u32 buf[2];
    u32 iVar1;
    u32 a;
    u32 hi;

    t  = func_02080d64();
    a  = (u32) t;
    hi = (u32) (t >> 32);
    func_02080df4(buf);
    iVar1 = func_020ce5fc();
    func_020ce618();
    func_020ce618();
    func_020ce1a0(iVar1, 0, 2, buf, a, hi);
}
