/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a7174 from projets/nintendogs-shiba-friends/src/donor/func_020a7174.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned long long u64;
extern u64 func_02081268(void);
extern void func_020812f8(u32 *buf);
extern u32 func_020934d8(void);
extern void func_020934f4(void);
extern void func_0209307c(u32 a, u32 b, u32 c, u32 *buf, u32 d, u32 e);
void func_020a7174(void) {
    u64 t;
    u32 buf[2];
    u32 iVar1;
    u32 a;
    u32 hi;

    t  = func_02081268();
    a  = (u32) t;
    hi = (u32) (t >> 32);
    func_020812f8(buf);
    iVar1 = func_020934d8();
    func_020934f4();
    func_020934f4();
    func_0209307c(iVar1, 0, 2, buf, a, hi);
}
