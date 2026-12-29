#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u32 unk_00;
} Obj;
s32 func_020a8818(s32);
s32 func_020a5354(s32);
s32 func_020a5348(s32);
s32 func_020a524c(s32);
void func_020a5334(s32, s32, s32);
void func_020a5244(s32, s32);
void func_020a5258(s32, s32);
void func_020a51d8(s32, s32);
s32 func_020a8858(s32);
void func_020a4e3c(s32, s32);
extern s32 (*data_0213c514)(s32, s32, s32);
extern s32 (*data_0213c51c)(s32, s32, s32);
extern void (*data_0213c518)(s32);
extern void (*data_0213c520)(s32);
s32 func_020a7fb4(Obj *arg0) {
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
            tex = (Unk1 *) (func_020a8818((s32) (u8 *) arg0));
            if ((s32) tex != 0) {
                a = func_020a5354((s32) tex);
                b = func_020a5348((s32) tex);
                c = func_020a524c((s32) tex);
                if (a != 0) {
                    a = data_0213c514(a, 0, 0);
                    if (a == 0) {
                        ok1 = 0;
                    }
                } else {
                    a = 0;
                }
                if (b != 0) {
                    b = data_0213c514(b, 1, 0);
                    if (b == 0) {
                        ok2 = 0;
                    }
                } else {
                    b = 0;
                }
                if (c != 0) {
                    c = data_0213c51c(c, tex->unk_20 & 0x8000, 0);
                    if (c == 0) {
                        ok3 = 0;
                    }
                } else {
                    c = 0;
                }
                if (!ok1 || !ok2 || !ok3) {
                    data_0213c520(c);
                    data_0213c518(b);
                    data_0213c518(a);
                    return 0;
                }
                func_020a5334((s32) tex, a, b);
                func_020a5244((s32) tex, c);
                func_020a5258((s32) tex, 1);
                func_020a51d8((s32) tex, 1);
            }
            if (arg0->unk_00 == 0x30444D42) {
                mdlSet = func_020a8858((s32) (u8 *) arg0);
                if ((s32) tex != 0) {
                    func_020a4e3c(mdlSet, (s32) tex);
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
