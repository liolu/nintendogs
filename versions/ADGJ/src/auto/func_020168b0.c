/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020168c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x6c];
    u32 unk_6c;
} Unk3;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x37];
    u8 unk_c0;
    u8 pad_c1[0xb];
    u8 unk_cc;
    u8 pad_cd[0x23];
    s16 unk_f0;
    u8 pad_f2[0x396];
    s32 unk_488;
    s32 unk_48c;
    u8 pad_490[0x4a0];
    s32 unk_930;
} Unk2;

typedef struct {
    u8 pad_0[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 pad_0[0x18];
    u8 *unk_18;
    u8 *unk_1c;
} Obj;

typedef struct {
    u32 w[3];
} T3;

u8 *func_02015d64(u32 a, u32 b);
void func_02042854(u8 *p);
s32 func_02040934(u8 *p, u32 a);
u32 func_02031a64(u8 *p);
s32 func_0202c748(u8 *p, u32 a);
u8 func_02032b7c(u8 *p);
s32 func_01ffda04(s32 a);
void func_0204a48c(s32 a);
u8 *func_0203e8b8(u8 *p);
void func_02047c30(u8 *p, u32 a);
u8 *func_0206baec(void);
void func_0206b570(u32 a, u32 b);
void func_0204bce8(u32 a);
void func_0203921c(u8 *p);

void func_020168b0(Unk2 *param_1) {
    s32 bVar1;
    s32 bVar3;
    u8 bVar4;
    s32 iVar5;
    s32 iVar6;
    s32 iLoop;
    u32 uVar7;
    s16 *psVar11;
    u32 *puVar10;
    Unk1 *q;

    bVar1 = 0;
    q     = (Unk1 *) func_02015d64(0xc, 0);
    if ((u8 *) q != 0) {
        psVar11 = (s16 *) (((Obj *) data_0214a66c)->unk_18 + (s16) q->unk_20 * 0x24);
        if (psVar11 != 0) {
            puVar10 = (u32 *) (((Obj *) data_0214a66c)->unk_1c + (s16) (*psVar11 + param_1->unk_488) * 0x44);
            if (puVar10 != 0) {
                param_1->unk_48c = param_1->unk_48c + 32;
                {
                    s32 fa           = param_1->unk_930;
                    s32 fd           = (s32) puVar10[1] - fa;
                    param_1->unk_930 = fa + (s32) (((s64) fd * (s64) param_1->unk_48c + 0x800) >> 12);
                }
                *(T3 *) ((u8 *) param_1 + 0x26c) = *(T3 *) puVar10;
                func_02042854((u8 *) param_1);
                {
                    u32 k102 = 0x102;
                    iVar5    = func_02040934((u8 *) param_1, k102);
                }
                iVar6 = (s32) func_02031a64((u8 *) param_1);
                if (iVar5 < iVar6 * 0x24) {
                    param_1->unk_488 = param_1->unk_488 + 1;
                    param_1->unk_48c = 0;
                    if (puVar10[9] == 1) {
                        u8 *pq                = func_0206baec() + 136;
                        ((Unk3 *) pq)->unk_6c = 1;
                        func_0206b570(0xd, (u32) (s16) param_1->unk_88);
                    }
                    if (param_1->unk_488 >= (s32) psVar11[1]) {
                        bVar1 = 1;
                    }
                }
            }
        }
    }
    param_1->unk_c0 &= ~16;
    uVar7 = (u32) param_1->unk_f0;
    if (uVar7 != 0x6f) {
        bVar3 = func_0202c748((u8 *) param_1, 0x4d);
        uVar7 = (u32) bVar3;
        if (uVar7 == 0) {
            bVar4 = func_02032b7c((u8 *) param_1);
            uVar7 = (u32) bVar4;
        }
    }
    if (bVar1 != 0) {
        param_1->unk_930 = 0;
        param_1->unk_cc &= ~1;
        param_1->unk_c0 |= 16;
        func_02032b7c((u8 *) param_1);
        iLoop = 0;
        do {
            iVar6 = func_01ffda04(iLoop);
            if (iVar6 != 0) {
                func_0204a48c(iVar6);
            }
            iLoop = (s8) (iLoop + 1);
        } while (iLoop < 3);
        if (func_0203e8b8((u8 *) param_1) != 0) {
            func_02047c30((u8 *) param_1, 0x47a);
            return;
        }
        {
            u32 t1 = param_1->unk_cc & ~2u;
            u8 *pb = (u8 *) ((u8 *) param_1 + 0xcc);
            *pb    = (u8) t1;
            param_1->unk_cc &= ~4;
        }
        func_0204bce8((u32) (s16) param_1->unk_88);
        func_0206b570(1, (u32) -1);
        {
            u8 *pq                = func_0206baec() + 136;
            ((Unk3 *) pq)->unk_6c = 0;
        }
        func_0203921c((u8 *) param_1);
        return;
    }
}
