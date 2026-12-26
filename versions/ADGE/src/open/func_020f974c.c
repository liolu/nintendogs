#include "m2c.h"
#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u16 unk_0c;
    u8 unk_0e[0x2];
    s32 unk_10;
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x86];
    u16 unk_a6;
    u8 unk_a8[0x4];
    s32 unk_ac;
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
    s32 unk_bc;
    s32 unk_c0;
    s32 unk_c4;
    u8 unk_c8[0x30];
    s32 unk_f8;
    s32 unk_fc;
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    s32 unk_10c;
    s32 unk_110;
    s32 unk_114;
    s32 unk_118;
    s32 unk_11c;
    u8 unk_120[0xd4];
    void *unk_1f4;
    void *unk_1f8;
    u8 unk_1fc[0x18];
    void *unk_214;
} Obj;
void func_020a7924(void *, s16);
void *func_020038a8(void *, s32);
s32 func_0207837c(void *, void *);
void func_020ca7d8(void *, s16, void *);
void func_020f96c8();
void func_020f8eac();
void func_020f8e44();
void func_020f8ddc();
void func_020f974c(void *arg0, void *arg1, s32 arg2) {
    Obj *p = (Obj *) ((u8 *) arg0);
    Unk1 *q;

    func_020a7924((u8 *) p, (s16) arg2);
    p->unk_214 = func_020038a8(arg1, 0x18);
    p->unk_1f4 = func_020f96c8;
    p->unk_1f8 = func_020f8eac;
    q                      = (Unk1 *) ((u8 *) p->unk_214);
    p->unk_b0    = 0;
    p->unk_b4    = 0;
    p->unk_b8    = 0;
    p->unk_bc    = 0;
    p->unk_c0    = 0;
    p->unk_c4    = 0;
    q->unk_04     = 0;
    q->unk_08     = 0;
    q->unk_0c     = 0;
    q->unk_00     = 0;
    if (arg2 == 0x43) {
        p->unk_a6 = 1;
    }
    if (arg2 == 0x44) {
        p->unk_a6 = 0;
    }
    q->unk_10 = func_0207837c((u8 *) (*(u32 *) (p->unk_1c + 8) + 0x40), data_021315d0);
    q->unk_14 = func_0207837c((u8 *) (*(u32 *) (p->unk_1c + 8) + 0x40), data_021315e0);
    func_020ca7d8((u8 *) p, (s16) q->unk_10, func_020f8e44);
    func_020ca7d8((u8 *) p, (s16) q->unk_14, func_020f8ddc);
    p->unk_f8  = 0x14D2;
    p->unk_fc  = 0x668;
    p->unk_100 = 0xE6A;
    p->unk_104 = 0x14D2;
    p->unk_ac  = 0x7D0;
    p->unk_108 = 0x39A;
    p->unk_10c = 0x39A;
    p->unk_110 = 0x39A;
    p->unk_114 = 0xE6A0;
    p->unk_118 = 0x39A;
    p->unk_11c = 0x39A;
}
