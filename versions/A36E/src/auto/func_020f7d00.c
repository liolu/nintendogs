/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020fad20 from projets/nintendogs-shiba-friends/src/donor/func_020fad20.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    u32 w[8];
} Ent32;
extern s16 data_02145bcc[];
extern u16 func_02091340(void);
extern void func_020eb728(void);
s32 func_020f7d00(u32 *param_1, u32 param_2, s32 param_3) {
    s32 iVar7;
    u16 uVar3;
    s16 sVar1;
    s16 *psVar2;

    iVar7  = 0;
    uVar3  = func_02091340();
    psVar2 = data_02145bcc;
    func_020eb728();
    sVar1 = psVar2[2];
    while (sVar1 != -1) {
        if (((*psVar2 == param_3) && (((u16 *) psVar2)[6] != 0)) &&
            ((((u16 *) psVar2)[10] & 0x100) == 0 || ((s32) uVar3 != psVar2[1]))) {
            *(Ent32 *) param_1 = *(Ent32 *) psVar2;
            param_1            = param_1 + 8;
            iVar7              = iVar7 + 1;
        }
        psVar2 = psVar2 + 0x10;
        sVar1  = psVar2[2];
    }
    return iVar7;
}
