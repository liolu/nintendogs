/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020da720 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xe];
    s16 unk_0e;
    u8 pad_10[0xa];
    u16 unk_1a;
} Unk1;

typedef struct {
    u8 pad_0[0x1a];
    s16 unk_1a;
} Obj;

extern s32 data_0214a3e4[];
extern s32 data_0214a3c4[];
extern s32 data_0214a2c4[];
extern s32 data_0214a3d0[];

extern u32 func_020a1c90(s32 *p);
extern void func_020a1f94(s32 *p, s32 v);
extern void func_0200810c(s32 v);
extern void func_020a3d70(s32 a, s32 b);
extern void func_020081d8(s32 v);
extern void func_020a4438(s32 *p, s32 v);
extern void func_020a1e88(s32 *p, s32 a, s32 b);
extern void func_020a1de8(s32 *p, s32 a, s32 b);
extern void func_020a1e28(s32 *p, s32 a, s32 b);

s32 func_0200ce00(u32 param_1, s32 param_2, s32 param_3) {
    s32 *piVar2;
    s32 *puVar5;
    s32 *piVar3;
    s32 *piVar4;
    u32 uVar7;
    s32 iVar8;
    s32 iVar9;
    u16 uVar1;
    s32 iL;

    piVar2 = data_0214a3e4;
    puVar5 = data_0214a3c4;
    if (param_1 == 5 && data_0214a2c4[0x10] != 0) {
        return 0;
    }
    if (*piVar2 != 0) {
        uVar7 = func_020a1c90(piVar2);
        if (param_1 == uVar7) {
            if (param_1 == 0x36) {
                func_020a1f94(piVar2, 0);
            } else if (param_1 == 0x29) {
                func_020a1f94(piVar2, 0);
            } else {
                return 0;
            }
        } else {
            func_020a1f94(piVar2, 0);
        }
    }
    func_0200810c(2);
    func_020a3d70(param_1, data_0214a2c4[0]);
    func_020081d8(3);
    *(s16 *) (piVar2 + 3) = (s16) param_2;
    func_020a4438(piVar2, param_1);
    if (data_0214a2c4[7] != 0) {
        piVar3                    = data_0214a3e4;
        iVar9                     = 0;
        iVar8                     = *piVar3;
        ((Unk1 *) piVar3)->unk_0e = 0;
        if (iVar8 != 0) {
            if (piVar3[7] != 0) {
                u16 uVar0             = ((Unk1 *) piVar3)->unk_1a;
                uVar1                 = *(u16 *) (piVar3 + 6);
                *(s16 *) (piVar3 + 6) = 0;
                piVar3[7]             = 0;
                iVar9                 = (s32) uVar0 - (s32) uVar1;
            }
            func_020a1e88(piVar3, 0, iVar9);
        }
    } else {
        func_020a1e88(piVar2, param_2, param_3);
        if (param_3 > 10) {
            piVar2[7]                = 1;
            *(s16 *) (piVar2 + 6)    = 0;
            ((Obj *) piVar2)->unk_1a = (s16) param_3;
        }
    }
    piVar4 = data_0214a3e4;
    func_020a1de8(piVar2, 0xffff, 0x7f);
    iL = 0;
    do {
        if (((u16) (1 << iL) & 0xffffU) != 0) {
            *(u32 *) ((u8 *) piVar4 + iL * 4 + 0x5c) = 0x7f000;
        }
        iL = (s16) (iL + 1);
    } while (iL < 0x10);
    if (piVar2[0x43] != 0) {
        piVar3                    = data_0214a3e4;
        ((Unk1 *) piVar3)->unk_0e = 60;
        *(s16 *) (piVar3 + 4)     = 60;
    } else {
        piVar3                    = data_0214a3e4;
        ((Unk1 *) piVar3)->unk_0e = 100;
        *(s16 *) (piVar3 + 4)     = 100;
    }
    if (param_1 == 0x1b) {
        piVar4 = data_0214a3e4;
        func_020a1de8(piVar2, 8, 0);
        iL = 0;
        do {
            if (((u16) (1 << iL) & 8U) != 0) {
                *(u32 *) ((u8 *) piVar4 + iL * 4 + 0x5c) = 0;
            }
            iL = (s16) (iL + 1);
        } while (iL < 0x10);
        piVar4 = data_0214a3e4;
        func_020a1de8(piVar2, 0x20, 0);
        iL = 0;
        do {
            if (((u16) (1 << iL) & 0x20U) != 0) {
                *(u32 *) ((u8 *) piVar4 + iL * 4 + 0x5c) = 0;
            }
            iL = (s16) (iL + 1);
        } while (iL < 0x10);
        func_020a1e28(piVar2, 0x10, 1);
        puVar5[0] = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
    } else {
        puVar5[2] = -1;
        if (param_1 == 0x1c) {
            piVar4 = data_0214a3e4;
            func_020a1de8(piVar2, 0x400, 0);
            iL = 0;
            do {
                if (((u16) (1 << iL) & 0x400U) != 0) {
                    *(u32 *) ((u8 *) piVar4 + iL * 4 + 0x5c) = 0;
                }
                iL = (s16) (iL + 1);
            } while (iL < 0x10);
            piVar2[0x40] = 1;
            piVar2[0x41] = 0;
        }
    }
    data_0214a3d0[0x10 / 4] = 1;
    return 1;
}
