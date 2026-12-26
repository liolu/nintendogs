/* compiler: 1.2/base */
/* func_02082878 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
    u8 unk_20[0x10];
    u32 unk_30;
    s16 unk_34;
    u16 unk_36;
    u8 unk_38[0x2];
    u16 unk_3a;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u8 *unk_34;
    u32 unk_38;
} Obj;

extern u8 data_02124e68[];
extern u8 data_0213ce40[];
extern u8 data_0213ce38[];
extern void func_02067010(u32 *a, u32 b, u32 c, u32 d);
extern void func_020670dc(u32 *a, u32 *b, u32 *c);
extern void func_0206a4c8(u32 a);
extern void func_0206a4ac(u32 *a);

typedef struct {
    u16 f0 : 5;
    u16 f1 : 5;
    u16 f2 : 6;
} Attr16;
typedef struct {
    u16 g0 : 9;
    u16 g1 : 2;
    u16 g2 : 1;
    u16 g3 : 4;
} Hdr16;
typedef struct {
    u32 h0 : 2;
    u32 h1 : 2;
    u32 h2 : 28;
} Hdr32;

u32 func_020828e8(Obj *param_1, Unk1 *param_2) {
    u32 buf[36];
    s32 iVar3;
    s32 k;
    s32 uVar4;
    s32 uVar7;
    u32 sel;
    s32 v;
    u16 *puVar5;
    u32 w;
    u32 rv;

    w                   = param_1->unk_30;
    iVar3               = (s32) (((Attr16 *) ((u8 *) param_2 + 0x40))->f0 * (((Attr16 *) ((u8 *) param_2 + 0x40))->f1 + 1)) >> 5;
    *(u32 *) 0x040004a4 = (((Attr16 *) ((u8 *) param_2 + 0x40))->f2 << 24) | (w | 0xc0) | ((u32) iVar3 << 16);
    rv                  = *(vu32 *) 0x040004a4;
    if (iVar3 == 0) {
        return rv;
    }
    k = ((s32) param_2->unk_36 >> 4) * 2;
    ((void (*)(s32, s32, u32 *))(
        *(u32 *) (data_0213ce40 + ((Hdr16 *) (*(u16 **) ((*(u8 **) (*(u8 **) (((u8 *) param_1) + 0x34) + 0x18)) + 0x14)))->g1 * 4)))(
        ((s16 *) data_02124e68)[k], ((s16 *) data_02124e68)[k + 1], buf + 12);
    uVar7 = param_2->unk_30;
    uVar4 = ((s32) (((s64) uVar7 * (*(s16 *) ((*(u8 **) (*(u8 **) (*(u8 **) (((u8 *) param_1) + 0x34) + 0x18))) + 0x30)) + 0x800) >>
                    12));
    sel   = (*(u32 *) ((*(u8 **) (*(u8 **) (*(u8 **) (((u8 *) param_1) + 0x34) + 0x18))) + 0x44) << 1) >> 29;
    if (sel == 0) {
        goto L0;
    }
    if (sel == 1) {
        goto L1;
    }
    if (sel != 2) {
        goto JOIN;
    }
    goto L2;
L0:
    v     = param_2->unk_34;
    uVar4 = ((s32) (((s64) uVar4 * (v) + 0x800) >> 12));
    uVar7 = ((s32) (((s64) uVar7 * (v) + 0x800) >> 12));
    goto JOIN;
L1:
    uVar4 = ((s32) (((s64) uVar4 * (param_2->unk_34) + 0x800) >> 12));
    goto JOIN;
L2:
    uVar7 = ((s32) (((s64) uVar7 * (param_2->unk_34) + 0x800) >> 12));
JOIN:
    func_02067010(buf + 24, uVar4, uVar7, uVar7);
    func_020670dc(buf + 12, buf + 24, buf);
    buf[9]  = param_2->unk_14 + param_2->unk_08;
    buf[10] = param_2->unk_18 + param_2->unk_0c;
    buf[11] = param_2->unk_1c + param_2->unk_10;
    func_0206a4c8(param_1->unk_38);
    func_0206a4ac(buf);
    *(vu32 *) 0x04000480 =
        (u16) (((s32) (((param_2->unk_3a) & 0x1f) * ((*(u16 *) (param_1->unk_34 + 0x5a)) & 0x1f)) >> 5) |
               (((s32) (((param_2->unk_3a) & 0x3e0) * ((*(u16 *) (param_1->unk_34 + 0x5a)) & 0x3e0)) >> 15)
                << 5) |
               (((s32) (((param_2->unk_3a) & 0x7c00) * ((*(u16 *) (param_1->unk_34 + 0x5a)) & 0x7c00)) >>
                 25)
                << 10));
    puVar5 = (*(u16 **) ((*(u8 **) (*(u8 **) (((u8 *) param_1) + 0x34) + 0x18)) + 0x14));
    return ((u32(*)(u8, u8))(*(u32 *) (data_0213ce38 + ((Hdr16 *) puVar5)->g2 * 4)))((u8) ((Hdr32 *) (puVar5 + 8))->h0,
                                                                                     (u8) ((Hdr32 *) (puVar5 + 8))->h1);
}
