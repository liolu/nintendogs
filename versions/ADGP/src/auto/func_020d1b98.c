/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211afb0 from projets/nintendogs-shiba-friends/src/donor/func_0211afb0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u16 data_0214eefc[];
extern int *data_021592a8;
extern void func_020be244(int a);
extern s32 func_020c8e20(int a);
extern void func_020a1b40(int a);
extern void func_020cfa34(int a, int b, int c, int d);
extern void func_020cfa0c(int a);
extern s32 func_020bcf74(int a);
extern s32 func_020bc9fc(void);
void func_020d1b98(int param_1) {
    int *piVar3;
    int iVar1;
    u32 uVar2;

    piVar3 = (int *) (param_1 + 0x60);
    func_020be244(0);
    if ((u16) (data_0214eefc[0] & 0xc03) != 0) {
        iVar1 = *(s32 *) (param_1 + 0x34);
        switch (iVar1) {
            case 2:
            case 3:
                iVar1 = func_020c8e20(-1);
                if (iVar1 != -1) {
                    func_020a1b40(0x4f);
                    func_020cfa34(param_1, 4, iVar1, 0);
                    func_020cfa0c(param_1);
                }
                break;
            case 4:
                iVar1 = func_020c8e20(*(s16 *) (param_1 + 0x3e));
                if (iVar1 == -1) {
                    func_020a1b40(0x50);
                    iVar1 = func_020bcf74(*(s16 *) ((u8 *) data_021592a8 + 0x7c));
                    if (iVar1 == 0) {
                        goto chk;
                    }
                    if (iVar1 != 1) {
                        goto no3;
                    }
                chk:
                    if (func_020bc9fc() != 0) {
                        uVar2 = 3;
                    } else {
                    no3:
                        uVar2 = 2;
                    }
                    func_020cfa34(param_1, uVar2, -1, 0);
                    func_020cfa0c(param_1);
                } else {
                    func_020a1b40(0x4f);
                    func_020cfa34(param_1, 4, iVar1, 0);
                    func_020cfa0c(param_1);
                }
                break;
        }
    }
    if ((((u16) (data_0214eefc[0] & 0x2fff) != 0) || (*(s32 *) ((u8 *) data_021592a8 + 0x34) != -1)) ||
        (*(s16 *) (param_1 + 0x3e) != -1)) {
        *piVar3 = 0x4b0;
    }
    *piVar3 = *piVar3 - 1;
    if (*piVar3 <= 0) {
        u8 *qb            = (u8 *) param_1 + 96;
        *(s32 *) (qb + 8) = 1;
        *(s16 *) (qb + 4) = 0;
    }
}
