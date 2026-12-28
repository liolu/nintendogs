#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
    s32 unk_78;
    u8 unk_7c[0x74];
    s32 unk_f0;
} Unk1;

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
} Obj;
void func_020fd60c();
s32 func_021232d0();
void func_020657dc();
void func_02127c70(Unk1 *arg0) {
    s32 r;
    s32 v;
    s32 t;

    if (((Obj *) data_0215ec98)->unk_ac == 2) {
        func_020fd60c(2, 2, 1);
        v = arg0->unk_f0;
        if (v == 0 || v == 7) {
            r = arg0->unk_74;
            t = *(u16 *) 0x4001048;
            t = (t & ~0x3F) | 6;
            t |= 0x20;
            *(u16 *) 0x4001048 = t;
            t                  = *(u16 *) 0x400104A;
            t                  = (t & ~0x3F) | 0x14;
            *(u16 *) 0x400104A = t;
            *(u16 *) 0x4001040 = 0xFF;
            t                  = (((-r) << 8) & 0xFF00) | 0xC4;
            *(u16 *) 0x4001044 = t;
            *(u32 *) 0x4001000 = (*(u32 *) 0x4001000 & ~0xE000) | 0x2000;
            v                  = arg0->unk_78;
            func_020657dc(0x4001050, 2, 4, v, 0x10 - v);
        } else {
            v                  = func_021232d0((s32) arg0);
            r                  = -0x20 - v % 0x50;
            *(u32 *) 0x4001000 = *(u32 *) 0x4001000 & ~0xE000;
            *(u16 *) 0x4001050 = 0;
        }
    } else {
        r = 0;
        func_020fd60c(2, 2, r);
        *(u32 *) 0x4001000 = *(u32 *) 0x4001000 & ~0xE000;
        *(u16 *) 0x4001050 = 0;
    }
    *(u32 *) 0x4001014 = (u32) (r << 16) & 0x1FF0000;
}
