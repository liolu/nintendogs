/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02086e00 from projets/nintendogs-shiba-friends/src/donor/func_02086e00.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef volatile u32 vu32;
extern u32 func_02080448(void);
extern void func_0208045c(u32 s);
extern u8 func_02086c24(s32 *p);
extern void func_02086b44(s32 *p, s32 v);
extern void func_02086ba8(s32 *p);
u32 func_02086e00(s32 *param_1, u32 param_2, u32 param_3, s32 param_4) {
    s32 *piVar4;
    s32 *piVar1;
    u32 bVar2;
    u32 uVar3;
    u32 s;

    s     = func_02080448();
    bVar2 = ((*(volatile s32 *) &param_1[4]) & 2) != 0;
    if (bVar2 != 0) {
        *(vu32 *) &param_1[4];
        bVar2      = func_02086c24(param_1);
        uVar3      = param_1[4];
        param_1[4] = uVar3 | 0x80;
        piVar1     = (s32 *) param_1[6];
        while (piVar1 != ((void *) 0)) {
            piVar4 = (s32 *) piVar1[1];
            func_02086b44(piVar1, 3);
            piVar1 = piVar4;
        }
        param_1[6] = 0;
        if (bVar2 != 0) {
            func_02086ba8(param_1);
        }
        param_1[7]  = 0;
        param_1[8]  = 0;
        param_1[9]  = 0;
        param_1[10] = 0;
        param_1[11] = 0;
        param_1[13] = 0;
        param_1[12] = param_1[13];
        param_1[4]  = param_1[4] & 0xffffff5d;
    }
    func_0208045c(s);
    return 1;
}
