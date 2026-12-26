/* compiler: 1.2/base */
/* func_02054e50 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x3fb];
    s32 unk_484;
} Unk1;

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

extern u32 *data_0214da84;

extern s32 func_02027700(s32, s32);
extern s32 func_02036258(s32);
extern u32 func_0204469c(void);
extern s32 func_0202fa5c(s32);
extern s32 func_02027884(s32, s32);
extern void func_0203e5e8(s32, s16);
extern void func_02035fcc(s32, s16);
extern void func_0202706c(s32, s32);
extern void func_02035fd8(s32);
extern s32 func_0202f9a0(s32);

s32 func_02054b30(Unk1 *param_1, Obj *param_2) {
    s32 iVar1;
    u32 uVar2;
    s32 uVar3;

    if (param_2->unk_ea != 0x27e && param_2->unk_ea != 0x27f) {
        return 0;
    }
    iVar1 = func_02027700((s32) param_1, (s32) param_2);
    if (iVar1 == -1) {
        goto M1;
    }
    if (iVar1 == 0) {
        goto Z;
    }
    if (iVar1 != 1) {
        goto END;
    }
    iVar1                  = *(s32 *) data_0214da84 * 0x10dcd + 1;
    *(s32 *) data_0214da84 = iVar1;
    switch ((u16) (((u32) (iVar1 << 16)) >> 30)) {
        case 0:
            goto C0;
        case 1:
            goto C1;
        case 2:
            goto C2;
        case 3:
            goto C3;
    }
    goto END;
C0:
    iVar1 = func_02036258((s32) param_1);
    uVar2 = func_0204469c();
    if ((uVar2 & 2) == 0) {
        uVar3 = func_0202fa5c((s32) param_1);
        return uVar3;
    }
    if (iVar1 == 0) {
        return 0;
    }
    func_0203e5e8((s32) param_1, (s16) 0x282);
    return 1;
C1:
    iVar1 = func_02036258((s32) param_1);
    uVar2 = func_0204469c();
    if ((uVar2 & 4) == 0) {
        uVar3 = func_0202fa5c((s32) param_1);
        return uVar3;
    }
    if (iVar1 == 0) {
        return 0;
    }
    func_0203e5e8((s32) param_1, (s16) 0x289);
    return 1;
C2:
    iVar1 = func_02036258((s32) param_1);
    uVar2 = func_0204469c();
    if ((uVar2 & 8) == 0) {
        uVar3 = func_0202fa5c((s32) param_1);
        return uVar3;
    }
    if (iVar1 == 0) {
        return 0;
    }
    func_0203e5e8((s32) param_1, (s16) 0x28f);
    return 1;
C3:
    iVar1 = func_02036258((s32) param_1);
    uVar2 = func_0204469c();
    if ((uVar2 & 0x10) == 0) {
        uVar3 = func_0202fa5c((s32) param_1);
        return uVar3;
    }
    if (iVar1 == 0) {
        return 0;
    }
    iVar1                      = func_02027884((s32) param_1, iVar1);
    param_1->unk_484 = iVar1;
    func_0203e5e8((s32) param_1, (s16) 0x295);
    return 1;
Z:
    func_02035fd8((s32) param_1);
    return func_0202f9a0((s32) param_1);
M1:
    iVar1                  = *(s32 *) data_0214da84 * 0x10dcd + 1;
    *(s32 *) data_0214da84 = iVar1;
    switch ((u16) (((u32) (iVar1 << 16)) >> 30)) {
        case 0:
            func_02035fcc((s32) param_2, (s16) (s32) param_1->unk_88);
            func_0202706c((s32) param_2, 9);
            return 1;
        case 1:
            func_02035fcc((s32) param_2, (s16) (s32) param_1->unk_88);
            func_0202706c((s32) param_2, 11);
            return 1;
        case 2:
            func_02035fcc((s32) param_2, (s16) (s32) param_1->unk_88);
            func_0202706c((s32) param_2, 13);
            return 1;
        case 3:
            func_02035fcc((s32) param_2, (s16) (s32) param_1->unk_88);
            func_0202706c((s32) param_2, 15);
            return 1;
    }
END:
    return 0;
}
