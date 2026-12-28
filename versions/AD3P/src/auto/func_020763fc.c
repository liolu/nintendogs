/* compiler: 1.2/base */
/* func_02075d54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213e618[];
extern u8 data_0213e624[];
extern u8 data_0213e5f4[];
extern u8 data_0213e5ec[];
extern u8 data_0213e5e8[];

typedef struct {
    u8 unk_00[0xfc];
    u32 unk_fc;
} Obj;

extern u8 data_02152bf8[];
extern u8 data_02152c44[];

extern void func_02077d7c(s32, void *, s32);
extern void func_02077f78(void);
extern s32 func_0206ab2c(void *);
extern void *func_02074ca0(void);
extern void *func_02074c5c(void);
extern void *func_02074d48(void);
extern void func_02067398(void *, void *);
extern void func_02067bf4(void *, void *, void *);
extern s32 func_02068420(void *);
extern void func_020682e0(void *, void *);
extern void func_0206d00c(void *, void *, s32);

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

void func_020763fc(s32 *param_1, s32 param_2) {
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
    puVar6 = (u32 *) data_0213e618;
    piVar2 = (s32 *) data_0213e624;
    puVar3 = (u32 *) data_0213e5f4;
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
        func_02077d7c(0x14, &L.local_f0, 1);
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
        func_02077f78();
        puVar5  = (u32 *) 0x04000400;
        *puVar5 = 0x151110;
        *puVar5 = 0;
        *puVar5 = 0;
        do {
            iVar4 = func_0206ab2c(L.aiStack_e8);
        } while (iVar4 != 0);
        if ((((Obj *) data_02152bf8)->unk_fc & 1) != 0) {
            puVar5 = (u32 *) func_02074ca0();
            func_02067398(puVar5, L.auStack_a8);
            func_02067bf4(L.aiStack_e8, L.auStack_a8, L.aiStack_e8);
        } else {
            if ((((Obj *) data_02152bf8)->unk_fc & 2) != 0) {
                func_02067398(data_02152c44, L.auStack_68);
                func_02067bf4(L.aiStack_e8, L.auStack_68, L.aiStack_e8);
            }
        }
        puVar6[0] = L.local_b8;
        puVar6[1] = L.local_b4;
        puVar6[2] = L.local_b0;
        iVar4     = func_02068420(L.aiStack_e8);
        piVar2[0] = iVar4;
        iVar4     = func_02068420(&L.uStack_d8);
        piVar2[1] = iVar4;
        iVar4     = func_02068420(L.auStack_c8);
        piVar2[2] = iVar4;
        if (L.local_d4 != 0 || L.local_d0 != 0) {
            func_020682e0(&L.uStack_d8, puVar3 + 3);
            puVar3[7] = -puVar3[5];
            puVar3[8] = puVar3[4];
        } else {
            func_020682e0(L.auStack_c8, puVar3 + 6);
            puVar3[5] = -puVar3[7];
            puVar3[4] = puVar3[8];
        }
        if ((((Obj *) data_02152bf8)->unk_fc & 1) != 0) {
            *(u32 *) 0x04000400 = 0x171012;
            func_0206d00c(data_0213e5ec, (void *) 0x04000400, 8);
            puVar7 = (u32 *) func_02074c5c();
            func_0206d00c(puVar7, (void *) 0x04000400, 0x30);
            *(u32 *) 0x04000400 = 0x1b19;
            func_0206d00c(data_0213e5f4, (void *) 0x04000400, 0x3c);
        } else {
            if ((((Obj *) data_02152bf8)->unk_fc & 2) != 0) {
                *(u32 *) 0x04000400 = 0x171012;
                func_0206d00c(data_0213e5ec, (void *) 0x04000400, 8);
                puVar7 = (u32 *) func_02074d48();
                func_0206d00c(puVar7, (void *) 0x04000400, 0x30);
                *(u32 *) 0x04000400 = 0x1b19;
                func_0206d00c(data_0213e5f4, (void *) 0x04000400, 0x3c);
            } else {
                func_0206d00c(data_0213e5e8, (void *) 0x04000400, 0x48);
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
        func_02077d7c(0x13, &L.local_ec, 1);
    }
    *param_1 = *param_1 + iVar9;
}
