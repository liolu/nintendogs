/* compiler: 1.2/base */
/* func_0207134c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021408f0[];
extern u8 data_021408fc[];
extern u8 data_021408cc[];
extern u8 data_021408c4[];
extern u8 data_021408c0[];

typedef struct {
    u8 unk_00[0xfc];
    u32 unk_fc;
} Obj;

extern u8 data_02155668[];
extern u8 data_021556b4[];

extern void func_02072e24(s32, void *, s32);
extern void func_02073020(void);
extern s32 func_02065b60(void *);
extern void *func_0206fd48(void);
extern void *func_0206fd04(void);
extern void *func_0206fdf0(void);
extern void func_020623cc(void *, void *);
extern void func_02062c28(void *, void *, void *);
extern s32 func_02063454(void *);
extern void func_02063314(void *, void *);
extern void func_02068040(void *, void *, s32);

typedef struct {
    u32 local_f0;
    u32 local_ec;
    s32 aiStack_e8[4];
    u32 uStack_d8;
    s32 local_d4;
    s32 local_d0;
    u32 unk_24;
    u32 auStack_c8[4];
    u32 local_b8;
    u32 local_b4;
    u32 local_b0;
    u32 unk_44;
    u32 auStack_a8[16];
    u32 auStack_68[17];
} Locals;

void func_020714a4(s32 *param_1, s32 param_2) {
    s32 iVar9;
    u32 *puVar6;
    s32 *piVar2;
    u32 *puVar3;
    s32 iVar4;
    u32 *puVar5;
    u32 *puVar7;
    u32 uVar8;
    u8 cVar10;
    Locals L;

    iVar9  = 2;
    puVar6 = (u32 *) data_021408f0;
    piVar2 = (s32 *) data_021408fc;
    puVar3 = (u32 *) data_021408cc;
    if ((param_1[2] & 0x200) == 0) {
        goto BIG;
    }
    if (param_2 == 0x40 || param_2 == 0x60) {
        iVar9 = iVar9 + 1;
    }
    if (param_2 == 0x20 || param_2 == 0x60) {
        iVar9 = iVar9 + 1;
    }
    *param_1 = *param_1 + iVar9;
    return;
BIG:
    if ((param_2 == 0x40 || param_2 == 0x60) && (iVar9 = iVar9 + 1, (param_1[2] & 0x100) == 0)) {
        if (param_2 == 0x40) {
            L.local_f0 = *(u8 *) (*param_1 + 2);
        } else {
            L.local_f0 = *(u8 *) (*param_1 + 3);
        }
        func_02072e24(0x14, &L.local_f0, 1);
    }
    if (param_1[0xb] != 0) {
        cVar10 = *(u8 *) &param_1[0x25];
    } else {
        cVar10 = 0;
    }
    if (cVar10 == 1) {
        param_1[2] = param_1[2] & ~0x40;
        ((void (*)(s32 *)) param_1[0xb])(param_1);
        if (param_1[0xb] != 0) {
            cVar10 = *(u8 *) &param_1[0x25];
        } else {
            cVar10 = 0;
        }
        uVar8 = param_1[2] & 0x40;
    } else {
        uVar8 = 0;
    }
    if (((param_1[2] & 0x100) == 0) && (uVar8 == 0)) {
        func_02073020();
        puVar5  = (u32 *) 0x04000400;
        *puVar5 = 0x151110;
        *puVar5 = 0;
        *puVar5 = 0;
        do {
            iVar4 = func_02065b60(L.aiStack_e8);
        } while (iVar4 != 0);
        if ((((Obj *) data_02155668)->unk_fc & 1) != 0) {
            puVar5 = (u32 *) func_0206fd48();
            func_020623cc(puVar5, L.auStack_a8);
            func_02062c28(L.aiStack_e8, L.auStack_a8, L.aiStack_e8);
        } else {
            if ((((Obj *) data_02155668)->unk_fc & 2) != 0) {
                func_020623cc(data_021556b4, L.auStack_68);
                func_02062c28(L.aiStack_e8, L.auStack_68, L.aiStack_e8);
            }
        }
        puVar6[0] = L.local_b8;
        puVar6[1] = L.local_b4;
        puVar6[2] = L.local_b0;
        iVar4     = func_02063454(L.aiStack_e8);
        piVar2[0] = iVar4;
        iVar4     = func_02063454(&L.uStack_d8);
        piVar2[1] = iVar4;
        iVar4     = func_02063454(L.auStack_c8);
        piVar2[2] = iVar4;
        if (L.local_d4 != 0 || L.local_d0 != 0) {
            func_02063314(&L.uStack_d8, puVar3 + 3);
            puVar3[7] = -puVar3[5];
            puVar3[8] = puVar3[4];
        } else {
            func_02063314(L.auStack_c8, puVar3 + 6);
            puVar3[5] = -puVar3[7];
            puVar3[4] = puVar3[8];
        }
        if ((((Obj *) data_02155668)->unk_fc & 1) != 0) {
            *(u32 *) 0x04000400 = 0x171012;
            func_02068040(data_021408c4, (void *) 0x04000400, 8);
            puVar7 = (u32 *) func_0206fd04();
            func_02068040(puVar7, (void *) 0x04000400, 0x30);
            *(u32 *) 0x04000400 = 0x1b19;
            func_02068040(data_021408cc, (void *) 0x04000400, 0x3c);
        } else {
            if ((((Obj *) data_02155668)->unk_fc & 2) != 0) {
                *(u32 *) 0x04000400 = 0x171012;
                func_02068040(data_021408c4, (void *) 0x04000400, 8);
                puVar7 = (u32 *) func_0206fdf0();
                func_02068040(puVar7, (void *) 0x04000400, 0x30);
                *(u32 *) 0x04000400 = 0x1b19;
                func_02068040(data_021408cc, (void *) 0x04000400, 0x3c);
            } else {
                func_02068040(data_021408c0, (void *) 0x04000400, 0x48);
            }
        }
    }
    if (cVar10 == 3) {
        param_1[2] = param_1[2] & ~0x40;
        ((void (*)(s32 *)) param_1[0xb])(param_1);
        uVar8 = param_1[2] & 0x40;
    } else {
        uVar8 = 0;
    }
    if (((param_2 == 0x20 || param_2 == 0x60) && (iVar9 = iVar9 + 1, uVar8 == 0)) && ((param_1[2] & 0x100) == 0)) {
        L.local_ec = *(u8 *) (*param_1 + 2);
        func_02072e24(0x13, &L.local_ec, 1);
    }
    *param_1 = *param_1 + iVar9;
}
