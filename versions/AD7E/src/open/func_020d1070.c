#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x48c0];
    s32 unk_48bc;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    u16 unk_2e;
    u16 unk_30;
    u8 unk_32[0x4a];
    s16 unk_7c;
    u8 unk_7e[0x82];
    u16 unk_100;
} Obj;
s32 func_020ca970(s32 arg0);
M2C_UNK func_ov005_0216470c(void);
void func_020be988(s16, s32, s32, s32, s32);
s32 func_020d122c(s32);
s32 func_020e48f0(void);
void func_020cc9b4(s32 arg0);
void func_020cb534(s32 arg0);
void func_020d1070(Obj *arg0) {
    s32 mode;
    s32 anim;

    switch ((s16) arg0->unk_2e) {
        case 0:
            if (func_020ca970((s32) arg0) != 0) {
                arg0->unk_2a = 0;
            }
            return;
        case 1:
            switch ((s16) arg0->unk_2a) {
                case 0:
                    if (((Unk1 *) data_0215b8b4)->unk_48bc == 1) {
                        arg0->unk_2e  = 2;
                        arg0->unk_30  = 0;
                        arg0->unk_100 = 7;
                        return;
                    }
                    if (func_ov005_0216470c() != 0) {
                        arg0->unk_2a = 1;
                        arg0->unk_30 = 0;
                        func_020be988(2, 0xDBA, 0, (s32) func_020d122c, 1);
                        ((Unk2 *) data_0215b894)->unk_20 &= ~1;
                        return;
                    }
                    anim = func_020e48f0();
                    mode = -1;
                    if (anim != 1) {
                        if (anim == 2) {
                            mode = 0x6E;
                        }
                    } else {
                        mode = 0x6F;
                    }
                    if (mode == -1) {
                        return;
                    }
                    if (arg0->unk_7c == mode) {
                        return;
                    }
                    func_020cc9b4((s32) arg0);
                    arg0->unk_7c = mode;
                    func_020cb534((s32) arg0);
                    return;
                case 1:
                    if (((Unk3 *) data_0215b864)->unk_a4 == 0) {
                        return;
                    }
                    arg0->unk_2e  = 2;
                    arg0->unk_30  = 0;
                    arg0->unk_100 = 7;
                    return;
            }
            return;
        case 2:
            break;
    }
}
