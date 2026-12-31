/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021074b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0213bacc;

typedef struct {
    u8 pad_0[0x8];
    u32 unk_08;
    u32 unk_0c;
} Unk2;

typedef struct {
    u8 pad_0[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 pad_0[0x1c];
    u8 *unk_1c;
    u8 pad_20[0x4];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 pad_30[0x4];
    s32 unk_34;
    s32 unk_38;
    u8 pad_3c[0x38];
    s32 unk_74;
    u8 pad_78[0x8];
    u8 *unk_80;
    u8 pad_84[0x4];
    u32 unk_88;
    u32 unk_8c;
} Obj;

extern void func_0208f828(void);
extern u8 *func_020c5468(s32 a, s32 b, s32 c);
extern void func_02078b34(s32 a, s32 b, s32 c);
extern void func_020038a4(u32 *a, s32 b, s32 c);
extern u32 func_02078794(u32 *a, s32 b);
extern void func_020c53b4(s32 a, s32 b, s32 c);
extern void func_020c51c4(s32 a, s32 b);
extern void func_020c5314(s32 a, s32 b, s32 c);
extern void func_020c3dd0(u8 *a, s32 b);
extern s32 func_020d6f5c(void);
extern void func_020c4ea4(s32 a, s32 b);
extern void func_020c4ef0(s32 a, s32 b);
extern u32 func_020c3bcc(s32 a);
extern void func_020c519c(s32 a, s32 b);

static inline u32 SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
    return v;
}

static inline u32 SwapRet2(u8 *p, u32 v) {
    u32 r;
    *(u8 *) p = (u8) v;
    return r;
}

void func_0208f1e8(s32 *param_1, s32 param_2) {
    u8 *puVar4;
    u8 *puVar8;
    s32 iVar7;
    u32 uVar5;
    u32 uVar6;
    u32 auStack_28[5];

    if (*(s32 *) (*(u8 **) &data_02153704 + 0x18) != 0) {
        puVar4 = func_020c5468((s32) param_1, 0x90, *(s32 *) (*(u8 **) &data_02153704 + 0x18));
        func_020038a4(auStack_28, (s32) param_1, 4);
        ((Obj *) puVar4)->unk_88                   = 1;
        uVar5                                      = func_02078794(auStack_28, *(s32 *) (((Obj *) puVar4)->unk_1c + 8));
        ((Obj *) puVar4)->unk_8c                   = uVar5;
        *(u32 *) (((Obj *) puVar4)->unk_1c + 0x3c) = ((Obj *) puVar4)->unk_8c;
        if (*(s32 *) (*(u8 **) &data_02153704 + 0x20) != 0) {
            func_020c53b4((s32) puVar4, (s32) param_1, 1);
            func_020c51c4((s32) puVar4, *(s32 *) (*(u8 **) &data_02153704 + 0x20));
            iVar7 = ((Obj *) puVar4)->unk_74;
            SwapByte(1, (u8 *) (iVar7 + 0x14));
            ((Unk1 *) iVar7)->unk_1c = 0;
        }
        if (*(s32 *) (*(u8 **) &data_02153704 + 0x24) != 0) {
            func_020c5314((s32) puVar4, (s32) param_1, 1);
            puVar8 = ((Obj *) puVar4)->unk_80;
            func_020c3dd0(puVar8, *(s32 *) (*(u8 **) &data_02153704 + 0x24));
            SwapByte(1, puVar8);
            iVar7 = func_020d6f5c();
            if (iVar7 == 3) {
                ((Unk2 *) puVar8)->unk_0c = 0x1000;
            }
            ((Unk2 *) puVar8)->unk_08 = 0;
        }
        func_020c4ea4((s32) puVar4, (s32) func_0208f828);
        uVar5                    = *(u32 *) (*(u8 **) &data_02153704 + 8);
        ((Obj *) puVar4)->unk_24 = uVar5;
        ((Obj *) puVar4)->unk_28 = uVar5;
        ((Obj *) puVar4)->unk_2c = uVar5;
        ((Obj *) puVar4)->unk_34 = -(s32) data_0213bacc;
        iVar7                    = ((Obj *) puVar4)->unk_38 + *(s32 *) (*(u8 **) &data_02153704 + 0x10);
        ((Obj *) puVar4)->unk_38 = iVar7;
        func_020c4ef0(param_2, (s32) puVar4);
        uVar6 = func_020c3bcc(3);
        func_020c519c((s32) puVar4, uVar6);
        *(u32 *) (*(u8 **) &data_02153704) = (u32) puVar4;
    }
    iVar7 = *(s32 *) (*(u8 **) &data_02153704 + 0x1c);
    if (iVar7 != 0) {
        puVar4 = func_020c5468((s32) param_1, 0x88, iVar7);
        func_020c4ef0(param_2, (s32) puVar4);
    }
}
