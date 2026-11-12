/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b3f08 from projets/nintendogs-shiba-friends/src/donor/func_020b3f08.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern BOOL func_020aa9f4(u8 *p);
extern u32 func_020eaad8(void);
extern s32 *func_020e87e8(void);
extern u32 func_02090da0(s32 *p);
extern void func_020aaa40(u8 *p, u32 n);
extern u32 func_020aa974(u8 *p, u32 n);
extern BOOL func_020aa908(u8 *p);
extern u32 func_020aab68(u8 *p);
u32 func_020b3f08(u8 *param_1) {
    BOOL bVar1;
    u32 uVar2;
    s32 *psVar3;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_020aa9f4(param_1);
            return (u32) bVar1;
        case 1:
            uVar2 = func_020eaad8();
            bVar1 = 0;
            if (uVar2 == 2) {
                goto set1;
            }
            if (uVar2 != 3) {
                goto chk;
            }
            psVar3 = func_020e87e8();
            uVar2  = func_02090da0(psVar3);
            bVar1  = 1;
            goto chk;
        set1:
            bVar1 = 1;
        chk:
            if (!bVar1) {
                return uVar2;
            }
            func_020aaa40(param_1, 13);
            uVar2 = func_020aa974(param_1, 2);
            return uVar2;
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_020aa908(param_1);
            if (bVar1 == 0) {
                return bVar1;
            }
            return func_020aab68(param_1);
    }
}
