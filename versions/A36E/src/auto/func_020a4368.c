/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a4368 from projets/nintendogs-shiba-friends/src/donor/func_020a4368.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned long long u64;
extern u64 func_02080634(void);
extern void func_020806c4(u32 *buf);
extern u32 func_02090c54(void);
extern void func_02090c70(void);
extern void func_02090810(u32 a, u32 b, u32 c, u32 *buf, u32 d, u32 e);
void func_020a4368(void) {
    u64 t;
    u32 buf[2];
    u32 iVar1;
    u32 a;
    u32 hi;

    t  = func_02080634();
    a  = (u32) t;
    hi = (u32) (t >> 32);
    func_020806c4(buf);
    iVar1 = func_02090c54();
    func_02090c70();
    func_02090c70();
    func_02090810(iVar1, 0, 2, buf, a, hi);
}
