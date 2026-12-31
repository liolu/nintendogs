/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02016b94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u32 unk_930;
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
    u32 a;
    u32 b;
    u32 c;
} Tri3;

extern u8 *func_02015d64(s32 a, s32 b);
extern u8 *func_0206baec(void);
extern void func_0206b570(s32 a, s32 b);
extern void func_02042854(u8 *p);
extern s32 func_02040934(u8 *p, s32 a);
extern s32 func_02031a64(u8 *p);
extern s32 func_0202c748(u8 *p, s32 a);
extern s32 func_02032b7c(u8 *p);
extern void func_0200d5a0(s32 a);
extern void func_02047c30(u8 *p, s32 a);
extern void func_0204be94(s32 a);

void func_02016af4(Unk2 *param_1) {
    s32 bVar1;
    u32 old918;
    s32 diff;
    Unk1 *iVar5;
    s32 iVar6;
    s32 r8;
    s16 *psVar11;
    u32 *puVar10;
    Unk3 *q;

    bVar1 = 0;
    iVar5 = (Unk1 *) ((s32) func_02015d64(13, 0));
    if ((s32) iVar5 != 0) {
        psVar11 = (s16 *) (((Obj *) data_0214a66c)->unk_18 + (s16) iVar5->unk_20 * 36);
        if (psVar11 != 0) {
            puVar10 = (u32 *) (((Obj *) data_0214a66c)->unk_1c + (s16) (*psVar11 + param_1->unk_488) * 68);
            if (puVar10 != 0) {
                param_1->unk_48c                   = param_1->unk_48c + 0x20;
                old918                             = param_1->unk_930;
                diff                               = (s32) (puVar10[1] - old918);
                param_1->unk_930                   = old918 + (u32) (((s64) diff * (s64) param_1->unk_48c + 0x800) >> 12);
                *(Tri3 *) ((u8 *) param_1 + 0x26c) = *(Tri3 *) puVar10;
                func_02042854((u8 *) param_1);
                iVar5 = (Unk1 *) func_02040934((u8 *) param_1, 0x102);
                iVar6 = func_02031a64((u8 *) param_1);
                r8    = (s32) iVar5;
                if (r8 < iVar6 * 36) {
                    param_1->unk_488 = param_1->unk_488 + 1;
                    param_1->unk_48c = 0;
                    switch (puVar10[9]) {
                        case 1:
                            q         = (Unk3 *) (func_0206baec() + 136);
                            q->unk_6c = 1;
                            func_0206b570(0xd, (s8) param_1->unk_88);
                            param_1->unk_cc = param_1->unk_cc | 1;
                            break;
                        case 2:
                            func_0206b570(1, -1);
                            q         = (Unk3 *) (func_0206baec() + 136);
                            q->unk_6c = 0;
                            break;
                    }
                    if (param_1->unk_488 >= psVar11[1]) {
                        bVar1 = 1;
                    }
                }
            }
        }
    }
    param_1->unk_c0 = param_1->unk_c0 & ~16;
    if (param_1->unk_f0 != 0x6f) {
        if (func_0202c748((u8 *) param_1, 0x4d) == 0) {
            func_02032b7c((u8 *) param_1);
        }
    }
    if (bVar1 == 0) {
        return;
    }
    func_0200d5a0(0x3c);
    func_02032b7c((u8 *) param_1);
    func_02047c30((u8 *) param_1, 0x479);
    if (*(u16 *) data_021554b0 != 0) {
        return;
    }
    func_0204be94((s8) param_1->unk_88);
}
