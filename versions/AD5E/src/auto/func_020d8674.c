/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020a7134 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_02144434;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u32 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x4];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0x4];
    s32 unk_34;
    s32 unk_38;
    u8 unk_3c[0x38];
    s32 unk_74;
    u8 unk_78[0x8];
    u8 *unk_80;
    u8 unk_84[0x4];
    u32 unk_88;
    u32 unk_8c;
} Obj;

extern void func_020d8d8c(void);
extern u8 *func_020caa6c(s32 a, s32 b, s32 c);
extern void func_020782bc(s32 a, s32 b, s32 c);
extern void func_02003908(u32 *a, s32 b, s32 c);
extern u32 func_02077f1c(u32 *a, s32 b);
extern void func_020ca9b8(s32 a, s32 b, s32 c);
extern void func_020ca7c8(s32 a, s32 b);
extern void func_020ca918(s32 a, s32 b, s32 c);
extern void func_020c93d4(u8 *a, s32 b);
extern s32 func_020f3a30(void);
extern void func_020ca4a8(s32 a, s32 b);
extern void func_020ca4f4(s32 a, s32 b);
extern u32 func_020c91d0(s32 a);
extern void func_020ca7a0(s32 a, s32 b);

static inline u32 SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
    return v;
}

static inline u32 SwapRet2(u8 *p, u32 v) {
    u32 r;
    *(u8 *) p = (u8) v;
    return r;
}

void func_020d8674(s32 *param_1, s32 param_2) {
    u8 *puVar4;
    u8 *puVar8;
    s32 iVar7;
    u32 uVar5;
    u32 uVar6;
    u32 auStack_28[5];

    if (*(s32 *) (*(u8 **) &data_02159e98 + 0x18) != 0) {
        puVar4 = func_020caa6c((s32) param_1, 0x90, *(s32 *) (*(u8 **) &data_02159e98 + 0x18));
        if (*(u16 *) (*(u8 **) &data_02159e98 + 6) == 0x1f) {
            func_020782bc(*(s32 *) (((Obj *) puVar4)->unk_1c + 8), 1, 0x3f000000);
            func_020782bc(*(s32 *) (((Obj *) puVar4)->unk_1c + 8), 1, 0x1f0000);
        }
        func_02003908(auStack_28, (s32) param_1, 4);
        ((Obj *) puVar4)->unk_88                   = 1;
        uVar5                                      = func_02077f1c(auStack_28, *(s32 *) (((Obj *) puVar4)->unk_1c + 8));
        ((Obj *) puVar4)->unk_8c                   = uVar5;
        *(u32 *) (((Obj *) puVar4)->unk_1c + 0x3c) = ((Obj *) puVar4)->unk_8c;
        if (*(s32 *) (*(u8 **) &data_02159e98 + 0x20) != 0) {
            func_020ca9b8((s32) puVar4, (s32) param_1, 1);
            func_020ca7c8((s32) puVar4, *(s32 *) (*(u8 **) &data_02159e98 + 0x20));
            iVar7 = ((Obj *) puVar4)->unk_74;
            if (*(u16 *) (*(u8 **) &data_02159e98 + 6) == 0x1b) {
                SwapByte(1, (u8 *) (iVar7 + 0x14));
                ((Unk1 *) iVar7)->unk_1c = 0;
            } else {
                SwapByte(0, (u8 *) (iVar7 + 0x14));
            }
        }
        if (*(s32 *) (*(u8 **) &data_02159e98 + 0x24) != 0) {
            func_020ca918((s32) puVar4, (s32) param_1, 1);
            puVar8 = ((Obj *) puVar4)->unk_80;
            func_020c93d4(puVar8, *(s32 *) (*(u8 **) &data_02159e98 + 0x24));
            SwapByte(1, puVar8);
            iVar7 = func_020f3a30();
            if (iVar7 == 3) {
                ((Unk2 *) puVar8)->unk_0c = 0x1000;
            }
            ((Unk2 *) puVar8)->unk_08 = 0;
        }
        func_020ca4a8((s32) puVar4, (s32) func_020d8d8c);
        uVar5                    = *(u32 *) (*(u8 **) &data_02159e98 + 8);
        ((Obj *) puVar4)->unk_24 = uVar5;
        ((Obj *) puVar4)->unk_28 = uVar5;
        ((Obj *) puVar4)->unk_2c = uVar5;
        ((Obj *) puVar4)->unk_34 = -(s32) data_02144434;
        iVar7                    = ((Obj *) puVar4)->unk_38 + *(s32 *) (*(u8 **) &data_02159e98 + 0x10);
        ((Obj *) puVar4)->unk_38 = iVar7;
        func_020ca4f4(param_2, (s32) puVar4);
        uVar6 = func_020c91d0(3);
        func_020ca7a0((s32) puVar4, uVar6);
        *(u32 *) (*(u8 **) &data_02159e98) = (u32) puVar4;
    }
    iVar7 = *(s32 *) (*(u8 **) &data_02159e98 + 0x1c);
    if (iVar7 != 0) {
        puVar4 = func_020caa6c((s32) param_1, 0x88, iVar7);
        func_020ca4f4(param_2, (s32) puVar4);
        uVar6 = func_020c91d0(3);
        func_020ca7a0((s32) puVar4, uVar6);
        iVar7 = *(s32 *) (*(u8 **) &data_02159e98 + 0x28);
        if (iVar7 == 0) {
            (u32) iVar7;
            return;
        }
        func_020ca9b8((s32) puVar4, (s32) param_1, 1);
        func_020ca7c8((s32) puVar4, *(s32 *) (*(u8 **) &data_02159e98 + 0x28));
        SwapRet2((u8 *) ((Obj *) puVar4)->unk_74 + 0x14, 0);
        return;
    }
}
