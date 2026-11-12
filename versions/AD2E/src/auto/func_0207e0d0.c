/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0207e0d0 from projets/nintendogs-shiba-friends/src/donor/func_0207e0d0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern void func_0208831c(u32 *p);
extern s32 func_02087fcc(u32 *p, u8 *q);
extern void func_02087f84(u32 *p, u32 a, u32 b);
s32 func_0207e0d0(u8 *param_1) {
    u32 frame[17];
    s32 iVar1;
    s32 iVar2;
    u32 fld;
    iVar2 = 0;
    func_0208831c(frame);
    iVar1 = func_02087fcc(frame, param_1);
    if (iVar1 != 0) {
        fld   = *(u32 *) (frame[2] + 0x58);
        iVar2 = fld + frame[8];
        func_02087f84(frame, frame[8], fld);
    }
    return iVar2;
}
