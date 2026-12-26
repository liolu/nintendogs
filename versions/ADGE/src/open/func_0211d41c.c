#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x48bc];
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
s32 func_02116da0(s32 arg0);
M2C_UNK func_ov005_0216294c(void);
void func_020d2c64(s16, s32, s32, s32, s32);
s32 func_0211d5d8(s32);
s32 func_020e145c(void);
void func_02118da0(s32 arg0);
void func_02117964(s32 arg0);
extern void *data_02159e70;
extern void *data_0215a064;
extern void *data_02159e64;
void func_0211d41c(Obj *arg0) {
    s32 mode;
    s32 anim;

    switch ((s16) arg0->unk_2e) {
        case 0:
            if (func_02116da0((s32) arg0) != 0) {
                arg0->unk_2a = 0;
            }
            return;
        case 1:
            switch ((s16) arg0->unk_2a) {
                case 0:
                    if (((Unk1 *) data_02159e70)->unk_48bc == 1) {
                        arg0->unk_2e  = 2;
                        arg0->unk_30  = 0;
                        arg0->unk_100 = 7;
                        return;
                    }
                    if (func_ov005_0216294c() != 0) {
                        arg0->unk_2a = 1;
                        arg0->unk_30 = 0;
                        func_020d2c64(2, 0xDBA, 0, (s32) func_0211d5d8, 1);
                        ((Unk2 *) data_0215a064)->unk_20 &= ~1;
                        return;
                    }
                    anim = func_020e145c();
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
                    func_02118da0((s32) arg0);
                    arg0->unk_7c = mode;
                    func_02117964((s32) arg0);
                    return;
                case 1:
                    if (((Unk3 *) data_02159e64)->unk_a4 == 0) {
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
