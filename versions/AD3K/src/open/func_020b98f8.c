#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Unk3;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
    u8 unk_32[0xfe];
    s32 unk_130;
    s32 unk_134;
    s16 unk_138;
} Unk1;
s32 func_020ae938(s32 arg0);
void func_020ac7f4(s32 arg0);
s32 func_0201f210(void);
s32 func_020bc114(s32 arg0);
s32 func_020b9de0(s32 arg0);
void func_020ae984(s32 arg0, s32 arg1);
void func_020ae8b8(s32 arg0, s32 arg1);
s32 func_01ffd77c(s32 arg0);
void func_020244a8(s32 arg0, s32 arg1, s32 arg2);
s32 func_020b9c98(s32 arg0);
void func_020ac6c0(s32 arg0);
void func_020b9b10(s32 arg0);
s32 func_020ae84c(s32 arg0);
void func_020aeaac(s32 arg0);

typedef struct {
    u8 unk_00[0x2E];
    s16 f2E;
    s16 f30;
    u8 unk_32[0xFE];
    s32 f130;
    s32 f134;
    s16 f138;
} Obj;

void func_020b98f8(Unk1 *arg0) {
    s32 ok = 0;
    s32 flag;

    switch (arg0->unk_2e) {
        case 0:
            if (func_020ae938((s32) arg0) == 0) {
                return;
            }
            func_020ac7f4((s32) arg0);
            return;
        case 1:
            if (((Unk2 *) data_0215c66c)->unk_6c != 0) {
                return;
            }
            ok = 0;
            if (func_0201f210() == 0) {
                if (func_020bc114((s32) arg0) != 0) {
                    ok = 1;
                } else if (func_020b9de0((s32) arg0) != 0) {
                    ok = 1;
                } else {
                    flag = 0;
                    switch (arg0->unk_138) {
                        case 1:
                            func_020ae984((s32) arg0, 0x11);
                            func_020ae8b8((s32) arg0, ok);
                            flag = 1;
                            break;
                        case 2:
                            func_020ae984((s32) arg0, 0xA);
                            func_020ae8b8((s32) arg0, ok);
                            func_020244a8(func_01ffd77c(((Unk3 *) data_0215ca3c)->unk_1c), 0x59, 1);
                            flag = 1;
                            break;
                    }
                    if (flag) {
                        arg0->unk_138 = 0;
                    }
                    if (flag) {
                        ok = 1;
                    } else if (func_020b9c98((s32) arg0) != 0) {
                        ok = 1;
                    }
                }
            }
            if (ok != 0) {
                return;
            }
            if (arg0->unk_130 == -2) {
                arg0->unk_130 = 0x8CA0;
            }
            if (arg0->unk_134 == -2) {
                arg0->unk_134 = 0x8CA0;
            }
            func_020ac6c0((s32) arg0);
            func_020b9b10((s32) arg0);
            return;
        case 2:
            break;
        case 3:
            arg0->unk_30 = arg0->unk_30 + 1;
            if (arg0->unk_30 < 0x3C) {
                return;
            }
            func_020ae984((s32) arg0, 6);
            func_020ae8b8((s32) arg0, 1);
            return;
        case 4:
            if (func_020ae84c((s32) arg0) == 0) {
                return;
            }
            func_020aeaac((s32) arg0);
            return;
    }
}
