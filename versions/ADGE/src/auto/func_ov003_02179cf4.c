/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
    u8 unk_f2[0x17a];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
    u8 unk_278[0x1ec];
    s32 unk_464;
    u8 unk_468[0x8];
    s32 unk_470;
    u8 unk_474[0x14];
    s32 unk_488;
} Obj;

typedef struct V {
    s32 x;
    s32 y;
    s32 z;
} V;

typedef struct G {
    u8 p0[0xc];
    s32 fc;
} G;

s32 func_01ffdb08();
s32 func_02009bc0(V *, void *);
s32 func_02022e04(void *, s32);
s32 func_02026d2c(void *);
s32 func_02026de0(void *);
void func_02027644(s32, void *);
void func_02027658(s32, V *);
void func_02027680(s32, V *);
s32 func_02028714(void *, s32, s32);
void func_02029248(void *);
void func_02037130(void *, s32);
s32 func_0203820c(void *);
s32 func_020382c4(void *);
void func_0203910c(void *);
void func_02039128(void *);
void func_0203e5e8(void *, s32);
void func_0204496c();
s32 func_020a5d54();
extern s32 *data_0214da84;
extern G *data_0215a048;

void func_ov003_02179cf4(Obj *arg0, s32 arg1) {
    V sp0;
    V spC;
    s32 h;
    s32 r8;
    s32 r7;
    s32 r5;
    s32 t;
    s32 seed;
    u32 seed2;

    func_0204496c();
    h = func_01ffdb08();
    if (h != 0) {
        switch (arg1) {
            case 0:
                func_02027658(h, &sp0);
                func_02027644(h, (u8 *) arg0 + 0x3B4);
                r8 = func_02009bc0(&sp0, (u8 *) arg0 + 0x2A0);
                r7 = data_0215a048->fc;
                r5 = (s32) ((((s64) r7 * r7) + 0x800) >> 12);
                if (arg0->unk_464 != 0) {
                    func_02039128((u8 *) arg0);
                    func_02027644(h, (u8 *) arg0 + 0x278);
                    func_02037130((u8 *) arg0, 0x300);
                    if (r8 < (s32) ((((s64) r5 * 0x5C4) + 0x800) >> 12)) {
                        arg0->unk_464 = 0;
                    }
                } else {
                    func_02027680(h, &spC);
                    t                       = (s32) ((((s64) r7 * 0x99C) + 0x800) >> 12);
                    arg0->unk_26c = (s32) ((((s64) spC.x * t) + 0x800) >> 12);
                    arg0->unk_270 = 0;
                    arg0->unk_274 = (s32) ((((s64) spC.z * t) + 0x800) >> 12);
                    func_0203910c((u8 *) arg0);
                    func_02037130((u8 *) arg0, 0x392);
                    if (r8 > (s32) ((((s64) r5 * 0x7D9) + 0x800) >> 12)) {
                        arg0->unk_464 = 1;
                    }
                }
                break;
            case 1:
                func_02039128((u8 *) arg0);
                func_02027644(h, (u8 *) arg0 + 0x278);
                *(V *) ((u8 *) arg0 + 0x3B4) = *(V *) ((u8 *) arg0 + 0x278);
                func_02037130((u8 *) arg0, 0x300);
                break;
        }
    }
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_02028714((u8 *) arg0, 0, 1) != 0) {
        return;
    }
    if (func_02026de0((u8 *) arg0) != 0 || func_02026d2c((u8 *) arg0) != 0) {
        switch (func_020382c4((u8 *) arg0)) {
            case 0:
                func_0203e5e8((u8 *) arg0, 0x30F);
                break;
            case 1:
                func_0203e5e8((u8 *) arg0, 0x311);
                break;
            case 2:
                func_0203e5e8((u8 *) arg0, 0x312);
                break;
            case 3:
                func_0203e5e8((u8 *) arg0, 0x313);
                break;
            default:
                break;
        }
        if (arg0->unk_f0 == 1) {
            func_02029248((u8 *) arg0);
            return;
        }
        if (func_02022e04((u8 *) arg0, 1) == 0) {
            return;
        }
        func_02029248((u8 *) arg0);
        return;
    }
    if (func_020a5d54() == -1) {
        switch (func_0203820c((u8 *) arg0)) {
            case 0:
                func_0203e5e8((u8 *) arg0, 0x30A);
                return;
            case 1:
                func_0203e5e8((u8 *) arg0, 0x30C);
                return;
            case 2:
                func_0203e5e8((u8 *) arg0, 0x30D);
                return;
            case 3:
                func_0203e5e8((u8 *) arg0, 0x30E);
                return;
            default:
                break;
        }
    } else {
        if (arg0->unk_470 != 0) {
            return;
        }
        seed           = *data_0214da84 * 0x10DCD + 1;
        *data_0214da84 = seed;
        if ((u16) ((u32) ((u16) seed * 0x28) >> 16) != 0) {
            return;
        }
        seed2          = *data_0214da84 * 0x10DCD + 1;
        *data_0214da84 = seed2;
        switch ((u16) ((u32) (seed2 << 16) >> 30)) {
            case 0:
                func_0203e5e8((u8 *) arg0, 0x35B);
                return;
            case 1:
                func_0203e5e8((u8 *) arg0, 0x35C);
                return;
            case 2:
                func_0203e5e8((u8 *) arg0, 0x35D);
                return;
            default:
                func_0203e5e8((u8 *) arg0, 0x35A);
                break;
        }
    }
}
