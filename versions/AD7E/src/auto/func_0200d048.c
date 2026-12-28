/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0200d058 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    s32 unk_918;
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
    u32 w[3];
} T3;

u8 *func_0200c508(u32 a, u32 b);
void func_0203949c(u8 *p);
s32 func_020374c0(u8 *p, u32 a);
u32 func_02028194(u8 *p);
s32 func_02022e84(u8 *p, u32 a);
u8 func_02029574(u8 *p);
s32 func_01ffdb08(s32 a);
void func_020411d8(s32 a);
u8 *func_0203548c(u8 *p);
void func_0203e978(u8 *p, u32 a);
u8 *func_02091328(void);
void func_02090d78(u32 a, u32 b);
void func_02042a48(u32 a);
void func_0202fd30(u8 *p);

void func_0200d048(Unk2 *param_1) {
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
    q     = (Unk1 *) func_0200c508(0xc, 0);
    if ((u8 *) q != 0) {
        psVar11 = (s16 *) (((Obj *) data_0214fb80)->unk_18 + (s16) q->unk_20 * 0x24);
        if (psVar11 != 0) {
            puVar10 = (u32 *) (((Obj *) data_0214fb80)->unk_1c + (s16) (*psVar11 + param_1->unk_464) * 0x44);
            if (puVar10 != 0) {
                param_1->unk_468 = param_1->unk_468 + 32;
                {
                    s32 fa           = param_1->unk_918;
                    s32 fd           = (s32) puVar10[1] - fa;
                    param_1->unk_918 = fa + (s32) (((s64) fd * (s64) param_1->unk_468 + 0x800) >> 12);
                }
                *(T3 *) ((u8 *) param_1 + 0x26c) = *(T3 *) puVar10;
                func_0203949c((u8 *) param_1);
                {
                    u32 k102 = 0x102;
                    iVar5    = func_020374c0((u8 *) param_1, k102);
                }
                iVar6 = (s32) func_02028194((u8 *) param_1);
                if (iVar5 < iVar6 * 0x24) {
                    param_1->unk_464 = param_1->unk_464 + 1;
                    param_1->unk_468 = 0;
                    if (puVar10[9] == 1) {
                        u8 *pq                = func_02091328() + 136;
                        ((Unk3 *) pq)->unk_6c = 1;
                        func_02090d78(0xf, (u32) (s16) param_1->unk_88);
                    }
                    if (param_1->unk_464 >= (s32) psVar11[1]) {
                        bVar1 = 1;
                    }
                }
            }
        }
    }
    param_1->unk_b0 &= ~16;
    uVar7 = (u32) param_1->unk_f0;
    if (uVar7 != 0x6f) {
        bVar3 = func_02022e84((u8 *) param_1, 0x4d);
        uVar7 = (u32) bVar3;
        if (uVar7 == 0) {
            bVar4 = func_02029574((u8 *) param_1);
            uVar7 = (u32) bVar4;
        }
    }
    if (bVar1 != 0) {
        param_1->unk_918 = 0;
        param_1->unk_b5 &= ~1;
        param_1->unk_b0 |= 16;
        func_02029574((u8 *) param_1);
        iLoop = 0;
        do {
            iVar6 = func_01ffdb08(iLoop);
            if (iVar6 != 0) {
                func_020411d8(iVar6);
            }
            iLoop = (s8) (iLoop + 1);
        } while (iLoop < 3);
        if (func_0203548c((u8 *) param_1) != 0) {
            func_0203e978((u8 *) param_1, 0x47b);
            return;
        }
        {
            u32 t1 = param_1->unk_b5 & ~2u;
            u8 *pb = (u8 *) ((u8 *) param_1 + 0xb5);
            *pb    = (u8) t1;
            param_1->unk_b5 &= ~4;
        }
        func_02042a48((u32) (s16) param_1->unk_88);
        func_02090d78(1, (u32) -1);
        {
            u8 *pq                = func_02091328() + 136;
            ((Unk3 *) pq)->unk_6c = 0;
        }
        func_0202fd30((u8 *) param_1);
        return;
    }
}
