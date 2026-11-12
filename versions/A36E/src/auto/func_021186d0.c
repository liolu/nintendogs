/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211afb0 from projets/nintendogs-shiba-friends/src/donor/func_0211afb0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u16 data_0214b47c[];
extern int *data_021538d8;
extern void func_02105448(int a);
extern s32 func_02110024(int a);
extern void func_0209edb4(int a);
extern void func_02116574(int a, int b, int c, int d);
extern void func_0211654c(int a);
extern s32 func_02104178(int a);
extern s32 func_02103c00(void);
void func_021186d0(int param_1) {
    int *piVar3;
    int iVar1;
    u32 uVar2;

    piVar3 = (int *) (param_1 + 0x60);
    func_02105448(0);
    if ((u16) (data_0214b47c[0] & 0xc03) != 0) {
        iVar1 = *(s32 *) (param_1 + 0x34);
        switch (iVar1) {
            case 2:
            case 3:
                iVar1 = func_02110024(-1);
                if (iVar1 != -1) {
                    func_0209edb4(0x4f);
                    func_02116574(param_1, 4, iVar1, 0);
                    func_0211654c(param_1);
                }
                break;
            case 4:
                iVar1 = func_02110024(*(s16 *) (param_1 + 0x3e));
                if (iVar1 == -1) {
                    func_0209edb4(0x50);
                    iVar1 = func_02104178(*(s16 *) ((u8 *) data_021538d8 + 0x7c));
                    if (iVar1 == 0) {
                        goto chk;
                    }
                    if (iVar1 != 1) {
                        goto no3;
                    }
                chk:
                    if (func_02103c00() != 0) {
                        uVar2 = 3;
                    } else {
                    no3:
                        uVar2 = 2;
                    }
                    func_02116574(param_1, uVar2, -1, 0);
                    func_0211654c(param_1);
                } else {
                    func_0209edb4(0x4f);
                    func_02116574(param_1, 4, iVar1, 0);
                    func_0211654c(param_1);
                }
                break;
        }
    }
    if ((((u16) (data_0214b47c[0] & 0x2fff) != 0) || (*(s32 *) ((u8 *) data_021538d8 + 0x34) != -1)) ||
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
