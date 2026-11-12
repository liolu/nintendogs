/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02120268 from projets/nintendogs-shiba-friends/src/donor/func_02120268.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern BOOL func_02116da0(u8 *p);
extern u32 func_020e77bc(void);
extern s32 *func_020e5458(void);
extern u32 func_020ce748(s32 *p);
extern void func_02116dec(u8 *p, u32 n);
extern u32 func_02116d20(u8 *p, u32 n);
extern BOOL func_02116cb4(u8 *p);
extern u32 func_02116f14(u8 *p);
u32 func_02120268(u8 *param_1) {
    BOOL bVar1;
    u32 uVar2;
    s32 *psVar3;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_02116da0(param_1);
            return (u32) bVar1;
        case 1:
            uVar2 = func_020e77bc();
            bVar1 = 0;
            if (uVar2 == 2) {
                goto set1;
            }
            if (uVar2 != 3) {
                goto chk;
            }
            psVar3 = func_020e5458();
            uVar2  = func_020ce748(psVar3);
            bVar1  = 1;
            goto chk;
        set1:
            bVar1 = 1;
        chk:
            if (!bVar1) {
                return uVar2;
            }
            func_02116dec(param_1, 13);
            uVar2 = func_02116d20(param_1, 2);
            return uVar2;
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_02116cb4(param_1);
            if (bVar1 == 0) {
                return bVar1;
            }
            return func_02116f14(param_1);
    }
}
