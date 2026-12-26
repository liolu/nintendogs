#include "m2c.h"

typedef struct {
    u16 unk_00;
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
void func_020a7460(void *arg0);
void func_020af294(void *arg0);
void func_01ffdb08(s32 arg0);
void func_02079cd4(u32 *arg0) {
    Obj *rs;
    Unk1 *info;
    u8 *c;
    u16 *entry;
    Unk2 *node;
    u32 off;
    u32 *p;
    u32 *q;

    rs    = (Obj *) data_021510bc;
    info  = (Unk1 *) (rs->unk_d4);
    c     = rs->unk_00;
    entry = (u16 *) ((u8 *) info + info->unk_06);
    node  = (Unk2 *) ((u8 *) entry + *entry * c[1]);
    off   = node->unk_04;
    p     = (u32 *) ((u8 *) info + off);
    if (((Unk3 *) p)->unk_00 & 1) {
        arg0[0] |= 4;
        return;
    }
    arg0[0x13] = p[1];
    q          = p + 1;
    arg0[0x14] = q[1];
    arg0[0x15] = q[2];
}
