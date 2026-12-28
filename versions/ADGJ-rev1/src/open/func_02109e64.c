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

s32 func_02044644(s16);
s32 func_01ffda04(s16);
void func_0210843c(s32, void *, s32);
void func_0210aabc(s32, void *, void *);
void func_0210a8d0(s32);
void func_0210a700(s32);
void func_0210fd98(s32);
void func_0211c8e8(s32, s32, void *);
s32 func_02092d80(s32, void *, s32);
void func_0210fdc8(s32);
void func_020ec2a0(s32, s32);
void func_0210a598(s32);
void func_0210a4e0(s32);
s32 func_0210a3ac(s32);
s32 func_0210a2a0(s32);
s32 func_0210fd28(s32, s32);
s32 func_0210fcd4(s32);
void func_0210a11c(s32);

void func_02109e64(Obj *arg0) {
    Unk1 *p;
    s32 a;
    s32 cond;
    u8 buf0[0xc];
    u8 buf1[0xc];
    u8 buf2[0xc];

    switch (arg0->unk_90) {
        case 1:
            func_0210aabc((s32) arg0, 0, 0);
            func_0210a8d0((s32) arg0);
            func_0210a700((s32) arg0);
            break;
        case 2:
            func_02044644(arg0->unk_9c);
            p = (Unk1 *) (arg0->unk_214);
            func_0210843c((s32) arg0, buf0, 0x8000);
            if (p->unk_1c == 0) {
                func_0210aabc((s32) arg0, buf0, 0);
            } else {
                func_0210aabc((s32) arg0, 0, buf0);
            }
            func_0210a700((s32) arg0);
            if (((Unk2 *) data_02156080)->unk_24 != 0) {
                func_0210fd98((s32) arg0);
                return;
            }
            p = (Unk1 *) (arg0->unk_214);
            a = func_02044644(arg0->unk_9c);
            func_0211c8e8((s32) (u8 *) p, 1, (void *) buf1);
            func_0211c8e8((s32) (u8 *) p, 2, (void *) buf2);
            if (func_02092d80(a, buf1, 0xe66) != 0) {
                cond = 1;
            } else {
                cond = func_02092d80(a, buf2, 0xe66) != 0;
            }
            if (cond != 0) {
                func_0210fdc8((s32) arg0);
                func_020ec2a0((s32) arg0 + 0x190, 5);
            }
            return;
        case 3:
            func_0210a598((s32) arg0);
            return;
        case 4:
            func_0210a4e0((s32) arg0);
            return;
        case 5:
            func_0210a3ac((s32) arg0);
            return;
        case 6:
            func_02044644(arg0->unk_9c);
            func_01ffda04(arg0->unk_98);
            switch (func_0210a2a0((s32) arg0)) {
                case 0:
                    break;
                case 1:
                    func_0210fd28((s32) arg0, arg0->unk_98);
                    break;
                case 2:
                    func_0210fdc8((s32) arg0);
                    func_020ec2a0((s32) arg0 + 0x190, 6);
                    break;
            }
            return;
        case 7:
            func_0210a11c((s32) arg0);
            return;
        case 8:
            func_02044644(arg0->unk_9c);
            func_01ffda04(arg0->unk_98);
            switch (func_0210a2a0((s32) arg0)) {
                case 0:
                    break;
                case 1:
                    func_0210fcd4((s32) arg0);
                    break;
                case 2:
                    func_0210fdc8((s32) arg0);
                    func_020ec2a0((s32) arg0 + 0x190, 6);
                    break;
            }
            return;
        default:
            break;
    }
}
