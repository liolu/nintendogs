/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020d1988 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x60];
    u32 unk_60;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x2];
    s32 unk_08;
} Obj;

extern u32 data_02153720;
extern u32 data_0214affc;
extern void func_02108158(u32 a);
extern u32 func_020619e4(void);
extern s16 func_02108110(void);
extern void func_02108124(u32 a);
extern u32 func_0210816c(void);
extern void func_021080fc(u32 a);
extern u32 func_0210817c(void);
extern s32 func_02106e88(s32 a);
extern s32 func_02106910(void);
extern void func_02118e54(u8 *p, u32 a, u32 b, u32 c);
extern void func_02118e48(u8 *p);

void func_0211ae0c(Unk2 *param_1) {
    s16 sVar1;
    u32 uVar2;
    u32 uVar3;
    s32 iVar4;
    s32 iVar5;
    Obj *r4;

    r4 = (Obj *) ((u8 *) param_1 + 96);
    func_02108158(2);
    r4->unk_04 = r4->unk_04 - 1;
    if (r4->unk_04 <= 0) {
        uVar2 = func_020619e4();
        sVar1 = func_02108110();
        func_02108124((u16) (sVar1 + 0x8000));
        if ((s32) uVar2 < 0x2aaa) {
            uVar3 = func_0210816c();
            func_021080fc(uVar3);
        } else if ((s32) uVar2 < 0x3fff) {
            iVar5 = func_0210816c();
            iVar4 = func_0210817c();
            func_021080fc((u32) ((iVar5 + iVar4) / 2));
        } else {
            uVar3 = func_0210817c();
            func_021080fc(uVar3);
        }
        iVar5 = func_02106e88(*(s16 *) (*(u8 **) &data_02153720 + 0x7c));
        if (iVar5 == 0) {
            goto Lc;
        }
        if (iVar5 != 1) {
            goto Ld2;
        }
    Lc:
        if (func_02106910() != 0) {
            uVar3 = 3;
            goto Le;
        }
    Ld2:
        uVar3 = 2;
    Le:
        func_02118e54((u8 *) param_1, uVar3, -1, 0);
        func_02118e48((u8 *) param_1);
        r4->unk_04 = 0x4b0;
    }
    if ((u16) (*(u16 *) &data_0214affc & 0x2fff) == 0 && *(s32 *) (*(u8 **) &data_02153720 + 0x34) == -1) {
        return;
    }
    {
        Unk1 *q;
        q         = (Unk1 *) ((__typeof__((u8 *) q)) ((u32) (u8 *) param_1 + (96)));
        q->unk_08 = 0;
    }
    param_1->unk_60 = 0x4b0;
    if (r4->unk_08 == 1) {
        iVar5 = func_02106e88(*(s16 *) (*(u8 **) &data_02153720 + 0x7c));
        if (iVar5 == 0) {
            goto Sc;
        }
        if (iVar5 != 1) {
            goto Sd2;
        }
    Sc:
        if (func_02106910() != 0) {
            uVar3 = 3;
            goto Se;
        }
    Sd2:
        uVar3 = 2;
    Se:
        func_02118e54((u8 *) param_1, uVar3, -1, 0);
    }
}
