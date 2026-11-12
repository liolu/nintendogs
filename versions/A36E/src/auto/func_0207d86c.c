/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0207d86c from projets/nintendogs-shiba-friends/src/donor/func_0207d86c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern void func_02087bec(u32 *p);
extern s32 func_0208789c(u32 *p, u8 *q);
extern void func_02087854(u32 *p, u32 a, u32 b);
s32 func_0207d86c(u8 *param_1) {
    u32 frame[17];
    s32 iVar1;
    s32 iVar2;
    u32 fld;
    iVar2 = 0;
    func_02087bec(frame);
    iVar1 = func_0208789c(frame, param_1);
    if (iVar1 != 0) {
        fld   = *(u32 *) (frame[2] + 0x58);
        iVar2 = fld + frame[8];
        func_02087854(frame, frame[8], fld);
    }
    return iVar2;
}
