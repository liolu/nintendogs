/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0200d21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    u32 unk_6c;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x27];
    u8 unk_b0;
    u8 unk_b1[0x4];
    u8 unk_b5;
    u8 unk_b6[0x3a];
    s16 unk_f0;
    u8 unk_f2[0x372];
    s32 unk_464;
    s32 unk_468;
    u8 unk_46c[0x4ac];
    u32 unk_918;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u8 *unk_1c;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Tri3;

extern u8 *func_0200c498(s32 a, s32 b);
extern u8 *func_020bc3c4(void);
extern void func_020bbe14(s32 a, s32 b);
extern void func_0203942c(u8 *p);
extern s32 func_02037450(u8 *p, s32 a);
extern s32 func_02028124(u8 *p);
extern s32 func_02022e14(u8 *p, s32 a);
extern s32 func_02029504(u8 *p);
extern void func_020a02d8(s32 a);
extern void func_0203e908(u8 *p, s32 a);
extern void func_02042b84(s32 a);

void func_0200d21c(Unk2 *param_1) {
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
    iVar5 = (Unk1 *) ((s32) func_0200c498(13, 0));
    if ((s32) iVar5 != 0) {
        psVar11 = (s16 *) (((Obj *) data_0214f45c)->unk_18 + (s16) iVar5->unk_20 * 36);
        if (psVar11 != 0) {
            puVar10 = (u32 *) (((Obj *) data_0214f45c)->unk_1c + (s16) (*psVar11 + param_1->unk_464) * 68);
            if (puVar10 != 0) {
                param_1->unk_468                   = param_1->unk_468 + 0x20;
                old918                             = param_1->unk_918;
                diff                               = (s32) (puVar10[1] - old918);
                param_1->unk_918                   = old918 + (u32) (((s64) diff * (s64) param_1->unk_468 + 0x800) >> 12);
                *(Tri3 *) ((u8 *) param_1 + 0x26c) = *(Tri3 *) puVar10;
                func_0203942c((u8 *) param_1);
                iVar5 = (Unk1 *) func_02037450((u8 *) param_1, 0x102);
                iVar6 = func_02028124((u8 *) param_1);
                r8    = (s32) iVar5;
                if (r8 < iVar6 * 36) {
                    param_1->unk_464 = param_1->unk_464 + 1;
                    param_1->unk_468 = 0;
                    switch (puVar10[9]) {
                        case 1:
                            q         = (Unk3 *) (func_020bc3c4() + 136);
                            q->unk_6c = 1;
                            func_020bbe14(0xf, (s8) param_1->unk_88);
                            param_1->unk_b5 = param_1->unk_b5 | 1;
                            break;
                        case 2:
                            func_020bbe14(1, -1);
                            q         = (Unk3 *) (func_020bc3c4() + 136);
                            q->unk_6c = 0;
                            break;
                    }
                    if (param_1->unk_464 >= psVar11[1]) {
                        bVar1 = 1;
                    }
                }
            }
        }
    }
    param_1->unk_b0 = param_1->unk_b0 & ~16;
    if (param_1->unk_f0 != 0x6f) {
        if (func_02022e14((u8 *) param_1, 0x4d) == 0) {
            func_02029504((u8 *) param_1);
        }
    }
    if (bVar1 == 0) {
        return;
    }
    func_020a02d8(0x3c);
    func_02029504((u8 *) param_1);
    func_0203e908((u8 *) param_1, 0x47a);
    if (*(u16 *) data_0215942c != 0) {
        return;
    }
    func_02042b84((s8) param_1->unk_88);
}
