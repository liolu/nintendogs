/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020a7134 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_02142330;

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

extern void func_020a79ec(void);
extern u8 *func_0208f8b8(s32 a, s32 b, s32 c);
extern void func_0207880c(s32 a, s32 b, s32 c);
extern void func_02003918(u32 *a, s32 b, s32 c);
extern u32 func_0207846c(u32 *a, s32 b);
extern void func_0208f804(s32 a, s32 b, s32 c);
extern void func_0208f614(s32 a, s32 b);
extern void func_0208f764(s32 a, s32 b, s32 c);
extern void func_0208e220(u8 *a, s32 b);
extern s32 func_020e92a4(void);
extern void func_0208f2f4(s32 a, s32 b);
extern void func_0208f340(s32 a, s32 b);
extern u32 func_0208e01c(s32 a);
extern void func_0208f5ec(s32 a, s32 b);

static inline u32 SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
    return v;
}

static inline u32 SwapRet2(u8 *p, u32 v) {
    u32 r;
    *(u8 *) p = (u8) v;
    return r;
}

void func_020a72d4(s32 *param_1, s32 param_2) {
    u8 *puVar4;
    u8 *puVar8;
    s32 iVar7;
    u32 uVar5;
    u32 uVar6;
    u32 auStack_28[5];

    if (*(s32 *) (*(u8 **) &data_0215928c + 0x18) != 0) {
        puVar4 = func_0208f8b8((s32) param_1, 0x90, *(s32 *) (*(u8 **) &data_0215928c + 0x18));
        if (*(u16 *) (*(u8 **) &data_0215928c + 6) == 0x1f) {
            func_0207880c(*(s32 *) (((Obj *) puVar4)->unk_1c + 8), 1, 0x3f000000);
            func_0207880c(*(s32 *) (((Obj *) puVar4)->unk_1c + 8), 1, 0x1f0000);
        }
        func_02003918(auStack_28, (s32) param_1, 4);
        ((Obj *) puVar4)->unk_88                   = 1;
        uVar5                                      = func_0207846c(auStack_28, *(s32 *) (((Obj *) puVar4)->unk_1c + 8));
        ((Obj *) puVar4)->unk_8c                   = uVar5;
        *(u32 *) (((Obj *) puVar4)->unk_1c + 0x3c) = ((Obj *) puVar4)->unk_8c;
        if (*(s32 *) (*(u8 **) &data_0215928c + 0x20) != 0) {
            func_0208f804((s32) puVar4, (s32) param_1, 1);
            func_0208f614((s32) puVar4, *(s32 *) (*(u8 **) &data_0215928c + 0x20));
            iVar7 = ((Obj *) puVar4)->unk_74;
            if (*(u16 *) (*(u8 **) &data_0215928c + 6) == 0x1b) {
                SwapByte(1, (u8 *) (iVar7 + 0x14));
                ((Unk1 *) iVar7)->unk_1c = 0;
            } else {
                SwapByte(0, (u8 *) (iVar7 + 0x14));
            }
        }
        if (*(s32 *) (*(u8 **) &data_0215928c + 0x24) != 0) {
            func_0208f764((s32) puVar4, (s32) param_1, 1);
            puVar8 = ((Obj *) puVar4)->unk_80;
            func_0208e220(puVar8, *(s32 *) (*(u8 **) &data_0215928c + 0x24));
            SwapByte(1, puVar8);
            iVar7 = func_020e92a4();
            if (iVar7 == 3) {
                ((Unk2 *) puVar8)->unk_0c = 0x1000;
            }
            ((Unk2 *) puVar8)->unk_08 = 0;
        }
        func_0208f2f4((s32) puVar4, (s32) func_020a79ec);
        uVar5                    = *(u32 *) (*(u8 **) &data_0215928c + 8);
        ((Obj *) puVar4)->unk_24 = uVar5;
        ((Obj *) puVar4)->unk_28 = uVar5;
        ((Obj *) puVar4)->unk_2c = uVar5;
        ((Obj *) puVar4)->unk_34 = -(s32) data_02142330;
        iVar7                    = ((Obj *) puVar4)->unk_38 + *(s32 *) (*(u8 **) &data_0215928c + 0x10);
        ((Obj *) puVar4)->unk_38 = iVar7;
        func_0208f340(param_2, (s32) puVar4);
        uVar6 = func_0208e01c(3);
        func_0208f5ec((s32) puVar4, uVar6);
        *(u32 *) (*(u8 **) &data_0215928c) = (u32) puVar4;
    }
    iVar7 = *(s32 *) (*(u8 **) &data_0215928c + 0x1c);
    if (iVar7 != 0) {
        puVar4 = func_0208f8b8((s32) param_1, 0x88, iVar7);
        func_0208f340(param_2, (s32) puVar4);
        uVar6 = func_0208e01c(3);
        func_0208f5ec((s32) puVar4, uVar6);
        iVar7 = *(s32 *) (*(u8 **) &data_0215928c + 0x28);
        if (iVar7 == 0) {
            (u32) iVar7;
            return;
        }
        func_0208f804((s32) puVar4, (s32) param_1, 1);
        func_0208f614((s32) puVar4, *(s32 *) (*(u8 **) &data_0215928c + 0x28));
        SwapRet2((u8 *) ((Obj *) puVar4)->unk_74 + 0x14, 0);
        return;
    }
}
