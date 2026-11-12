/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211ba44 from projets/nintendogs-shiba-friends/src/donor/func_0211ba44.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef volatile u16 vu16;
extern s32 func_0204486c(u32 a);
extern void func_02105448(u32 a);
extern s32 func_02103b80(void);
extern s32 func_02103c00(void);
extern void func_02118c9c(u8 *p);
extern void func_02116574(u8 *p, u32 a, s32 b, u32 c);
extern void func_02118a4c(u8 *p);
extern void func_02116544(u8 *p, u32 a);
void func_02119164(u8 *param_1) {
    s16 *psVar3;
    s32 iVar2;

    psVar3 = (s16 *) (param_1 + 0x60);
    func_0204486c(0);
    func_02105448(1);
    iVar2 = func_02103b80();
    if (iVar2 != 0) {
        *psVar3                   = 1;
        *(s32 *) (param_1 + 0x6c) = 0;
    } else if (*(s32 *) (param_1 + 0x6c) == 1) {
        *psVar3 = 0;
    } else {
        iVar2 = func_02103c00();
        if (iVar2 != 0) {
            *psVar3 = 1;
        } else {
            *psVar3 = 2;
        }
    }
    if (*psVar3 != psVar3[1]) {
        psVar3[2] = psVar3[1];
        psVar3[1] = *psVar3;
        if (psVar3[1] == 0) {
            goto after;
        }
        if (psVar3[1] == 1) {
            goto case1;
        }
        if (psVar3[1] != 2) {
            goto after;
        }
        goto case2;
    }
    goto after;
case1:
    func_02118c9c(param_1);
    goto after;
case2:
    func_02116574(param_1, 2, -1, 0);
after:
    switch (psVar3[1]) {
        case 0:
            break;
        case 1:
            func_02118a4c(param_1);
            break;
        case 2:
            break;
    }
after2:
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000)) >> 15 != 1) {
        return;
    }
    func_02116544(param_1, 1);
}
