#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x6];
    s16 unk_98;
    u8 unk_9a[0x2];
    s16 unk_9c;
    u8 unk_9e[0x176];
    u8 *unk_214;
} Obj;

s32 func_0203fd70(s16);
s32 func_01ffd77c(s16);
void func_020bf57c(s32, void *, s32);
void func_020c1bfc(s32, void *, void *);
void func_020c1a10(s32);
void func_020c1840(s32);
void func_020c7084(s32);
void func_020d4524(s32, s32, void *);
s32 func_020ac088(s32, void *, s32);
void func_020c70b4(s32);
void func_0209e684(s32, s32);
void func_020c16d8(s32);
void func_020c1620(s32);
s32 func_020c14ec(s32);
s32 func_020c13e0(s32);
s32 func_020c7014(s32, s32);
s32 func_020c6fc0(s32);
void func_020c125c(s32);

void func_020c0fa4(Obj *arg0) {
    Unk1 *p;
    s32 a;
    s32 cond;
    u8 buf0[0xc];
    u8 buf1[0xc];
    u8 buf2[0xc];

    switch (arg0->unk_90) {
        case 1:
            func_020c1bfc((s32) arg0, 0, 0);
            func_020c1a10((s32) arg0);
            func_020c1840((s32) arg0);
            break;
        case 2:
            func_0203fd70(arg0->unk_9c);
            p = (Unk1 *) (arg0->unk_214);
            func_020bf57c((s32) arg0, buf0, 0x8000);
            if (p->unk_1c == 0) {
                func_020c1bfc((s32) arg0, buf0, 0);
            } else {
                func_020c1bfc((s32) arg0, 0, buf0);
            }
            func_020c1840((s32) arg0);
            if (((Unk2 *) data_0215ca78)->unk_24 != 0) {
                func_020c7084((s32) arg0);
                return;
            }
            p = (Unk1 *) (arg0->unk_214);
            a = func_0203fd70(arg0->unk_9c);
            func_020d4524((s32) (u8 *) p, 1, (void *) buf1);
            func_020d4524((s32) (u8 *) p, 2, (void *) buf2);
            if (func_020ac088(a, buf1, 0xe66) != 0) {
                cond = 1;
            } else {
                cond = func_020ac088(a, buf2, 0xe66) != 0;
            }
            if (cond != 0) {
                func_020c70b4((s32) arg0);
                func_0209e684((s32) arg0 + 0x190, 5);
            }
            return;
        case 3:
            func_020c16d8((s32) arg0);
            return;
        case 4:
            func_020c1620((s32) arg0);
            return;
        case 5:
            func_020c14ec((s32) arg0);
            return;
        case 6:
            func_0203fd70(arg0->unk_9c);
            func_01ffd77c(arg0->unk_98);
            switch (func_020c13e0((s32) arg0)) {
                case 0:
                    break;
                case 1:
                    func_020c7014((s32) arg0, arg0->unk_98);
                    break;
                case 2:
                    func_020c70b4((s32) arg0);
                    func_0209e684((s32) arg0 + 0x190, 6);
                    break;
            }
            return;
        case 7:
            func_020c125c((s32) arg0);
            return;
        case 8:
            func_0203fd70(arg0->unk_9c);
            func_01ffd77c(arg0->unk_98);
            switch (func_020c13e0((s32) arg0)) {
                case 0:
                    break;
                case 1:
                    func_020c6fc0((s32) arg0);
                    break;
                case 2:
                    func_020c70b4((s32) arg0);
                    func_0209e684((s32) arg0 + 0x190, 6);
                    break;
            }
            return;
        default:
            break;
    }
}
