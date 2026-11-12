/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02109e5c from projets/nintendogs-shiba-friends/src/donor/func_02109e5c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
extern u8 *data_021555f8;
extern void func_020aa73c(u8 *p, s32 *a, s32 *b);
extern void func_020aa550(u8 *p);
extern s32 func_020aa380(u8 *p);
extern s32 func_02044980(s32 a);
extern void func_020a80bc(u8 *p, s32 *a, u32 b);
extern BOOL func_020afbc4(u8 *p);
extern void func_020bd064(s32 a, s32 b, s32 *c);
extern BOOL func_021144f0(s32 a, s32 *b, u32 c);
extern void func_020afbf4(u8 *p);
extern s32 func_0208b9c8(u8 *p, s32 b);
extern s32 func_020aa218(u8 *p);
extern s32 func_020aa160(u8 *p);
extern s32 func_020aa02c(u8 *p);
extern s32 func_020a9d9c(u8 *p);
extern s32 func_020a9f20(u8 *p);
extern s32 func_020afb54(u8 *p, s32 b);
extern s32 func_020afb00(u8 *p);
extern s32 func_01ffdb08(s32 a);
s32 func_020a9ae4(u8 *param_1) {
    s32 bVar1;
    s32 uVar2;
    s32 iVar3;
    s32 iVar4;
    s32 aiStack_38[3];
    s32 aiStack_2c[3];
    s32 aiStack_20[4];

    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            break;
        case 1:
            func_020aa73c(param_1, 0, 0);
            func_020aa550(param_1);
            uVar2 = func_020aa380(param_1);
            return uVar2;
        case 2:
            func_02044980(*(s16 *) (param_1 + 0x9c));
            iVar3 = *(s32 *) (param_1 + 0x214);
            func_020a80bc(param_1, aiStack_38, 0x8000);
            if (*(s32 *) (iVar3 + 0x1c) == 0) {
                func_020aa73c(param_1, aiStack_38, 0);
            } else {
                func_020aa73c(param_1, 0, aiStack_38);
            }
            func_020aa380(param_1);
            if (*(s32 *) (data_021555f8 + 0x24) != 0) {
                bVar1 = func_020afbc4(param_1);
                return bVar1;
            }
            iVar4 = *(s32 *) (param_1 + 0x214);
            iVar3 = func_02044980(*(s16 *) (param_1 + 0x9c));
            func_020bd064(iVar4, 1, aiStack_2c);
            func_020bd064(iVar4, 2, aiStack_20);
            iVar4 = func_021144f0(iVar3, aiStack_2c, 0xe66);
            if (iVar4 != 0) {
                bVar1 = 1;
                goto J;
            }
            iVar3 = func_021144f0(iVar3, aiStack_20, 0xe66);
            if (iVar3 != 0) {
                bVar1 = 1;
            } else {
                bVar1 = 0;
            }
        J:
            if (!bVar1) {
                return bVar1;
            }
            func_020afbf4(param_1);
            uVar2 = func_0208b9c8(param_1 + 400, 5);
            return uVar2;
        case 3:
            uVar2 = func_020aa218(param_1);
            return uVar2;
        case 4:
            uVar2 = func_020aa160(param_1);
            return uVar2;
        case 5:
            uVar2 = func_020aa02c(param_1);
            return uVar2;
        case 6:
            func_02044980(*(s16 *) (param_1 + 0x9c));
            func_01ffdb08(*(s16 *) (param_1 + 0x98));
            uVar2 = func_020a9f20(param_1);
            if (uVar2 == 0) {
                return uVar2;
            }
            switch (uVar2) {
                case 1:
                    uVar2 = func_020afb54(param_1, *(s16 *) (param_1 + 0x98));
                    return uVar2;
                case 2:
                    func_020afbf4(param_1);
                    uVar2 = func_0208b9c8(param_1 + 400, 6);
                    return uVar2;
            }
            return uVar2;
        case 7:
            uVar2 = func_020a9d9c(param_1);
            return uVar2;
        case 8:
            func_02044980(*(s16 *) (param_1 + 0x9c));
            func_01ffdb08(*(s16 *) (param_1 + 0x98));
            uVar2 = func_020a9f20(param_1);
            if (uVar2 == 0) {
                return uVar2;
            }
            switch (uVar2) {
                case 1:
                    uVar2 = func_020afb00(param_1);
                    return uVar2;
                case 2:
                    func_020afbf4(param_1);
                    uVar2 = func_0208b9c8(param_1 + 400, 6);
                    return uVar2;
            }
            return uVar2;
    }
}
