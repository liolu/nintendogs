/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b6e78 from projets/nintendogs-shiba-friends/src/donor/func_020b6e78.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern BOOL func_020ad8e4(u8 *p);
extern u32 func_0210e2ac(void);
extern s32 *func_0210bf48(void);
extern u32 func_02093624(s32 *p);
extern void func_020ad930(u8 *p, u32 n);
extern u32 func_020ad864(u8 *p, u32 n);
extern BOOL func_020ad7f8(u8 *p);
extern u32 func_020ada58(u8 *p);
u32 func_020b6e78(u8 *param_1) {
    BOOL bVar1;
    u32 uVar2;
    s32 *psVar3;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_020ad8e4(param_1);
            return (u32) bVar1;
        case 1:
            uVar2 = func_0210e2ac();
            bVar1 = 0;
            if (uVar2 == 2) {
                goto set1;
            }
            if (uVar2 != 3) {
                goto chk;
            }
            psVar3 = func_0210bf48();
            uVar2  = func_02093624(psVar3);
            bVar1  = 1;
            goto chk;
        set1:
            bVar1 = 1;
        chk:
            if (!bVar1) {
                return uVar2;
            }
            func_020ad930(param_1, 13);
            uVar2 = func_020ad864(param_1, 2);
            return uVar2;
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_020ad7f8(param_1);
            if (bVar1 == 0) {
                return bVar1;
            }
            return func_020ada58(param_1);
    }
}
