/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ad798 from projets/nintendogs-shiba-friends/src/donor/func_020ad798.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern int *data_021538c0;
extern int *data_021538b8;
extern u16 data_0212eee4[];
extern int *data_0214b5d0;
extern s32 func_01ffdb08(int a);
extern u32 func_0202816c(int a);
extern void func_0209268c(int a, int b, int c);
extern s32 func_020ada98(int a, int b, int c);
extern void func_02091504(int a);
extern void func_02027bcc(int a, int b);
extern void func_020925c0(int a, int b, int c, int d);
extern void func_0208fddc(int a, int b, int c, int d, int e, int f);
extern void func_02091fe0(int a, int b, int c);
extern u8 func_02028174(int a);
u8 func_020ad798(int param_1, int param_2) {
    s32 iVar3;
    u32 puVar4;
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    s32 sVar1;

    iVar3  = func_01ffdb08(*(s16 *) ((u8 *) data_021538c0 + 0xe));
    puVar4 = func_0202816c(iVar3);
    iVar7  = *(s16 *) (param_2 + 4);
    iVar5  = *(s16 *) data_021538b8;
    iVar6  = iVar5;
    switch (iVar5) {
        case 0:
            break;
        case 1:
            if (iVar7 >= 1 && iVar7 <= 3) {
                iVar6 = 2;
            }
            break;
        case 2:
            if (iVar7 < 1) {
                goto k2a;
            }
            if (iVar7 <= 3) {
                iVar6 = 3;
                break;
            }
        k2a:
            iVar6 = 1;
            break;
        case 3:
            if (iVar7 < 1) {
                goto k3a;
            }
            if (iVar7 <= 3) {
                iVar6 = 4;
                break;
            }
        k3a:
            iVar6 = 2;
            break;
        case 4:
            if (iVar7 < 1) {
                goto k4a;
            }
            if (iVar7 <= 3) {
                iVar6 = 5;
                break;
            }
        k4a:
            iVar6 = 3;
            break;
        case 5:
            if (iVar7 < 1 || iVar7 > 3) {
                iVar6 = 4;
            }
            break;
    }
    if (iVar6 != iVar5) {
        func_0209268c(puVar4, *(s16 *) ((u8 *) data_021538c0 + 6), iVar6);
    }
    iVar6 = func_020ada98(*(s16 *) ((u8 *) data_021538c0 + 6), *(s16 *) data_021538b8, iVar7);
    func_02091504(iVar6);
    iVar6 = (s16) (iVar7 - 1);
    if (iVar6 < 0 || iVar6 >= 3) {
        iVar6 = 3;
    }
    func_02027bcc(iVar3, data_0212eee4[iVar6]);
    func_020925c0(puVar4, *(s16 *) ((u8 *) data_021538c0 + 6), *(s16 *) data_021538b8, iVar7);
    sVar1 = *(s16 *) ((u8 *) data_021538c0 + 6);
    switch (sVar1) {
        case 0:
            goto c0;
        case 1:
            goto c1;
        case 2:
            goto c2;
    }
    goto after;
c0:
    func_0208fddc(puVar4, sVar1, *(s16 *) data_021538b8, iVar7, *(s16 *) (param_2 + 8), 0);
    goto after;
c1:
    func_0208fddc(puVar4, sVar1, *(s16 *) data_021538b8, iVar7, *(s16 *) (param_2 + 0xe), *(s16 *) (param_2 + 0xc));
    goto after;
c2:
    func_0208fddc(puVar4, sVar1, *(s16 *) data_021538b8, iVar7, *(s16 *) (param_2 + 0x10), 0);
after:
    func_02091fe0(puVar4, (int) ((u8 *) data_0214b5d0 + 28), (int) ((u8 *) data_0214b5d0 + 44));
    return func_02028174(iVar3);
}
