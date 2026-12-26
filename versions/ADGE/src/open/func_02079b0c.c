#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 *unk_00;
    u8 unk_04[0xd0];
    u8 *unk_d4;
} Obj;
extern void *data_021510bc;
void func_0206cef0(void *arg0);
typedef struct {
    u32 unk00;
    u8 unk04[0x24];
    s32 unk28[9];
} UnkAnmObj;
void func_02079b0c(UnkAnmObj *arg0) {
    Obj *rs;
    Unk1 *info;
    u8 *c;
    u16 *entry;
    Unk2 *node;
    u32 off;
    u8 *p;
    u16 w;
    s16 *half;
    s32 A;
    s32 B;
    s32 idx;

    rs    = (Obj *) data_021510bc;
    info  = (Unk1 *) (rs->unk_d4);
    c     = rs->unk_00;
    entry = (u16 *) ((u8 *) info + info->unk_06);
    node  = (Unk2 *) ((u8 *) entry + *entry * c[1]);
    off   = node->unk_04;
    w     = *(u16 *) ((u8 *) info + off);
    p     = (u8 *) info + off;
    half  = (s16 *) (p + 4);
    if (!(w & 1)) {
        half += 6;
    }
    if (!(w & 2)) {
        if (w & 8) {
            A   = half[0];
            B   = half[1];
            idx = (w & 0xF0) >> 4;
            func_0206cef0(arg0->unk28);
            arg0->unk28[idx]                   = (*(u16 *) p & 0x100) ? -0x1000 : 0x1000;
            arg0->unk28[data_0212924c[idx][0]] = A;
            arg0->unk28[data_0212924d[idx][0]] = B;
            if (*(u16 *) p & 0x200) {
                B = -B;
            }
            arg0->unk28[data_0212924e[idx][0]] = B;
            if (*(u16 *) p & 0x400) {
                A = -A;
            }
            arg0->unk28[data_0212924f[idx][0]] = A;
        } else {
            arg0->unk28[0] = ((Unk3 *) p)->unk_02;
            arg0->unk28[1] = half[0];
            arg0->unk28[2] = half[1];
            arg0->unk28[3] = half[2];
            arg0->unk28[4] = half[3];
            arg0->unk28[5] = half[4];
            arg0->unk28[6] = half[5];
            arg0->unk28[7] = half[6];
            arg0->unk28[8] = half[7];
        }
        return;
    }
    arg0->unk00 |= 2;
}
