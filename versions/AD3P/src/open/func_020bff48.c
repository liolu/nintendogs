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

s32 func_02044ca0(s16);
s32 func_01ffdb08(s16);
void func_020be520(s32, void *, s32);
void func_020c0ba0(s32, void *, void *);
void func_020c09b4(s32);
void func_020c07e4(s32);
void func_020c6028(s32);
void func_020d34c8(s32, s32, void *);
s32 func_020ab034(s32, void *, s32);
void func_020c6058(s32);
void func_0209d57c(s32, s32);
void func_020c067c(s32);
void func_020c05c4(s32);
s32 func_020c0490(s32);
s32 func_020c0384(s32);
s32 func_020c5fb8(s32, s32);
s32 func_020c5f64(s32);
void func_020c0200(s32);

void func_020bff48(Obj *arg0) {
    Unk1 *p;
    s32 a;
    s32 cond;
    u8 buf0[0xc];
    u8 buf1[0xc];
    u8 buf2[0xc];

    switch (arg0->unk_90) {
        case 1:
            func_020c0ba0((s32) arg0, 0, 0);
            func_020c09b4((s32) arg0);
            func_020c07e4((s32) arg0);
            break;
        case 2:
            func_02044ca0(arg0->unk_9c);
            p = (Unk1 *) (arg0->unk_214);
            func_020be520((s32) arg0, buf0, 0x8000);
            if (p->unk_1c == 0) {
                func_020c0ba0((s32) arg0, buf0, 0);
            } else {
                func_020c0ba0((s32) arg0, 0, buf0);
            }
            func_020c07e4((s32) arg0);
            if (((Unk2 *) data_021592cc)->unk_24 != 0) {
                func_020c6028((s32) arg0);
                return;
            }
            p = (Unk1 *) (arg0->unk_214);
            a = func_02044ca0(arg0->unk_9c);
            func_020d34c8((s32) (u8 *) p, 1, (void *) buf1);
            func_020d34c8((s32) (u8 *) p, 2, (void *) buf2);
            if (func_020ab034(a, buf1, 0xe66) != 0) {
                cond = 1;
            } else {
                cond = func_020ab034(a, buf2, 0xe66) != 0;
            }
            if (cond != 0) {
                func_020c6058((s32) arg0);
                func_0209d57c((s32) arg0 + 0x190, 5);
            }
            return;
        case 3:
            func_020c067c((s32) arg0);
            return;
        case 4:
            func_020c05c4((s32) arg0);
            return;
        case 5:
            func_020c0490((s32) arg0);
            return;
        case 6:
            func_02044ca0(arg0->unk_9c);
            func_01ffdb08(arg0->unk_98);
            switch (func_020c0384((s32) arg0)) {
                case 0:
                    break;
                case 1:
                    func_020c5fb8((s32) arg0, arg0->unk_98);
                    break;
                case 2:
                    func_020c6058((s32) arg0);
                    func_0209d57c((s32) arg0 + 0x190, 6);
                    break;
            }
            return;
        case 7:
            func_020c0200((s32) arg0);
            return;
        case 8:
            func_02044ca0(arg0->unk_9c);
            func_01ffdb08(arg0->unk_98);
            switch (func_020c0384((s32) arg0)) {
                case 0:
                    break;
                case 1:
                    func_020c5f64((s32) arg0);
                    break;
                case 2:
                    func_020c6058((s32) arg0);
                    func_0209d57c((s32) arg0 + 0x190, 6);
                    break;
            }
            return;
        default:
            break;
    }
}
