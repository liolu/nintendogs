#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u32 unk_00;
} Obj;
s32 func_02073924(s32);
s32 func_0206f8d4(s32);
s32 func_0206f8c8(s32);
s32 func_0206f7cc(s32);
void func_0206f8b4(s32, s32, s32);
void func_0206f7c4(s32, s32);
void func_0206f7d8(s32, s32);
void func_0206f758(s32, s32);
s32 func_02073964(s32);
void func_0206f3bc(s32, s32);
extern s32 (*data_021409e8)(s32, s32, s32);
extern s32 (*data_021409f0)(s32, s32, s32);
extern void (*data_021409ec)(s32);
extern void (*data_021409f4)(s32);
s32 func_020730c0(Obj *arg0) {
    Unk1 *tex;
    s32 a;
    s32 b;
    s32 c;
    s32 ok1;
    s32 ok2;
    s32 ok3;
    s32 mdlSet;

    switch (arg0->unk_00) {
        case 0x30444D42:
        case 0x30585442:
            ok1 = 1;
            ok2 = 1;
            ok3 = 1;
            tex = (Unk1 *) (func_02073924((s32) (u8 *) arg0));
            if ((s32) tex != 0) {
                a = func_0206f8d4((s32) tex);
                b = func_0206f8c8((s32) tex);
                c = func_0206f7cc((s32) tex);
                if (a != 0) {
                    a = data_021409e8(a, 0, 0);
                    if (a == 0) {
                        ok1 = 0;
                    }
                } else {
                    a = 0;
                }
                if (b != 0) {
                    b = data_021409e8(b, 1, 0);
                    if (b == 0) {
                        ok2 = 0;
                    }
                } else {
                    b = 0;
                }
                if (c != 0) {
                    c = data_021409f0(c, tex->unk_20 & 0x8000, 0);
                    if (c == 0) {
                        ok3 = 0;
                    }
                } else {
                    c = 0;
                }
                if (!ok1 || !ok2 || !ok3) {
                    data_021409f4(c);
                    data_021409ec(b);
                    data_021409ec(a);
                    return 0;
                }
                func_0206f8b4((s32) tex, a, b);
                func_0206f7c4((s32) tex, c);
                func_0206f7d8((s32) tex, 1);
                func_0206f758((s32) tex, 1);
            }
            if (arg0->unk_00 == 0x30444D42) {
                mdlSet = func_02073964((s32) (u8 *) arg0);
                if ((s32) tex != 0) {
                    func_0206f3bc(mdlSet, (s32) tex);
                }
            }
            return 1;
        case 0x30415642:
        case 0x30414D42:
        case 0x30414342:
        case 0x30415442:
        case 0x30505442:
            return 1;
        default:
            return 0;
    }
}
