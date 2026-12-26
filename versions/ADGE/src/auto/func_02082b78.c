/* compiler: 1.2/base */
/* func_02082b08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_34[0x4];
    u32 unk_38;
} Obj;

typedef struct {
    u16 lo : 5;
    u16 mid : 5;
    u16 hi : 6;
} Attr16;

extern u8 data_02124e68[];
extern u32 data_0213ce40[];
extern u32 data_0213ce38[];

extern void func_02067010(u32 *a, s32 b, s32 c, s32 d);
extern void func_020670dc(s32 *a, u32 *b, u32 *c);
extern void func_0206a4c8(u32 x);
extern void func_0206a4ac(u32 *x);

u32 func_02082b78(Obj *p1, Unk1 *p2) {
    u32 buf[36];
    u32 w30;
    u32 uVar6;
    u32 uVar7;
    u32 uVar4;
    s32 iv3;
    s32 k2;
    Attr16 *fp;
    u32 ret;

    fp                   = (Attr16 *) ((u8 *) p2 + 0x40);
    w30                  = p1->unk_30;
    iv3                  = (s32) (fp->lo * (fp->mid + 1)) >> 5;
    *(vu32 *) 0x040004a4 = (fp->hi << 24) | (w30 | 0xc0) | (iv3 << 16);
    ret                  = *(vu32 *) 0x040004a4;
    if (iv3 == 0) {
        return ret;
    }
    iv3 = p2->unk_36 >> 4;
    k2  = iv3 * 2;
    ((void (*)(s32, s32,
               u32 *)) data_0213ce40[((*(u32 *) (*(u8 **) (*(u8 **) ((*(u8 **) (((u8 *) p1) + 0x34)) + 0x18)))) << 13) >> 30])(
        *(s16 *) (data_02124e68 + k2 * 2), *(s16 *) (data_02124e68 + (k2 + 1) * 2), buf + 12);
    uVar7 = p2->unk_30;
    uVar4 =
        ((s32) (((s64) ((s32) uVar7) * (*(s16 *) ((*(u8 **) (*(u8 **) ((*(u8 **) (((u8 *) p1) + 0x34)) + 0x18))) + 0x30)) + 0x800) >>
                12));
    uVar6 = (*(u32 *) ((*(u8 **) (*(u8 **) ((*(u8 **) (((u8 *) p1) + 0x34)) + 0x18))) + 0x44) << 1) >> 29;
    switch (uVar6) {
        case 0:
            uVar6 = p2->unk_34;
            uVar4 = ((s32) (((s64) ((s32) uVar4) * ((s32) uVar6) + 0x800) >> 12));
            uVar7 = ((s32) (((s64) ((s32) uVar7) * ((s32) uVar6) + 0x800) >> 12));
            break;
        case 1:
            uVar4 = ((s32) (((s64) ((s32) uVar4) * (p2->unk_34) + 0x800) >> 12));
            break;
        case 2:
            uVar6 = p2->unk_34;
            uVar7 = ((s32) (((s64) ((s32) uVar7) * ((s32) uVar6) + 0x800) >> 12));
            break;
    }
    func_02067010(buf + 24, uVar4, uVar7, uVar7);
    func_020670dc((s32 *) (buf + 24), buf + 12, buf);
    buf[9]  = p2->unk_14 + p2->unk_08;
    buf[10] = p2->unk_18 + p2->unk_0c;
    buf[11] = p2->unk_1c + p2->unk_10;
    func_0206a4c8(p1->unk_38);
    func_0206a4ac(buf);
    uVar4 = *(u16 *) ((*(u8 **) (((u8 *) p1) + 0x34)) + 0x5a);
    uVar6 = p2->unk_3a;
    *(vu32 *) 0x04000480 =
        (u16) ((((s32) ((uVar6 & 0x1f) * (uVar4 & 0x1f))) >> 5) | ((((s32) ((uVar6 & 0x3e0) * (uVar4 & 0x3e0))) >> 15) << 5) |
               ((((s32) ((uVar6 & 0x7c00) * (uVar4 & 0x7c00))) >> 25) << 10));
    return ((u32(*)(u8, u8)) data_0213ce38[((*(u32 *) (*(u8 **) (*(u8 **) ((*(u8 **) (((u8 *) p1) + 0x34)) + 0x18)))) << 12) >> 31])(
        (u8) ((*(u32 *) ((*(u8 **) (*(u8 **) ((*(u8 **) (((u8 *) p1) + 0x34)) + 0x18))) + 0x44) << 6) >> 30),
        (u8) ((*(u32 *) ((*(u8 **) (*(u8 **) ((*(u8 **) (((u8 *) p1) + 0x34)) + 0x18))) + 0x44) << 4) >> 30));
}
