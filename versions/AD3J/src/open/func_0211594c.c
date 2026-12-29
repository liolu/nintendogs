#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x2];
    s16 unk_06;
    u8 unk_08[0xc];
    s32 unk_14;
    u8 unk_18[0x4];
    u16 unk_1c;
    u8 unk_1e[0x36];
    s32 unk_54;
    s32 unk_58;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x17e];
    u8 *unk_214;
} Obj;
extern void func_0200b380(s32);
extern void func_02007e6c(s16);
extern void func_0200bb68(s16, s16);
extern void func_0200b920(void);
extern void func_02007dc8(void);
void func_0211594c(Obj *arg0) {
    Unk1 *p;
    u16 a;
    s16 t;
    s32 v;
    s32 d;

    p = (Unk1 *) (arg0->unk_214);
    a = p->unk_1c;
    if (a >= 0xEEF && a <= 0x20B6) {
        t = p->unk_06;
        v = (t * (s32) (a - 0xEEF)) / 4551;
        if (v >= 0 && v < t) {
            if (p->unk_02 == 2) {
                d = p->unk_14;
                if (d <= 0) {
                    d = -d;
                }
                if (d < 0x71C) {
                    if (p->unk_54 != 0) {
                        if (p->unk_58 == 0) {
                            return;
                        }
                        func_0200b380(0);
                        p->unk_58 = 0;
                    } else {
                        func_02007e6c(v);
                    }
                    return;
                }
            }
            if (p->unk_54 != 0) {
                func_0200bb68(arg0->unk_94, v);
            } else {
                func_02007e6c(v);
            }
        } else {
            if (p->unk_54 != 0) {
                func_0200b920();
            } else {
                func_02007dc8();
            }
        }
    } else {
        if (p->unk_54 != 0) {
            func_0200b920();
        } else {
            func_02007dc8();
        }
    }
}
